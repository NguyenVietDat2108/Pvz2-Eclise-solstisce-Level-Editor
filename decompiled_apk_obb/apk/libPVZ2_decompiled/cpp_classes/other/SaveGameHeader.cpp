// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SaveGameHeader | VTable: 0x242f480 (7 virtual slots) | type_info 0x242f4c0 | sizeof: 0x108 (264 bytes)
// C++ name: SaveGameHeader
// Inheritance (RTTI primary bases): SaveGameHeader -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SaveGameHeader : public Sexy_RtObject {
public:
    // Member Fields (23 RtClass / accessed offsets):
    int32_t HeaderVersion; // +0x8 (SaveGameHeader :: long, default=-1)
    void* SlotName; // +0x10 (SaveGameHeader :: std::string, default="")
    char* SlotName_data; // +0x20 (SaveGameHeader::SlotName.__data_ :: char*)
    void* LevelName; // +0x28 (SaveGameHeader :: std::string, default="")
    char* LevelName_data; // +0x38 (SaveGameHeader::LevelName.__data_ :: char*)
    int32_t LevelSource; // +0x40 (SaveGameHeader :: long)
    int32_t LevelRandomIndex; // +0x44 (SaveGameHeader :: long, default=-1)
    int32_t LODSchedule; // +0x48 (SaveGameHeader :: long, default=-1)
    int64_t ResourceGroups; // +0x50 (SaveGameHeader :: std::vector<std::string>, default=[])
    int64_t ResourceGroups_end; // +0x58 (SaveGameHeader::ResourceGroups.__end_ :: int64_t)
    void* PlayerID; // +0x68 (SaveGameHeader :: std::string, default="")
    char* PlayerID_data; // +0x78 (SaveGameHeader::PlayerID.__data_ :: char*)
    int32_t PlayerIndex; // +0x80 (SaveGameHeader :: long, default=-1)
    int32_t ProfileVersion; // +0x84 (SaveGameHeader :: long, default=-1)
    int64_t AppVersion; // +0x88 (SaveGameHeader :: PVZVersion)
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t RSBVersion; // +0xc0 (SaveGameHeader :: PVZVersion)
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint32_t StartingResolution; // +0xf8 (SaveGameHeader :: unsigned long)
    uint32_t LevelCRC; // +0xfc (SaveGameHeader :: unsigned long, default=0)
    bool IsFullRSB; // +0x100 (SaveGameHeader :: bool)

    // vtable[0] @ 0xd7e45c (104 bytes, 26 instructions)
    // strings: ["SaveGameHeader"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f10) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SaveGameHeader", call_1_2, &SaveGameHeader_construct_0xd7e4c4);
            SaveGameHeader_registerClass_0xd7e504();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        }
        return x0;
        // 0xd7e45c..0xd7e4c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd7e7a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd7e7a4..0xd7e7ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd7f864 (372 bytes, 93 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_SaveGameHeader;
        *(int64_t*)((this + 0xc0)) = &vtable_PropertySheetBase;
        x20 = (int64_t)((this + 0xc0));
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(this->ptr_d0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_d8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_d7f8e0;
            }
            x0 = (int64_t)(x22);
            loc_d7f8e0:
            this->ptr_d8 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        *(int64_t*)((this + 0x88)) = x21;
        x20 = (int64_t)((this + 0x88));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x88)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_a0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_98);
                goto loc_d7f938;
            }
            x0 = (int64_t)(x21);
            loc_d7f938:
            this->ptr_a0 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((this->PlayerID) & 1) != 0) {
            operator_delete@plt(this->PlayerID_data);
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
                goto loc_d7f998;
            }
            x0 = (int64_t)(x20);
            loc_d7f998:
            this->ResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        if (((this->SlotName) & 1) != 0) {
            operator_delete@plt(this->SlotName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xd7f864..0xd7f9d8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd819fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SaveGameHeader_vfunc_2_0xd7f864(this);
        return operator_delete@plt(this);
        // 0xd819fc..0xd81a20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd7e3f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto SaveGameHeader_getRtClass_0xd7e3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f10) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SaveGameHeader", call_1_2, &SaveGameHeader_construct_0xd7e4c4);
            SaveGameHeader_registerClass_0xd7e504();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        }
        return x0;
        // 0xd7e3f4..0xd7e45c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd7e4c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto SaveGameHeader_construct_0xd7e4c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(264);
        sub_d7e5c8();
        return call_0_1;
        // 0xd7e4c4..0xd7e504: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd7e504 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto SaveGameHeader_registerClass_0xd7e504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SaveGameHeader";
                auto vcall_2_1 = x0->vfunc_5(sp, &SaveGameHeader_buildSymbols_0xd7e7ac, 264, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd7e504..0xd7e5c8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd7e7ac (2224 bytes, 556 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto SaveGameHeader_buildSymbols_0xd7e7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_b = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf10) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SaveGameHeader", call_1_2, &SaveGameHeader_construct_0xd7e4c4);
            SaveGameHeader_registerClass_0xd7e504();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf10) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("SaveGameHeader", call_3_2, &SaveGameHeader_construct_0xd7e4c4);
            SaveGameHeader_registerClass_0xd7e504();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelName";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_4_2);
        sso_20 = "LevelSource";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_6_1);
        sso_20 = "LevelRandomIndex";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 68, vcall_8_1);
        sso_20 = "LODSchedule";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_10_1);
        sso_20 = "ResourceGroups";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 80, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x4449726579616c50;
        local_29 = 0;
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &local_20, 104, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "PlayerIndex";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_18_1);
        sso_20 = "HeaderVersion";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_20_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x656d614e746f6c53;
        local_29 = 0;
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &local_20, 16, vcall_22_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "ProfileVersion";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 132, vcall_24_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_30 = 0;
        local_29 = 28271;
        local_10 = 0;
        sso_20 = "AppVersion";
        local_9 = 28271;
        local_b = 0;
        auto call_26_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 136, call_26_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 20;
        local_29 = 28271;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 20;
        sso_20 = "RSBVersion";
        local_9 = 28271;
        local_b = 0;
        auto call_30_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 192, call_30_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "StartingResolution";
        auto vcall_34_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &sso_20, 248, vcall_34_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x4352436c6576654c;
        local_29 = 0;
        auto vcall_36_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_20, 252, vcall_36_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "IsFullRSB";
        auto vcall_38_1 = arg0->vfunc_7(3, 1);
        auto vcall_38_2 = arg0->vfunc_13(arg1, &sso_20, 0x100, vcall_38_1);
        x0 = (int64_t)(vcall_38_2);
        return x0;
        // 0xd7e7ac..0xd7f05c: 556 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 63 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x242f480) ---
    //   [0] 0xd7e45c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd7e7a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd7f864  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd819fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
