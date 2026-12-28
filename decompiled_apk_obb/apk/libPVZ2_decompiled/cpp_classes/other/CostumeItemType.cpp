// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CostumeItemType | VTable: 0x24daf00 (7 virtual slots) | type_info 0x24daf40 | sizeof: 0x90 (144 bytes)
// C++ name: CostumeItemType
// Inheritance (RTTI primary bases): CostumeItemType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CostumeItemType : public ObjectTypeDescriptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int32_t CostumeID; // +0x20 (CostumeItemType :: long, default=0)
    void* PlantTypeName; // +0x28 (CostumeItemType :: std::string, default="")
    char* PlantTypeName_data; // +0x38 (CostumeItemType::PlantTypeName.__data_ :: char*)
    void* LayerName; // +0x40 (CostumeItemType :: std::string, default="")
    char* LayerName_data; // +0x50 (CostumeItemType::LayerName.__data_ :: char*)
    void* PopAnimName; // +0x58 (CostumeItemType :: std::string, default="")
    char* PopAnimName_data; // +0x68 (CostumeItemType::PopAnimName.__data_ :: char*)
    int64_t CostumeResourceGroup; // +0x70 (CostumeItemType :: std::vector<std::string>, default=[])
    int64_t CostumeResourceGroup_end; // +0x78 (CostumeItemType::CostumeResourceGroup.__end_ :: int64_t)
    int32_t CostumeType; // +0x88 (CostumeItemType :: PlantCostumeType, default="costumelayer")

    // vtable[0] @ 0x149f748 (104 bytes, 26 instructions)
    // strings: ["CostumeItemType"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595fc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595fc0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CostumeItemType", call_1_2, &CostumeItemType_construct_0x149f7b0);
            CostumeItemType_registerClass_0x149f7f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595fc0));
        }
        return x0;
        // 0x149f748..0x149f7b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x149fc28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x149fc28..0x149fc30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x114a854 (228 bytes, 57 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CostumeItemType;
        x20 = (int64_t)(this->CostumeResourceGroup);
        if (x20 != 0) {
            x8 = (int64_t)(this->CostumeResourceGroup_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->CostumeResourceGroup);
                goto loc_114a8b8;
            }
            x0 = (int64_t)(x20);
            loc_114a8b8:
            this->CostumeResourceGroup_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->PopAnimName) & 1) == 0) {
            if (((this->LayerName) & 1) != 0) goto loc_114a924;
            loc_114a8d0: // loop header
            if (((this->PlantTypeName) & 1) != 0) {
                loc_114a8d8: // loop header
                operator_delete@plt(this->PlantTypeName_data);
            }
            loc_114a8e0: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->PopAnimName_data);
        if (((this->LayerName) & 1) == 0) goto loc_114a8d0;
        loc_114a924:
        operator_delete@plt(this->LayerName_data);
        if (((this->PlantTypeName) & 1) != 0) goto loc_114a8d8;
        goto loc_114a8e0;
        // 0x114a854..0x114a938: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14a1710 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CostumeItemType_vfunc_2_0x114a854(this);
        return operator_delete@plt(this);
        // 0x14a1710..0x14a1734: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x149f6e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto CostumeItemType_getRtClass_0x149f6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595fc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595fc0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CostumeItemType", call_1_2, &CostumeItemType_construct_0x149f7b0);
            CostumeItemType_registerClass_0x149f7f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595fc0));
        }
        return x0;
        // 0x149f6e0..0x149f748: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149f7b0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto CostumeItemType_construct_0x149f7b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_149fab0();
        return call_0_1;
        // 0x149f7b0..0x149f7f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x149f7f0 (704 bytes, 176 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto CostumeItemType_registerClass_0x149f7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_18 = "costumelayer";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_30 = 1;
        sub_5baa34(sp, &sso_18);
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                sso_18 = "PlantCostumeType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_149f988;
            }
            x0 = (int64_t)(x20);
            loc_149f988:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                sso_18 = "CostumeItemType";
                auto vcall_21_1 = x0->vfunc_5(&sso_18, &CostumeItemType_buildSymbols_0x149fc30, 144, 0);
                x0 = (int64_t)(vcall_21_1);
            }
        }
        return x0;
        // 0x149f7f0..0x149fab0: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0x149fab0 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149fab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_CostumeItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 40), 0, 96);
        *(int32_t*)((char*)(arg0) + 0x88) = 1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        sub_5afa28((arg0 + 40), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 64), g_data_0x1c7dc30, 0);
        auto call_0_5 = sub_5afa28((arg0 + 88), g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x88) = 1;
        return call_0_5;
        // 0x149fab0..0x149fc28: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x149fc30 (1188 bytes, 297 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto CostumeItemType_buildSymbols_0x149fc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595fc0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CostumeItemType", call_1_2, &CostumeItemType_construct_0x149f7b0);
            CostumeItemType_registerClass_0x149f7f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfc0) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("CostumeItemType", call_3_2, &CostumeItemType_construct_0x149f7b0);
            CostumeItemType_registerClass_0x149f7f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "CostumeID";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_4_1);
        sso_20 = "PlantTypeName";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_6_2);
        sso_20 = "LayerName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_8_2);
        sso_20 = "PopAnimName";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_10_2);
        sso_20 = "CostumeResourceGroup";
        local_0 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 112, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "CostumeType";
        local_20 = 22;
        local_30 = 0;
        std::string sso_0 = "PlantCostumeType";
        auto call_16_1 = sub_161b22c(arg0, sp);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &local_20, 136, call_16_1);
        x0 = (int64_t)(vcall_16_2);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x149fc30..0x14a00d4: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24daf00) ---
    //   [0] 0x149f748  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x149fc28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x114a854  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14a1710  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
