// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemType | VTable: 0x24d1740 (7 virtual slots) | type_info 0x24d1780 | sizeof: 0x78 (120 bytes)
// C++ name: GridItemType
// Inheritance (RTTI primary bases): GridItemType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItemType)
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemType : public ObjectTypeDescriptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* GridItemClass; // +0x20 (GridItemType :: std::string, default="")
    char* GridItemClass_data; // +0x30 (GridItemType::GridItemClass.__data_ :: char*)
    int64_t ResourceGroups; // +0x38 (GridItemType :: std::vector<std::string>, default=[])
    int64_t ResourceGroups_end; // +0x40 (GridItemType::ResourceGroups.__end_ :: int64_t)
    int64_t AudioGroups; // +0x50 (GridItemType :: std::vector<std::string>, default=[])
    int64_t AudioGroups_end; // +0x58 (GridItemType::AudioGroups.__end_ :: int64_t)
    uint64_t Properties; // +0x68 (GridItemType :: RtWeakPtr<GridItemPropertySheet>)

    // vtable[0] @ 0x13f5a6c (104 bytes, 26 instructions)
    // strings: ["GridItemType"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593dd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593dd8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("GridItemType", call_1_2, &GridItemType_construct_0x13f5ad4);
            GridItemType_registerClass_0x13f5b14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593dd8));
        }
        return x0;
        // 0x13f5a6c..0x13f5ad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f5d1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13f5d1c..0x13f5d24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13f687c (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemType;
        RtWeakPtr_Reset_0x14d9154(&this->Properties);
        x20 = (int64_t)(this->AudioGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->AudioGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->AudioGroups);
                goto loc_13f68e8;
            }
            x0 = (int64_t)(x20);
            loc_13f68e8:
            this->AudioGroups_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ResourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->ResourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ResourceGroups);
                goto loc_13f6930;
            }
            x0 = (int64_t)(x20);
            loc_13f6930:
            this->ResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->GridItemClass) & 1) != 0) {
            operator_delete@plt(this->GridItemClass_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x13f687c..0x13f697c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f697c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemType_vfunc_2_0x13f687c(this);
        return operator_delete@plt(this);
        // 0x13f697c..0x13f69a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13f5a04 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto GridItemType_getRtClass_0x13f5a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593dd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593dd8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("GridItemType", call_1_2, &GridItemType_construct_0x13f5ad4);
            GridItemType_registerClass_0x13f5b14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593dd8));
        }
        return x0;
        // 0x13f5a04..0x13f5a6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f5ad4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto GridItemType_construct_0x13f5ad4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_13f5be0();
        return call_0_1;
        // 0x13f5ad4..0x13f5b14: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13f5b14 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto GridItemType_registerClass_0x13f5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemType";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemType_buildSymbols_0x13f5d24, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13f5b14..0x13f5be0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f5be0 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f5be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_GridItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 72);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        return call_0_3;
        // 0x13f5be0..0x13f5d1c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x13f5d24 (1268 bytes, 317 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto GridItemType_buildSymbols_0x13f5d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593dd8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("GridItemType", call_1_2, &GridItemType_construct_0x13f5ad4);
            GridItemType_registerClass_0x13f5b14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("GridItemType", call_3_2, &GridItemType_construct_0x13f5ad4);
            GridItemType_registerClass_0x13f5b14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_60 = "GridItemClass";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_60, 32, vcall_6_3);
        sso_60 = "ResourceGroups";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_8_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 56, call_8_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "AudioGroups";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_12_1) = *(__int128*)(&local_0);
        auto call_12_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 80, call_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "Properties";
        local_20 = 0;
        local_30 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("RtWeakPtr<GridItemPropertySheet>");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<GridItemPropertySheet>") + 0x10);
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_16_3 = sub_161b22c(arg0, &local_60);
        auto vcall_16_4 = arg0->vfunc_10(3, call_16_3, 0);
        x21 = (int64_t)(vcall_16_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto vcall_18_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 104, x21);
        x0 = (int64_t)(vcall_18_1);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x13f5d24..0x13f6218: 317 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d1740) ---
    //   [0] 0x13f5a6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13f5d1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13f687c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13f697c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
