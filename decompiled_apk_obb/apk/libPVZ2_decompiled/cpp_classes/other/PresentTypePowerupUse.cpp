// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentTypePowerupUse | VTable: 0x24bcb48 (8 virtual slots) | type_info 0x24bcb90 | sizeof: 0x90 (144 bytes)
// C++ name: PresentTypePowerupUse
// Inheritance (RTTI primary bases): PresentTypePowerupUse -> PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentTypePowerupUse : public PresentType {
public:
    // Member Fields (12 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PopAnim; // +0x20 (PresentType :: std::string, default="")
    char* PopAnim_data; // +0x30 (PresentType::PopAnim.__data_ :: char*)
    void* Animation; // +0x38 (PresentType :: std::string, default="")
    char* Animation_data; // +0x48 (PresentType::Animation.__data_ :: char*)
    void* Image; // +0x50 (PresentType :: std::string, default="")
    char* Image_data; // +0x60 (PresentType::Image.__data_ :: char*)
    float Scale; // +0x68 (PresentType :: float, default=1)
    void* PowerupName; // +0x70 (PresentTypePowerupUse :: std::string, default="")
    char* PowerupName_data; // +0x80 (PresentTypePowerupUse::PowerupName.__data_ :: char*)
    int32_t NumUses; // +0x88 (PresentTypePowerupUse :: long, default=1)

    // vtable[0] @ 0x12cff80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PresentTypePowerupUse_getRtClass_0x12cfed0(this);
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
        if (((this->PowerupName) & 1) != 0) {
            operator_delete@plt(this->PowerupName_data);
        }
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0db0;
            loc_12d0d60: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0d68: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0d70: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0d60;
        loc_12d0db0:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0d68;
        goto loc_12d0d70;
        // 0x12d0d10..0x12d0dc4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0dc4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypePowerupUse;
        if (((this->PowerupName) & 1) != 0) {
            operator_delete@plt(this->PowerupName_data);
        }
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0e6c;
            loc_12d0e14: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0e1c: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0e24: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0e14;
        loc_12d0e6c:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0e1c;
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
        return sub_1243e68(vcall_2_1, &this->PowerupName, this->NumUses);
        // 0x12d02c8..0x12d0338: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12cfed0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypePowerupUse_getRtClass_0x12cfed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fda0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fda0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd88) = call_2_1;
                auto call_2_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
                call_2_1->vfunc_8("PresentType", call_2_2, &PresentType_construct_0x12cef1c);
                PresentType_registerClass_0x12cef88();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
            }
            ((auto(*)(...))(x22))(x19, "PresentTypePowerupUse", x2, &PresentTypePowerupUse_construct_0x12cff84);
            PresentTypePowerupUse_registerClass_0x12cfffc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fda0));
        }
        return x0;
        // 0x12cfed0..0x12cff80: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12cff84 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto PresentTypePowerupUse_construct_0x12cff84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        Sexy_RtObject_InitVtable_0x1639f68();
        memset@plt((call_0_1 + 8), 0, 96);
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0x3f800000;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)(call_0_1) = &vtable_PresentTypePowerupUse;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 1;
        return call_0_1;
        // 0x12cff84..0x12cfffc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12cfffc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypePowerupUse_registerClass_0x12cfffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentTypePowerupUse";
                auto vcall_2_1 = x0->vfunc_5(sp, &PresentTypePowerupUse_buildSymbols_0x12d00cc, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cfffc..0x12d00c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12d00cc (508 bytes, 127 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypePowerupUse_buildSymbols_0x12d00cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PresentTypePowerupUse_getRtClass_0x12cfed0(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PresentTypePowerupUse_getRtClass_0x12cfed0();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PresentType";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "PowerupName";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, sp, 112, vcall_2_3);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 136, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12d00cc..0x12d02c8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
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
