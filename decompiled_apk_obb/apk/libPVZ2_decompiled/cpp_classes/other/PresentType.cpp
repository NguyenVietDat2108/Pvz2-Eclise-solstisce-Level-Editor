// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentType | VTable: 0x24bca00 (8 virtual slots) | type_info 0x24bca40 | sizeof: 0x70 (112 bytes)
// C++ name: PresentType
// Inheritance (RTTI primary bases): PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentType : public ObjectTypeDescriptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PopAnim; // +0x20 (PresentType :: std::string, default="")
    char* PopAnim_data; // +0x30 (PresentType::PopAnim.__data_ :: char*)
    void* Animation; // +0x38 (PresentType :: std::string, default="")
    char* Animation_data; // +0x48 (PresentType::Animation.__data_ :: char*)
    void* Image; // +0x50 (PresentType :: std::string, default="")
    char* Image_data; // +0x60 (PresentType::Image.__data_ :: char*)
    float Scale; // +0x68 (PresentType :: float, default=1)

    // vtable[0] @ 0x12ceeb4 (104 bytes, 26 instructions)
    // strings: ["PresentType"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd88) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PresentType", call_1_2, &PresentType_construct_0x12cef1c);
            PresentType_registerClass_0x12cef88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        }
        return x0;
        // 0x12ceeb4..0x12cef1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12cf050 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12cf050..0x12cf058: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12d0ff0 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d1070;
            loc_12d1020: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d1028: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d1030: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d1020;
        loc_12d1070:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d1028;
        goto loc_12d1030;
        // 0x12d0ff0..0x12d1084: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0a64 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0aec;
            loc_12d0a94: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0a9c: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0aa4: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0a94;
        loc_12d0aec:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0a9c;
        goto loc_12d0aa4;
        // 0x12d0a64..0x12d0b00: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12d0b00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12d0b00..0x12d0b04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12cee4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentType_getRtClass_0x12cee4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd88) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PresentType", call_1_2, &PresentType_construct_0x12cef1c);
            PresentType_registerClass_0x12cef88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        }
        return x0;
        // 0x12cee4c..0x12ceeb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12cef1c (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto PresentType_construct_0x12cef1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PresentType;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 32), 0, 72);
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0x3f800000;
        return call_0_1;
        // 0x12cef1c..0x12cef88: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12cef88 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentType_registerClass_0x12cef88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentType";
                auto vcall_2_1 = x0->vfunc_5(sp, &PresentType_buildSymbols_0x12cf058, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cef88..0x12cf050: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12cf058 (908 bytes, 227 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentType_buildSymbols_0x12cf058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd88) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PresentType", call_1_2, &PresentType_construct_0x12cef1c);
            PresentType_registerClass_0x12cef88();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd88) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PresentType", call_3_2, &PresentType_construct_0x12cef1c);
            PresentType_registerClass_0x12cef88();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x6d696e41706f50;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "Animation";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 56, vcall_8_2);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x67616d49;
        local_5 = 101;
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, sp, 80, vcall_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6c616353;
        local_5 = 101;
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 104, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x12cf058..0x12cf3e4: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24bca00) ---
    //   [0] 0x12ceeb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12cf050  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d0ff0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d0a64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x12d0b00  own implementation (rendered above); introduced by PresentType
};
