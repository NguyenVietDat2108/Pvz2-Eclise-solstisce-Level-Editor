// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestTabCategoryData | VTable: 0x23b3f00 (7 virtual slots) | type_info 0x23b3f40 | sizeof: 0xb8 (184 bytes)
// C++ name: QuestTabCategoryData
// Inheritance (RTTI primary bases): QuestTabCategoryData -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestTabCategoryData : public ObjectTypeDescriptor {
public:
    // Member Fields (15 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* QuestTabCategory; // +0x20 (QuestTabCategoryData :: std::string, default="Unknown")
    char* QuestTabCategory_data; // +0x30 (QuestTabCategoryData::QuestTabCategory.__data_ :: char*)
    int64_t QuestCategories; // +0x38 (QuestTabCategoryData :: std::vector<std::string>, default=[])
    int64_t QuestCategories_end; // +0x40 (QuestTabCategoryData::QuestCategories.__end_ :: int64_t)
    void* TabLabel; // +0x50 (QuestTabCategoryData :: std::string, default="")
    char* TabLabel_data; // +0x60 (QuestTabCategoryData::TabLabel.__data_ :: char*)
    void* TabImageType; // +0x68 (QuestTabCategoryData :: std::string, default="normal")
    char* TabImageType_data; // +0x78 (QuestTabCategoryData::TabImageType.__data_ :: char*)
    void* TabSelectedImage; // +0x80 (QuestTabCategoryData :: std::string, default="")
    char* TabSelectedImage_data; // +0x90 (QuestTabCategoryData::TabSelectedImage.__data_ :: char*)
    void* TabUnselectedImage; // +0x98 (QuestTabCategoryData :: std::string, default="")
    char* TabUnselectedImage_data; // +0xa8 (QuestTabCategoryData::TabUnselectedImage.__data_ :: char*)
    bool ShowTimer; // +0xb0 (QuestTabCategoryData :: bool, default=false)

    // vtable[0] @ 0x9282a0 (104 bytes, 26 instructions)
    // strings: ["QuestTabCategoryData"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574180) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("QuestTabCategoryData", call_1_2, &QuestTabCategoryData_construct_0x928308);
            QuestTabCategoryData_registerClass_0x9283c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        }
        return x0;
        // 0x9282a0..0x928308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x928494 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x928494..0x92849c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x928d20 (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_QuestTabCategoryData;
        if (((this->TabUnselectedImage) & 1) == 0) {
            if (((this->TabSelectedImage) & 1) != 0) goto loc_928dc0;
            loc_928d54: // loop header
            if (((this->TabImageType) & 1) != 0) goto loc_928dd0;
            loc_928d5c: // loop header
            if (((this->TabLabel) & 1) != 0) goto loc_928de0;
            loc_928d64: // loop header
            x20 = (int64_t)(this->QuestCategories);
            if (x20 != 0) goto loc_928df0;
            loc_928d6c: // loop header
            if (((this->QuestTabCategory) & 1) != 0) {
                loc_928d74: // loop header
                operator_delete@plt(this->QuestTabCategory_data);
            }
            loc_928d7c: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->TabUnselectedImage_data);
        if (((this->TabSelectedImage) & 1) == 0) goto loc_928d54;
        loc_928dc0:
        operator_delete@plt(this->TabSelectedImage_data);
        if (((this->TabImageType) & 1) == 0) goto loc_928d5c;
        loc_928dd0:
        operator_delete@plt(this->TabImageType_data);
        if (((this->TabLabel) & 1) == 0) goto loc_928d64;
        loc_928de0:
        operator_delete@plt(this->TabLabel_data);
        x20 = (int64_t)(this->QuestCategories);
        if (x20 == 0) goto loc_928d6c;
        loc_928df0:
        x8 = (int64_t)(this->QuestCategories_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->QuestCategories);
            goto loc_928e28;
        }
        x0 = (int64_t)(x20);
        loc_928e28:
        this->QuestCategories_end = x20;
        operator_delete@plt(x0);
        if (((this->QuestTabCategory) & 1) != 0) goto loc_928d74;
        goto loc_928d7c;
        // 0x928d20..0x928e3c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x928e3c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        QuestTabCategoryData_vfunc_2_0x928d20(this);
        return operator_delete@plt(this);
        // 0x928e3c..0x928e60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x928238 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto QuestTabCategoryData_getRtClass_0x928238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574180) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("QuestTabCategoryData", call_1_2, &QuestTabCategoryData_construct_0x928308);
            QuestTabCategoryData_registerClass_0x9283c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        }
        return x0;
        // 0x928238..0x9282a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x928308 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto QuestTabCategoryData_construct_0x928308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 14;
        *(uint16_t*)((char*)(call_0_1) + 0x25) = 30575;
        *(int32_t*)((char*)(call_0_1) + 0x21) = 0x6e6b6e55;
        *(uint8_t*)((char*)(call_0_1) + 0x27) = 110;
        *(uint8_t*)((char*)(call_0_1) + 0x68) = 12;
        *(uint16_t*)((char*)(call_0_1) + 0x6d) = 27745;
        *(int32_t*)((char*)(call_0_1) + 0x69) = 0x6d726f6e;
        *(uint8_t*)((char*)(call_0_1) + 0x6f) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x48) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_QuestTabCategoryData;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        return call_0_1;
        // 0x928308..0x9283c8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9283c8 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto QuestTabCategoryData_registerClass_0x9283c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "QuestTabCategoryData";
                auto vcall_2_1 = x0->vfunc_5(sp, &QuestTabCategoryData_buildSymbols_0x92849c, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9283c8..0x928494: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x92849c (1280 bytes, 320 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto QuestTabCategoryData_buildSymbols_0x92849c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x180) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("QuestTabCategoryData", call_1_2, &QuestTabCategoryData_construct_0x928308);
            QuestTabCategoryData_registerClass_0x9283c8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x180) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("QuestTabCategoryData", call_3_2, &QuestTabCategoryData_construct_0x928308);
            QuestTabCategoryData_registerClass_0x9283c8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "QuestTabCategory";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_4_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "QuestCategories";
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto call_6_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 56, call_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &local_20, 80, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "TabImageType";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_12_2);
        sso_20 = "TabSelectedImage";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_14_2);
        sso_20 = "TabUnselectedImage";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_16_2);
        sso_20 = "ShowTimer";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 176, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0x92849c..0x92899c: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23b3f00) ---
    //   [0] 0x9282a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x928494  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x928d20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x928e3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
