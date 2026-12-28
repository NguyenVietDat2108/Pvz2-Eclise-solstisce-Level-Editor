// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkProperties | VTable: 0x24c9418 (18 virtual slots) | type_info 0x24c94b0 | sizeof: 0xb8 (184 bytes)
// C++ name: PennyPerkProperties
// Inheritance (RTTI primary bases): PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkProperties : public PropertySheetBase {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    char* TypeName_data; // +0x38 (PennyPerkProperties::TypeName.__data_ :: char*)
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    char* ClassName_data; // +0x50 (PennyPerkProperties::ClassName.__data_ :: char*)
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    char* Description_data; // +0x68 (PennyPerkProperties::Description.__data_ :: char*)
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    char* IconName_data; // +0x80 (PennyPerkProperties::IconName.__data_ :: char*)
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereEnabled_end; // +0x90 (PennyPerkProperties::LevelTypesWhereEnabled.__end_ :: int64_t)
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled_end; // +0xa8 (PennyPerkProperties::LevelTypesWhereDisabled.__end_ :: int64_t)

    // vtable[0] @ 0x1373ab0 (104 bytes, 26 instructions)
    // strings: ["PennyPerkProperties"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d40) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PennyPerkProperties", call_1_2, &PennyPerkProperties_construct_0x1373b18);
            PennyPerkProperties_registerClass_0x1373b80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        }
        return x0;
        // 0x1373ab0..0x1373b18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1373c48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1373c48..0x1373c50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5cfbc4 (268 bytes, 67 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkProperties;
        x0 = (int64_t)(this->LevelTypesWhereDisabled);
        if (x0 != 0) {
            this->LevelTypesWhereDisabled_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->LevelTypesWhereEnabled);
        if (x0 != 0) {
            this->LevelTypesWhereEnabled_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->IconName) & 1) == 0) {
            if (((this->Description) & 1) != 0) goto loc_5cfc8c;
            loc_5cfc18: // loop header
            if (((this->ClassName) & 1) != 0) goto loc_5cfc9c;
            loc_5cfc20: // loop header
            if (((this->TypeName) & 1) != 0) {
                loc_5cfc28: // loop header
                operator_delete@plt(this->TypeName_data);
            }
            loc_5cfc30: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_5cfcbc;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_5cfcb0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_5cfcb4;
        }
        operator_delete@plt(this->IconName_data);
        if (((this->Description) & 1) == 0) goto loc_5cfc18;
        loc_5cfc8c:
        operator_delete@plt(this->Description_data);
        if (((this->ClassName) & 1) == 0) goto loc_5cfc20;
        loc_5cfc9c:
        operator_delete@plt(this->ClassName_data);
        if (((this->TypeName) & 1) != 0) goto loc_5cfc28;
        goto loc_5cfc30;
        loc_5cfcb0:
        x0 = (int64_t)(x20);
        loc_5cfcb4:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_5cfcbc:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5cfbc4..0x5cfcd0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137c66c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x137c66c..0x137c690: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1374198 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c(&this->Description, /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1374198..0x1374220: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x1374220 (372 bytes, 93 instructions)
    // strings: ["[PERK_NAME_","]"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_14cf18c(&this->TypeName, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_757acc(&local_8, 0, "[PERK_NAME_", 11);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        auto call_0_3 = sub_60fb50(&local_20, "]", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_40, /* sret_x8= */ &local_20);
        auto call_4_2 = sub_14a2e4c(&local_20, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1374220..0x1374394: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x1374394 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x1374394..0x13743b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x5cfb98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5cfb98..0x5cfba0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1373a48 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkProperties_getRtClass_0x1373a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d40) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PennyPerkProperties", call_1_2, &PennyPerkProperties_construct_0x1373b18);
            PennyPerkProperties_registerClass_0x1373b80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        }
        return x0;
        // 0x1373a48..0x1373ab0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1373b18 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PennyPerkProperties_construct_0x1373b18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkProperties;
        memset@plt((call_0_1 + 40), 0, 144);
        return call_0_1;
        // 0x1373b18..0x1373b80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1373b80 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkProperties_registerClass_0x1373b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkProperties_buildSymbols_0x1373c50, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1373b80..0x1373c48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1373c50 (1352 bytes, 338 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkProperties_buildSymbols_0x1373c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_59 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd40) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("PennyPerkProperties", call_1_2, &PennyPerkProperties_construct_0x1373b18);
            PennyPerkProperties_registerClass_0x1373b80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd40) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("PennyPerkProperties", call_3_2, &PennyPerkProperties_construct_0x1373b18);
            PennyPerkProperties_registerClass_0x1373b80();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 16;
        local_51 = 0x656d614e65707954;
        local_59 = 0;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_50, 40, vcall_6_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "ClassName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_50, 64, vcall_8_2);
        sso_50 = "Description";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_50, 88, vcall_10_2);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 16;
        local_51 = 0x656d614e6e6f6349;
        local_59 = 0;
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &local_50, 112, vcall_12_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "LevelTypesWhereEnabled";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("std::vector<MapEventSubType>") + 0xc);
        *(__int128*)((char*)(call_14_1) + 0xc) = *(__int128*)((char*)("std::vector<MapEventSubType>") + 0xc);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<MapEventSubType>");
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<MapEventSubType>");
        *(uint8_t*)((char*)(call_14_1) + 0x1c) = 0;
        auto call_14_2 = sub_137ce9c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 136, call_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_18_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("LevelTypesWhereDisabled") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("LevelTypesWhereDisabled");
        local_40 = 0;
        auto call_18_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_2);
        *(uint8_t*)((char*)(call_18_2) + 0x1c) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_18_2) + 0xc) = *(__int128*)(&local_20);
        *(__int128*)(call_18_2) = *(__int128*)(&local_0);
        auto call_18_3 = sub_137ce9c(arg0, &local_30);
        auto vcall_18_4 = arg0->vfunc_13(arg1, &local_50, 160, call_18_3);
        x0 = (int64_t)(vcall_18_4);
        if (((local_30) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x1373c50..0x1374198: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0x137ce9c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137ce9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MapEventSubType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x137ce9c..0x137cf70: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c9418) ---
    //   [0] 0x1373ab0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1373c48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5cfbc4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137c66c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x1374198  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  own implementation (rendered above); introduced by PennyPerkProperties
    //   [16] 0x1374394  own implementation (rendered above); introduced by PennyPerkProperties
    //   [17] 0x5cfb98  own implementation (rendered above); introduced by PennyPerkProperties
};
