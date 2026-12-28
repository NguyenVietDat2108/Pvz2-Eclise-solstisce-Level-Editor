// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StoreTryPreviewItem | VTable: 0x24cfb60 (7 virtual slots) | type_info 0x24cfba0 | sizeof: 0x50 (80 bytes)
// C++ name: StoreTryPreviewItem
// Inheritance (RTTI primary bases): StoreTryPreviewItem -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class StoreTryPreviewItem : public ObjectTypeDescriptor {
public:
    // Member Fields (6 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* ItemTypeName; // +0x20 (StoreTryPreviewItem :: std::string, default="")
    char* ItemTypeName_data; // +0x30 (StoreTryPreviewItem::ItemTypeName.__data_ :: char*)
    void* LevelPreview; // +0x38 (StoreTryPreviewItem :: std::string, default="")
    char* LevelPreview_data; // +0x48 (StoreTryPreviewItem::LevelPreview.__data_ :: char*)

    // vtable[0] @ 0x13ccc58 (104 bytes, 26 instructions)
    // strings: ["StoreTryPreviewItem"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593b50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593b50) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("StoreTryPreviewItem", call_1_2, &StoreTryPreviewItem_construct_0x13cccc0);
            StoreTryPreviewItem_registerClass_0x13ccd20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593b50));
        }
        return x0;
        // 0x13ccc58..0x13cccc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13ccde8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13ccde8..0x13ccdf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13d85d0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StoreTryPreviewItem;
        if (((this->LevelPreview) & 1) != 0) {
            operator_delete@plt(this->LevelPreview_data);
        }
        if (((this->ItemTypeName) & 1) != 0) {
            operator_delete@plt(this->ItemTypeName_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x13d85d0..0x13d8640: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13d8640 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StoreTryPreviewItem;
        if (((this->LevelPreview) & 1) != 0) {
            operator_delete@plt(this->LevelPreview_data);
        }
        if (((this->ItemTypeName) & 1) != 0) {
            operator_delete@plt(this->ItemTypeName_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x13d8640..0x13d86b8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13ccbf0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto StoreTryPreviewItem_getRtClass_0x13ccbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593b50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593b50) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("StoreTryPreviewItem", call_1_2, &StoreTryPreviewItem_construct_0x13cccc0);
            StoreTryPreviewItem_registerClass_0x13ccd20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593b50));
        }
        return x0;
        // 0x13ccbf0..0x13ccc58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13cccc0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto StoreTryPreviewItem_construct_0x13cccc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_StoreTryPreviewItem;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x13cccc0..0x13ccd20: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13ccd20 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto StoreTryPreviewItem_registerClass_0x13ccd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StoreTryPreviewItem";
                auto vcall_2_1 = x0->vfunc_5(sp, &StoreTryPreviewItem_buildSymbols_0x13ccdf0, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13ccd20..0x13ccde8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13ccdf0 (556 bytes, 139 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto StoreTryPreviewItem_buildSymbols_0x13ccdf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593b50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb50) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("StoreTryPreviewItem", call_1_2, &StoreTryPreviewItem_construct_0x13cccc0);
            StoreTryPreviewItem_registerClass_0x13ccd20();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb50) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("StoreTryPreviewItem", call_3_2, &StoreTryPreviewItem_construct_0x13cccc0);
            StoreTryPreviewItem_registerClass_0x13ccd20();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ItemTypeName";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_4_2);
        sso_0 = "LevelPreview";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 56, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x13ccdf0..0x13cd01c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24cfb60) ---
    //   [0] 0x13ccc58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13ccde8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13d85d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13d8640  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
