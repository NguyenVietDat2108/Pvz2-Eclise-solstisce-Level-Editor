// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProductFilterProps | VTable: 0x249b8d0 (7 virtual slots) | type_info 0x249b910 | sizeof: 0x58 (88 bytes)
// C++ name: ProductFilterProps
// Inheritance (RTTI primary bases): ProductFilterProps -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ProductFilterProps : public ObjectTypeDescriptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* Type; // +0x20 (ProductFilterProps :: std::string, default="")
    char* Type_data; // +0x30 (ProductFilterProps::Type.__data_ :: char*)
    int64_t SubTypeFilters; // +0x38 (ProductFilterProps :: std::vector<std::string>, default=[])
    int64_t SubTypeFilters_end; // +0x40 (ProductFilterProps::SubTypeFilters.__end_ :: int64_t)
    bool WarnEnsureGemsOnly; // +0x50 (ProductFilterProps :: bool, default=false)
    bool WarnEnsureMintsOnly; // +0x51 (ProductFilterProps :: bool, default=false)
    bool WarnEnsureRealMoneyOnly; // +0x52 (ProductFilterProps :: bool, default=false)

    // vtable[0] @ 0x1147a5c (104 bytes, 26 instructions)
    // strings: ["ProductFilterProps"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c268));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c268) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ProductFilterProps", call_1_2, &ProductFilterProps_construct_0x1147ac4);
            ProductFilterProps_registerClass_0x1147b2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c268));
        }
        return x0;
        // 0x1147a5c..0x1147ac4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1147bf4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1147bf4..0x1147bfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x114a43c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ProductFilterProps;
        x20 = (int64_t)(this->SubTypeFilters);
        if (x20 != 0) {
            x8 = (int64_t)(this->SubTypeFilters_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SubTypeFilters);
                goto loc_114a4a0;
            }
            x0 = (int64_t)(x20);
            loc_114a4a0:
            this->SubTypeFilters_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->Type) & 1) != 0) {
            operator_delete@plt(this->Type_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x114a43c..0x114a4ec: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x114a938 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ProductFilterProps;
        x20 = (int64_t)(this->SubTypeFilters);
        if (x20 != 0) {
            x8 = (int64_t)(this->SubTypeFilters_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->SubTypeFilters);
                goto loc_114a99c;
            }
            x0 = (int64_t)(x20);
            loc_114a99c:
            this->SubTypeFilters_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->Type) & 1) != 0) {
            operator_delete@plt(this->Type_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x114a938..0x114a9f0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11479f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ProductFilterProps_getRtClass_0x11479f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c268));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c268) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ProductFilterProps", call_1_2, &ProductFilterProps_construct_0x1147ac4);
            ProductFilterProps_registerClass_0x1147b2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c268));
        }
        return x0;
        // 0x11479f4..0x1147a5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1147ac4 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ProductFilterProps_construct_0x1147ac4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x52) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_ProductFilterProps;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x1147ac4..0x1147b2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1147b2c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ProductFilterProps_registerClass_0x1147b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ProductFilterProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ProductFilterProps_buildSymbols_0x1147bfc, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1147b2c..0x1147bf4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1147bfc (1100 bytes, 275 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ProductFilterProps_buildSymbols_0x1147bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c268));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x268) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ProductFilterProps", call_1_2, &ProductFilterProps_construct_0x1147ac4);
            ProductFilterProps_registerClass_0x1147b2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x268));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x268));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x268) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("ProductFilterProps", call_3_2, &ProductFilterProps_construct_0x1147ac4);
            ProductFilterProps_registerClass_0x1147b2c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x268));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 8;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 32, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "SubTypeFilters";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 56, call_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "WarnEnsureGemsOnly";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_12_1);
        sso_20 = "WarnEnsureMintsOnly";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 81, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0xf) = *(int64_t*)((char*)("WarnEnsureRealMoneyOnly") + 0xf);
        *(__int128*)(call_16_1) = *(__int128*)("WarnEnsureRealMoneyOnly");
        *(uint8_t*)((char*)(call_16_1) + 0x17) = 0;
        auto vcall_16_2 = arg0->vfunc_7(3, 1);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &local_20, 82, vcall_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_20) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1147bfc..0x1148048: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x249b8d0) ---
    //   [0] 0x1147a5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1147bf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x114a43c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x114a938  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
