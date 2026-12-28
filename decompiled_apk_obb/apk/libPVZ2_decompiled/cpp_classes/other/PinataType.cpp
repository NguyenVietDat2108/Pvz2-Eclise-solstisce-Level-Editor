// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataType | VTable: 0x24b5200 (7 virtual slots) | type_info 0x24b5240 | sizeof: 0x100 (256 bytes)
// C++ name: PinataType
// Inheritance (RTTI primary bases): PinataType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataType : public ObjectTypeDescriptor {
public:
    // Member Fields (21 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PinataPopAnim; // +0x20 (PinataType :: std::string, default="")
    char* PinataPopAnim_data; // +0x30 (PinataType::PinataPopAnim.__data_ :: char*)
    void* PinataResGroup; // +0x38 (PinataType :: std::string, default="")
    char* PinataResGroup_data; // +0x48 (PinataType::PinataResGroup.__data_ :: char*)
    float PinataOffsets; // +0x50 (PinataType :: SexyVector2, default={"x":0,"y":0})
    void* Thumbnail; // +0x58 (PinataType :: std::string, default="")
    char* Thumbnail_data; // +0x68 (PinataType::Thumbnail.__data_ :: char*)
    void* ThumbnailResGroup; // +0x70 (PinataType :: std::string, default="")
    char* ThumbnailResGroup_data; // +0x80 (PinataType::ThumbnailResGroup.__data_ :: char*)
    void* HuntIcon; // +0x88 (PinataType :: std::string, default="")
    char* HuntIcon_data; // +0x98 (PinataType::HuntIcon.__data_ :: char*)
    void* QuestIcon; // +0xa0 (PinataType :: std::string, default="")
    char* QuestIcon_data; // +0xb0 (PinataType::QuestIcon.__data_ :: char*)
    void* SpineIcon; // +0xb8 (PinataType :: std::string, default="")
    char* SpineIcon_data; // +0xc8 (PinataType::SpineIcon.__data_ :: char*)
    void* SpineOpenedIcon; // +0xd0 (PinataType :: std::string, default="")
    char* SpineOpenedIcon_data; // +0xe0 (PinataType::SpineOpenedIcon.__data_ :: char*)
    void* CollectableType; // +0xe8 (PinataType :: std::string, default="")
    char* CollectableType_data; // +0xf8 (PinataType::CollectableType.__data_ :: char*)

    // vtable[0] @ 0x126520c (104 bytes, 26 instructions)
    // strings: ["PinataType"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e388) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PinataType", call_1_2, &PinataType_construct_0x1265274);
            PinataType_registerClass_0x12652d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        }
        return x0;
        // 0x126520c..0x1265274: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12653a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12653a0..0x12653a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1265ac8 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PinataType;
        if (((this->CollectableType) & 1) == 0) {
            if (((this->SpineOpenedIcon) & 1) != 0) goto loc_1265b78;
            loc_1265af8: // loop header
            if (((this->SpineIcon) & 1) != 0) goto loc_1265b88;
            loc_1265b00: // loop header
            if (((this->QuestIcon) & 1) != 0) goto loc_1265b98;
            loc_1265b08: // loop header
            if (((this->HuntIcon) & 1) != 0) goto loc_1265ba8;
            loc_1265b10: // loop header
            if (((this->ThumbnailResGroup) & 1) != 0) goto loc_1265bb8;
            loc_1265b18: // loop header
            if (((this->Thumbnail) & 1) != 0) goto loc_1265bc8;
            loc_1265b20: // loop header
            if (((this->PinataResGroup) & 1) != 0) goto loc_1265bd8;
            loc_1265b28: // loop header
            if (((this->PinataPopAnim) & 1) != 0) {
                loc_1265b30: // loop header
                operator_delete@plt(this->PinataPopAnim_data);
            }
            loc_1265b38: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->CollectableType_data);
        if (((this->SpineOpenedIcon) & 1) == 0) goto loc_1265af8;
        loc_1265b78:
        operator_delete@plt(this->SpineOpenedIcon_data);
        if (((this->SpineIcon) & 1) == 0) goto loc_1265b00;
        loc_1265b88:
        operator_delete@plt(this->SpineIcon_data);
        if (((this->QuestIcon) & 1) == 0) goto loc_1265b08;
        loc_1265b98:
        operator_delete@plt(this->QuestIcon_data);
        if (((this->HuntIcon) & 1) == 0) goto loc_1265b10;
        loc_1265ba8:
        operator_delete@plt(this->HuntIcon_data);
        if (((this->ThumbnailResGroup) & 1) == 0) goto loc_1265b18;
        loc_1265bb8:
        operator_delete@plt(this->ThumbnailResGroup_data);
        if (((this->Thumbnail) & 1) == 0) goto loc_1265b20;
        loc_1265bc8:
        operator_delete@plt(this->Thumbnail_data);
        if (((this->PinataResGroup) & 1) == 0) goto loc_1265b28;
        loc_1265bd8:
        operator_delete@plt(this->PinataResGroup_data);
        if (((this->PinataPopAnim) & 1) != 0) goto loc_1265b30;
        goto loc_1265b38;
        // 0x1265ac8..0x1265bec: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1265bec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PinataType_vfunc_2_0x1265ac8(this);
        return operator_delete@plt(this);
        // 0x1265bec..0x1265c10: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12651a4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PinataType_getRtClass_0x12651a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e388) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PinataType", call_1_2, &PinataType_construct_0x1265274);
            PinataType_registerClass_0x12652d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        }
        return x0;
        // 0x12651a4..0x126520c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1265274 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto PinataType_construct_0x1265274(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x100);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_PinataType;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 32), 0, 224);
        return call_0_1;
        // 0x1265274..0x12652d8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12652d8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PinataType_registerClass_0x12652d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PinataType";
                auto vcall_2_1 = x0->vfunc_5(sp, &PinataType_buildSymbols_0x12653a8, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12652d8..0x12653a0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12653a8 (1824 bytes, 456 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto PinataType_buildSymbols_0x12653a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e388));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x388) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PinataType", call_1_2, &PinataType_construct_0x1265274);
            PinataType_registerClass_0x12652d8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x388));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x388));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x388) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PinataType", call_3_2, &PinataType_construct_0x1265274);
            PinataType_registerClass_0x12652d8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x388));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "PinataPopAnim";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_3);
        sso_20 = "PinataResGroup";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_8_2);
        sso_20 = "PinataOffsets";
        std::string sso_8 = "SexyVector2";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 80, call_10_1);
        sso_20 = "Thumbnail";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_14_2);
        sso_20 = "ThumbnailResGroup";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_16_2);
        sso_20 = "QuestIcon";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_18_2);
        sso_20 = "SpineIcon";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_20_2);
        sso_20 = "SpineOpenedIcon";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_22_2);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &local_20, 136, vcall_24_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "CollectableType";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &sso_20, 232, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        return x0;
        // 0x12653a8..0x1265ac8: 456 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24b5200) ---
    //   [0] 0x126520c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12653a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1265ac8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1265bec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
