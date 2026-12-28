// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantFamilyType | VTable: 0x239b0c0 (7 virtual slots) | type_info 0x239b100 | sizeof: 0xc8 (200 bytes)
// C++ name: PlantFamilyType
// Inheritance (RTTI primary bases): PlantFamilyType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantFamilyType : public ObjectTypeDescriptor {
public:
    // Member Fields (16 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* DisplayText; // +0x20 (PlantFamilyType :: std::string, default="")
    char* DisplayText_data; // +0x30 (PlantFamilyType::DisplayText.__data_ :: char*)
    void* PacketIcon; // +0x38 (PlantFamilyType :: std::string, default="")
    char* PacketIcon_data; // +0x48 (PlantFamilyType::PacketIcon.__data_ :: char*)
    void* PacketIconColor; // +0x50 (PlantFamilyType :: std::string, default="")
    char* PacketIconColor_data; // +0x60 (PlantFamilyType::PacketIconColor.__data_ :: char*)
    void* PlantType; // +0x68 (PlantFamilyType :: std::string, default="")
    char* PlantType_data; // +0x78 (PlantFamilyType::PlantType.__data_ :: char*)
    void* PlantAnimResourceGroup; // +0x80 (PlantFamilyType :: std::string, default="")
    char* PlantAnimResourceGroup_data; // +0x90 (PlantFamilyType::PlantAnimResourceGroup.__data_ :: char*)
    void* PlantAnim; // +0x98 (PlantFamilyType :: std::string, default="")
    char* PlantAnim_data; // +0xa8 (PlantFamilyType::PlantAnim.__data_ :: char*)
    void* PinataType; // +0xb0 (PlantFamilyType :: std::string, default="")
    char* PinataType_data; // +0xc0 (PlantFamilyType::PinataType.__data_ :: char*)

    // vtable[0] @ 0x7a39e8 (104 bytes, 26 instructions)
    // strings: ["PlantFamilyType"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25707e8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantFamilyType", call_1_2, &PlantFamilyType_construct_0x7a3a50);
            PlantFamilyType_registerClass_0x7a3ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        }
        return x0;
        // 0x7a39e8..0x7a3a50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7a3b78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7a3b78..0x7a3b80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7a40d0 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantFamilyType;
        if (((this->PinataType) & 1) == 0) {
            if (((this->PlantAnim) & 1) != 0) goto loc_7a4170;
            loc_7a4100: // loop header
            if (((this->PlantAnimResourceGroup) & 1) != 0) goto loc_7a4180;
            loc_7a4108: // loop header
            if (((this->PlantType) & 1) != 0) goto loc_7a4190;
            loc_7a4110: // loop header
            if (((this->PacketIconColor) & 1) != 0) goto loc_7a41a0;
            loc_7a4118: // loop header
            if (((this->PacketIcon) & 1) != 0) goto loc_7a41b0;
            loc_7a4120: // loop header
            if (((this->DisplayText) & 1) != 0) {
                loc_7a4128: // loop header
                operator_delete@plt(this->DisplayText_data);
            }
            loc_7a4130: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->PinataType_data);
        if (((this->PlantAnim) & 1) == 0) goto loc_7a4100;
        loc_7a4170:
        operator_delete@plt(this->PlantAnim_data);
        if (((this->PlantAnimResourceGroup) & 1) == 0) goto loc_7a4108;
        loc_7a4180:
        operator_delete@plt(this->PlantAnimResourceGroup_data);
        if (((this->PlantType) & 1) == 0) goto loc_7a4110;
        loc_7a4190:
        operator_delete@plt(this->PlantType_data);
        if (((this->PacketIconColor) & 1) == 0) goto loc_7a4118;
        loc_7a41a0:
        operator_delete@plt(this->PacketIconColor_data);
        if (((this->PacketIcon) & 1) == 0) goto loc_7a4120;
        loc_7a41b0:
        operator_delete@plt(this->PacketIcon_data);
        if (((this->DisplayText) & 1) != 0) goto loc_7a4128;
        goto loc_7a4130;
        // 0x7a40d0..0x7a41c4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7a41c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFamilyType_vfunc_2_0x7a40d0(this);
        return operator_delete@plt(this);
        // 0x7a41c4..0x7a41e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7a3980 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto PlantFamilyType_getRtClass_0x7a3980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25707e8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantFamilyType", call_1_2, &PlantFamilyType_construct_0x7a3a50);
            PlantFamilyType_registerClass_0x7a3ab4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        }
        return x0;
        // 0x7a3980..0x7a39e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7a3a50 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto PlantFamilyType_construct_0x7a3a50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantFamilyType;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 32), 0, 168);
        return call_0_1;
        // 0x7a3a50..0x7a3ab4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7a3ab4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto PlantFamilyType_registerClass_0x7a3ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantFamilyType";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantFamilyType_buildSymbols_0x7a3b80, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7a3ab4..0x7a3b78: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7a3b80 (1360 bytes, 340 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto PlantFamilyType_buildSymbols_0x7a3b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25707e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7e8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PlantFamilyType", call_1_2, &PlantFamilyType_construct_0x7a3a50);
            PlantFamilyType_registerClass_0x7a3ab4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7e8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PlantFamilyType", call_3_2, &PlantFamilyType_construct_0x7a3a50);
            PlantFamilyType_registerClass_0x7a3ab4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "DisplayText";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_3);
        sso_0 = "PacketIcon";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 56, vcall_8_2);
        sso_0 = "PacketIconColor";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, sp, 80, vcall_10_2);
        sso_0 = "PlantType";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, sp, 104, vcall_12_2);
        sso_0 = "PlantAnimResourceGroup";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, sp, 128, vcall_14_2);
        sso_0 = "PlantAnim";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, sp, 152, vcall_16_2);
        sso_0 = "PinataType";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        auto vcall_18_3 = arg0->vfunc_13(arg1, sp, 176, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        return x0;
        // 0x7a3b80..0x7a40d0: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x239b0c0) ---
    //   [0] 0x7a39e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7a3b78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7a40d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7a41c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
