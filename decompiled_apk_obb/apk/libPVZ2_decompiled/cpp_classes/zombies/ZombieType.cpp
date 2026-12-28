// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieType | VTable: 0x248ae20 (7 virtual slots) | type_info 0x248ae60 | sizeof: 0xf8 (248 bytes)
// C++ name: ZombieType
// Inheritance (RTTI primary bases): ZombieType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: zombies (RTTI root ZombieType)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieType : public ObjectTypeDescriptor {
public:
    // Member Fields (25 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* ZombieClass; // +0x20 (ZombieType :: std::string, default="")
    char* ZombieClass_data; // +0x30 (ZombieType::ZombieClass.__data_ :: char*)
    void* HomeWorld; // +0x38 (ZombieType :: std::string, default="")
    char* HomeWorld_data; // +0x48 (ZombieType::HomeWorld.__data_ :: char*)
    void* DisplayTypeName; // +0x50 (ZombieType :: std::string, default="")
    char* DisplayTypeName_data; // +0x60 (ZombieType::DisplayTypeName.__data_ :: char*)
    void* AlmanacBackdropName; // +0x68 (ZombieType :: std::string, default="")
    char* AlmanacBackdropName_data; // +0x78 (ZombieType::AlmanacBackdropName.__data_ :: char*)
    void* PopAnim; // +0x80 (ZombieType :: std::string, default="")
    char* PopAnim_data; // +0x90 (ZombieType::PopAnim.__data_ :: char*)
    void* AnimRigClass; // +0x98 (ZombieType :: std::string, default="")
    char* AnimRigClass_data; // +0xa8 (ZombieType::AnimRigClass.__data_ :: char*)
    int64_t ResourceGroups; // +0xb0 (ZombieType :: std::vector<std::string>, default=[])
    int64_t ResourceGroups_end; // +0xb8 (ZombieType::ResourceGroups.__end_ :: int64_t)
    int64_t AudioGroups; // +0xc8 (ZombieType :: std::vector<std::string>, default=[])
    int64_t AudioGroups_end; // +0xd0 (ZombieType::AudioGroups.__end_ :: int64_t)
    uint64_t Properties; // +0xe0 (ZombieType :: RtWeakPtr<ZombiePropertySheet>)
    bool Placeable; // +0xe8 (ZombieType :: bool, default=true)
    bool HastyOnStart; // +0xe9 (ZombieType :: bool, default=true)
    bool IsBasicZombie; // +0xea (ZombieType :: bool, default=false)
    bool IsFemaleZombie; // +0xeb (ZombieType :: bool, default=false)
    bool HideFromAlmanac; // +0xec (ZombieType :: bool, default=false)
    int32_t FlagType; // +0xf0 (ZombieType :: ZombieFlagType, default="noflag")

    // vtable[0] @ 0x1067cbc (104 bytes, 26 instructions)
    // strings: ["ZombieType"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589920) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, &ZombieType_construct_0x1067d24);
            ZombieType_registerClass_0x1067d64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        }
        return x0;
        // 0x1067cbc..0x1067d24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1068284 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1068284..0x106828c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x106a3a4 (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieType;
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
                goto loc_106a410;
            }
            x0 = (int64_t)(x20);
            loc_106a410:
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
                goto loc_106a458;
            }
            x0 = (int64_t)(x20);
            loc_106a458:
            this->ResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->AnimRigClass) & 1) == 0) {
            if (((this->PopAnim) & 1) != 0) goto loc_106a4dc;
            loc_106a470: // loop header
            if (((this->AlmanacBackdropName) & 1) != 0) goto loc_106a4ec;
            loc_106a478: // loop header
            if (((this->DisplayTypeName) & 1) != 0) goto loc_106a4fc;
            loc_106a480: // loop header
            if (((this->HomeWorld) & 1) != 0) goto loc_106a50c;
            loc_106a488: // loop header
            if (((this->ZombieClass) & 1) != 0) {
                loc_106a490: // loop header
                operator_delete@plt(this->ZombieClass_data);
            }
            loc_106a498: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->AnimRigClass_data);
        if (((this->PopAnim) & 1) == 0) goto loc_106a470;
        loc_106a4dc:
        operator_delete@plt(this->PopAnim_data);
        if (((this->AlmanacBackdropName) & 1) == 0) goto loc_106a478;
        loc_106a4ec:
        operator_delete@plt(this->AlmanacBackdropName_data);
        if (((this->DisplayTypeName) & 1) == 0) goto loc_106a480;
        loc_106a4fc:
        operator_delete@plt(this->DisplayTypeName_data);
        if (((this->HomeWorld) & 1) == 0) goto loc_106a488;
        loc_106a50c:
        operator_delete@plt(this->HomeWorld_data);
        if (((this->ZombieClass) & 1) != 0) goto loc_106a490;
        goto loc_106a498;
        // 0x106a3a4..0x106a520: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x106a520 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieType_vfunc_2_0x106a3a4(this);
        return operator_delete@plt(this);
        // 0x106a520..0x106a544: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1067c54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto ZombieType_getRtClass_0x1067c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589920) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, &ZombieType_construct_0x1067d24);
            ZombieType_registerClass_0x1067d64();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        }
        return x0;
        // 0x1067c54..0x1067cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1067d24 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto ZombieType_construct_0x1067d24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_10680bc();
        return call_0_1;
        // 0x1067d24..0x1067d64: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1067d64 (856 bytes, 214 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto ZombieType_registerClass_0x1067d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "flag_normal";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "flag_veteran";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "ZombieFlagType";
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
                goto loc_1067f8c;
            }
            x0 = (int64_t)(x20);
            loc_1067f8c:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "ZombieType";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, &ZombieType_buildSymbols_0x106828c, 248, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x1067d64..0x10680bc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0x10680bc (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10680bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 32), 0, 192);
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 224));
        *(uint8_t*)((char*)(arg0) + 0xec) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 257;
        *(int32_t*)((char*)(arg0) + 0xf0) = 0;
        return call_0_3;
        // 0x10680bc..0x1068284: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x106828c (2696 bytes, 674 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto ZombieType_buildSymbols_0x106828c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589920));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x920) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ZombieType", call_1_2, &ZombieType_construct_0x1067d24);
            ZombieType_registerClass_0x1067d64();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x920));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x920));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x920) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("ZombieType", call_3_2, &ZombieType_construct_0x1067d24);
            ZombieType_registerClass_0x1067d64();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x920));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_60 = "ZombieClass";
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
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xe) = *(__int128*)((char*)("RtWeakPtr<ZombiePropertySheet>") + 0xe);
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<ZombiePropertySheet>");
        *(uint8_t*)((char*)(call_18_1) + 0x1e) = 0;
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
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        local_61 = 0x6d696e41706f50;
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &local_60, 128, vcall_24_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "Placeable";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 232, vcall_26_1);
        sso_60 = "HastyOnStart";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 233, vcall_28_1);
        sso_60 = "IsBasicZombie";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 234, vcall_30_1);
        sso_60 = "IsFemaleZombie";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 235, vcall_32_1);
        sso_60 = "HideFromAlmanac";
        auto vcall_34_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 236, vcall_34_1);
        local_60 = 0;
        local_68 = 0;
        local_60 = 16;
        local_70 = 0;
        local_61 = 0x6570795467616c46;
        local_50 = 0;
        local_40 = 28;
        sso_40 = "ZombieFlagType";
        auto call_36_1 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 240, call_36_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "HomeWorld";
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 56, vcall_40_2);
        sso_60 = "DisplayTypeName";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_60, 80, vcall_42_2);
        sso_60 = "AlmanacBackdropName";
        auto vcall_44_1 = arg0->vfunc_7(4, 1);
        auto vcall_44_2 = arg0->vfunc_10(0, vcall_44_1, 0);
        auto vcall_44_3 = arg0->vfunc_13(arg1, &sso_60, 104, vcall_44_2);
        x0 = (int64_t)(vcall_44_3);
        return x0;
        // 0x106828c..0x1068d14: 674 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 82 basic blocks (18 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248ae20) ---
    //   [0] 0x1067cbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1068284  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x106a3a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x106a520  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
