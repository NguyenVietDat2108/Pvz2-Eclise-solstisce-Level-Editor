// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CreatureType | VTable: 0x24b5000 (7 virtual slots) | type_info 0x24b5040 | sizeof: 0xe8 (232 bytes)
// C++ name: CreatureType
// Inheritance (RTTI primary bases): CreatureType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CreatureType : public ObjectTypeDescriptor {
public:
    // Member Fields (19 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* CreatureClass; // +0x20 (CreatureType :: std::string, default="")
    char* CreatureClass_data; // +0x30 (CreatureType::CreatureClass.__data_ :: char*)
    void* HomeWorld; // +0x38 (CreatureType :: std::string, default="")
    char* HomeWorld_data; // +0x48 (CreatureType::HomeWorld.__data_ :: char*)
    void* DisplayTypeName; // +0x50 (CreatureType :: std::string, default="")
    char* DisplayTypeName_data; // +0x60 (CreatureType::DisplayTypeName.__data_ :: char*)
    void* AlmanacBackdropName; // +0x68 (CreatureType :: std::string, default="")
    char* AlmanacBackdropName_data; // +0x78 (CreatureType::AlmanacBackdropName.__data_ :: char*)
    void* PopAnim; // +0x80 (CreatureType :: std::string, default="")
    char* PopAnim_data; // +0x90 (CreatureType::PopAnim.__data_ :: char*)
    void* AnimRigClass; // +0x98 (CreatureType :: std::string, default="")
    char* AnimRigClass_data; // +0xa8 (CreatureType::AnimRigClass.__data_ :: char*)
    int64_t ResourceGroups; // +0xb0 (CreatureType :: std::vector<std::string>, default=[])
    int64_t ResourceGroups_end; // +0xb8 (CreatureType::ResourceGroups.__end_ :: int64_t)
    int64_t AudioGroups; // +0xc8 (CreatureType :: std::vector<std::string>, default=[])
    int64_t AudioGroups_end; // +0xd0 (CreatureType::AudioGroups.__end_ :: int64_t)
    uint64_t Properties; // +0xe0 (CreatureType :: RtWeakPtr<CreaturePropertySheet>)

    // vtable[0] @ 0x1262e98 (104 bytes, 26 instructions)
    // strings: ["CreatureType"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e348));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e348) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CreatureType", call_1_2, &CreatureType_construct_0x1262f00);
            CreatureType_registerClass_0x1262f40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e348));
        }
        return x0;
        // 0x1262e98..0x1262f00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12631c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12631c4..0x12631cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x126452c (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CreatureType;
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
                goto loc_1264598;
            }
            x0 = (int64_t)(x20);
            loc_1264598:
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
                goto loc_12645e0;
            }
            x0 = (int64_t)(x20);
            loc_12645e0:
            this->ResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->AnimRigClass) & 1) == 0) {
            if (((this->PopAnim) & 1) != 0) goto loc_1264664;
            loc_12645f8: // loop header
            if (((this->AlmanacBackdropName) & 1) != 0) goto loc_1264674;
            loc_1264600: // loop header
            if (((this->DisplayTypeName) & 1) != 0) goto loc_1264684;
            loc_1264608: // loop header
            if (((this->HomeWorld) & 1) != 0) goto loc_1264694;
            loc_1264610: // loop header
            if (((this->CreatureClass) & 1) != 0) {
                loc_1264618: // loop header
                operator_delete@plt(this->CreatureClass_data);
            }
            loc_1264620: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->AnimRigClass_data);
        if (((this->PopAnim) & 1) == 0) goto loc_12645f8;
        loc_1264664:
        operator_delete@plt(this->PopAnim_data);
        if (((this->AlmanacBackdropName) & 1) == 0) goto loc_1264600;
        loc_1264674:
        operator_delete@plt(this->AlmanacBackdropName_data);
        if (((this->DisplayTypeName) & 1) == 0) goto loc_1264608;
        loc_1264684:
        operator_delete@plt(this->DisplayTypeName_data);
        if (((this->HomeWorld) & 1) == 0) goto loc_1264610;
        loc_1264694:
        operator_delete@plt(this->HomeWorld_data);
        if (((this->CreatureClass) & 1) != 0) goto loc_1264618;
        goto loc_1264620;
        // 0x126452c..0x12646a8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12646a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CreatureType_vfunc_2_0x126452c(this);
        return operator_delete@plt(this);
        // 0x12646a8..0x12646cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1262e30 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CreatureType_getRtClass_0x1262e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e348));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e348) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CreatureType", call_1_2, &CreatureType_construct_0x1262f00);
            CreatureType_registerClass_0x1262f40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e348));
        }
        return x0;
        // 0x1262e30..0x1262e98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1262f00 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto CreatureType_construct_0x1262f00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_126300c();
        return call_0_1;
        // 0x1262f00..0x1262f40: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1262f40 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CreatureType_registerClass_0x1262f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CreatureType";
                auto vcall_2_1 = x0->vfunc_5(sp, &CreatureType_buildSymbols_0x12631cc, 232, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1262f40..0x126300c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x126300c (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126300c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_CreatureType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 192);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 224));
        return call_0_3;
        // 0x126300c..0x12631c4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x12631cc (1956 bytes, 489 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CreatureType_buildSymbols_0x12631cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e348));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x348) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CreatureType", call_1_2, &CreatureType_construct_0x1262f00);
            CreatureType_registerClass_0x1262f40();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x348));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x348));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x348) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("CreatureType", call_3_2, &CreatureType_construct_0x1262f00);
            CreatureType_registerClass_0x1262f40();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x348));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_60 = "CreatureClass";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_60, 32, vcall_6_3);
        sso_60 = "AnimRigClass";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 152, vcall_8_2);
        sso_60 = "ResourceGroups";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto call_10_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 176, call_10_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "AudioGroups";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(int64_t*)((char*)(call_14_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_14_1) = *(__int128*)(&local_0);
        auto call_14_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 200, call_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "Properties";
        local_20 = 0;
        local_30 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<CreaturePropertySheet>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<CreaturePropertySheet>") + 0x10);
        sub_161b388(&local_20, /* sret_x8= */ &local_60);
        auto call_18_3 = sub_161b22c(arg0, &local_60);
        auto vcall_18_4 = arg0->vfunc_10(3, call_18_3, 0);
        x21 = (int64_t)(vcall_18_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 224, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_60 = 0;
        local_70 = 0;
        local_60 = 14;
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &local_60, 128, vcall_24_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "HomeWorld";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 56, vcall_26_2);
        sso_60 = "DisplayTypeName";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 80, vcall_28_2);
        sso_60 = "AlmanacBackdropName";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        auto vcall_30_3 = arg0->vfunc_13(arg1, &sso_60, 104, vcall_30_2);
        x0 = (int64_t)(vcall_30_3);
        return x0;
        // 0x12631cc..0x1263970: 489 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 62 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24b5000) ---
    //   [0] 0x1262e98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12631c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x126452c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12646a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
