// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentTypeJunk | VTable: 0x24bcbb8 (8 virtual slots) | type_info 0x24bcc00 | sizeof: 0x88 (136 bytes)
// C++ name: PresentTypeJunk
// Inheritance (RTTI primary bases): PresentTypeJunk -> PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentTypeJunk : public PresentType {
public:
    // Member Fields (11 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PopAnim; // +0x20 (PresentType :: std::string, default="")
    char* PopAnim_data; // +0x30 (PresentType::PopAnim.__data_ :: char*)
    void* Animation; // +0x38 (PresentType :: std::string, default="")
    char* Animation_data; // +0x48 (PresentType::Animation.__data_ :: char*)
    void* Image; // +0x50 (PresentType :: std::string, default="")
    char* Image_data; // +0x60 (PresentType::Image.__data_ :: char*)
    float Scale; // +0x68 (PresentType :: float, default=1)
    void* JunkName; // +0x70 (PresentTypeJunk :: std::string, default="")
    char* JunkName_data; // +0x80 (PresentTypeJunk::JunkName.__data_ :: char*)

    // vtable[0] @ 0x12d03e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PresentTypeJunk_getRtClass_0x12d0338(this);
        // 0x12d03e8..0x12d03ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12d0520 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12d0520..0x12d0528: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12d0e80 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypeJunk;
        if (((this->JunkName) & 1) != 0) {
            operator_delete@plt(this->JunkName_data);
        }
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0f20;
            loc_12d0ed0: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0ed8: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0ee0: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0ed0;
        loc_12d0f20:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0ed8;
        goto loc_12d0ee0;
        // 0x12d0e80..0x12d0f34: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0f34 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypeJunk;
        if (((this->JunkName) & 1) != 0) {
            operator_delete@plt(this->JunkName_data);
        }
        this->vtable = &vtable_PresentType;
        if (((this->Image) & 1) == 0) {
            if (((this->Animation) & 1) != 0) goto loc_12d0fdc;
            loc_12d0f84: // loop header
            if (((this->PopAnim) & 1) != 0) {
                loc_12d0f8c: // loop header
                operator_delete@plt(this->PopAnim_data);
            }
            loc_12d0f94: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->Image_data);
        if (((this->Animation) & 1) == 0) goto loc_12d0f84;
        loc_12d0fdc:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) != 0) goto loc_12d0f8c;
        goto loc_12d0f94;
        // 0x12d0f34..0x12d0ff0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12d06b4 (112 bytes, 28 instructions)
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
        return sub_12406dc(vcall_2_1, &this->JunkName, 1);
        // 0x12d06b4..0x12d0724: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12406dc (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12406dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x180))) + ((int32_t)(arg2)))));
        return;
        // 0x12406dc..0x12406ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d0338 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypeJunk_getRtClass_0x12d0338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fda8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fda8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "PresentTypeJunk", x2, &PresentTypeJunk_construct_0x12d03ec);
            PresentTypeJunk_registerClass_0x12d045c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fda8));
        }
        return x0;
        // 0x12d0338..0x12d03e8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12d03ec (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto PresentTypeJunk_construct_0x12d03ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        Sexy_RtObject_InitVtable_0x1639f68();
        memset@plt((call_0_1 + 8), 0, 96);
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0x3f800000;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)(call_0_1) = &vtable_PresentTypeJunk;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        return call_0_1;
        // 0x12d03ec..0x12d045c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12d045c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypeJunk_registerClass_0x12d045c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentTypeJunk";
                auto vcall_2_1 = x0->vfunc_5(sp, &PresentTypeJunk_buildSymbols_0x12d0528, 136, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12d045c..0x12d0520: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12d0528 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto PresentTypeJunk_buildSymbols_0x12d0528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PresentTypeJunk_getRtClass_0x12d0338(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PresentTypeJunk_getRtClass_0x12d0338();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PresentType";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        auto vcall_2_4 = arg0->vfunc_13(arg1, sp, 112, vcall_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x12d0528..0x12d06b4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24bcbb8) ---
    //   [0] 0x12d03e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12d0520  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d0e80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d0f34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x12d06b4  own implementation (rendered above); introduced by PresentType
};
