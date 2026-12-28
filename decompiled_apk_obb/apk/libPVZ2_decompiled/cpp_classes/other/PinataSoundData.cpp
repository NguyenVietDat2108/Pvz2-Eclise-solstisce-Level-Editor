// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PinataSoundData | VTable: 0x24c49d8 (7 virtual slots) | type_info 0x24c4a10 | sizeof: 0x98 (152 bytes)
// C++ name: PinataSoundData
// Inheritance (RTTI primary bases): PinataSoundData -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PinataSoundData : public ObjectTypeDescriptor {
public:
    // Member Fields (12 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* PinataDropSound; // +0x20 (PinataSoundData :: std::string, default="Play_UI_LOD_Pinata_Drop")
    char* PinataDropSound_data; // +0x30 (PinataSoundData::PinataDropSound.__data_ :: char*)
    void* PinataBreakSound; // +0x38 (PinataSoundData :: std::string, default="Play_UI_LOD_Pinata_Break")
    char* PinataBreakSound_data; // +0x48 (PinataSoundData::PinataBreakSound.__data_ :: char*)
    void* PinataConsolationBreakSound; // +0x50 (PinataSoundData :: std::string, default="Play_UI_LOD_Zombie_Pinata_Break_Basic")
    char* PinataConsolationBreakSound_data; // +0x60 (PinataSoundData::PinataConsolationBreakSound.__data_ :: char*)
    void* MegaPinataDropSound; // +0x68 (PinataSoundData :: std::string, default="Play_UI_LOD_Zombie_Pinata_Drop")
    char* MegaPinataDropSound_data; // +0x78 (PinataSoundData::MegaPinataDropSound.__data_ :: char*)
    void* MegaPinataBreakSound; // +0x80 (PinataSoundData :: std::string, default="Play_UI_LOD_Zombie_Pinata_Break_Special")
    char* MegaPinataBreakSound_data; // +0x90 (PinataSoundData::MegaPinataBreakSound.__data_ :: char*)

    // vtable[0] @ 0x132dc20 (104 bytes, 26 instructions)
    // strings: ["PinataSoundData"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25913e0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PinataSoundData", call_1_2, &PinataSoundData_construct_0x132dc88);
            PinataSoundData_registerClass_0x132dcc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e0));
        }
        return x0;
        // 0x132dc20..0x132dc88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132dfb4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132dfb4..0x132dfbc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13315fc (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PinataSoundData;
        if (((this->MegaPinataBreakSound) & 1) == 0) {
            if (((this->MegaPinataDropSound) & 1) != 0) goto loc_133168c;
            loc_133162c: // loop header
            if (((this->PinataConsolationBreakSound) & 1) != 0) goto loc_133169c;
            loc_1331634: // loop header
            if (((this->PinataBreakSound) & 1) != 0) goto loc_13316ac;
            loc_133163c: // loop header
            if (((this->PinataDropSound) & 1) != 0) {
                loc_1331644: // loop header
                operator_delete@plt(this->PinataDropSound_data);
            }
            loc_133164c: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->MegaPinataBreakSound_data);
        if (((this->MegaPinataDropSound) & 1) == 0) goto loc_133162c;
        loc_133168c:
        operator_delete@plt(this->MegaPinataDropSound_data);
        if (((this->PinataConsolationBreakSound) & 1) == 0) goto loc_1331634;
        loc_133169c:
        operator_delete@plt(this->PinataConsolationBreakSound_data);
        if (((this->PinataBreakSound) & 1) == 0) goto loc_133163c;
        loc_13316ac:
        operator_delete@plt(this->PinataBreakSound_data);
        if (((this->PinataDropSound) & 1) != 0) goto loc_1331644;
        goto loc_133164c;
        // 0x13315fc..0x13316c0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13316c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PinataSoundData_vfunc_2_0x13315fc(this);
        return operator_delete@plt(this);
        // 0x13316c0..0x13316e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x132dbb8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PinataSoundData_getRtClass_0x132dbb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25913e0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PinataSoundData", call_1_2, &PinataSoundData_construct_0x132dc88);
            PinataSoundData_registerClass_0x132dcc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25913e0));
        }
        return x0;
        // 0x132dbb8..0x132dc20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132dc88 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto PinataSoundData_construct_0x132dc88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_132dd8c();
        return call_0_1;
        // 0x132dc88..0x132dcc8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x132dcc8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PinataSoundData_registerClass_0x132dcc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PinataSoundData";
                auto vcall_2_1 = x0->vfunc_5(sp, &PinataSoundData_buildSymbols_0x132dfbc, 152, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x132dcc8..0x132dd8c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x132dd8c (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132dd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)(arg0) = &vtable_PinataSoundData;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_2;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0xf) = *(int64_t*)((char*)("Play_UI_LOD_Pinata_Drop") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("Play_UI_LOD_Pinata_Drop");
        *(uint8_t*)((char*)(call_0_2) + 0x17) = 0;
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        auto call_0_3 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x48) = call_0_3;
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_3) + 0x10) = *(int64_t*)((char*)("Play_UI_LOD_Pinata_Break") + 0x10);
        *(__int128*)(call_0_3) = *(__int128*)("Play_UI_LOD_Pinata_Break");
        *(uint8_t*)((char*)(call_0_3) + 0x18) = 0;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x1d) = *(int64_t*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Basic") + 0x1d);
        *(__int128*)(call_0_4) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Break_Basic");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Basic") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x25) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        auto call_0_5 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x78) = call_0_5;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_5) + 0xe) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Drop") + 0xe);
        *(__int128*)(call_0_5) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Drop");
        *(uint8_t*)((char*)(call_0_5) + 0x1e) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        auto call_0_6 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x90) = call_0_6;
        *(__int128*)((char*)(arg0) + 0x80) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_0_6) + 0x1f) = *(int64_t*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Special") + 0x1f);
        *(__int128*)(call_0_6) = *(__int128*)("Play_UI_LOD_Zombie_Pinata_Break_Special");
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)((char*)("Play_UI_LOD_Zombie_Pinata_Break_Special") + 0x10);
        *(uint8_t*)((char*)(call_0_6) + 0x27) = 0;
        return call_0_6;
        // 0x132dd8c..0x132dfb4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (5 unwind)
    }

    // helper @ 0x132dfbc (1100 bytes, 275 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto PinataSoundData_buildSymbols_0x132dfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25913e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3e0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("PinataSoundData", call_1_2, &PinataSoundData_construct_0x132dc88);
            PinataSoundData_registerClass_0x132dcc8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3e0) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("PinataSoundData", call_3_2, &PinataSoundData_construct_0x132dc88);
            PinataSoundData_registerClass_0x132dcc8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "PinataDropSound";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_3);
        sso_0 = "PinataBreakSound";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 56, vcall_8_2);
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("PinataConsolationBreakSound") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("PinataConsolationBreakSound");
        auto vcall_10_2 = arg0->vfunc_7(4, 1);
        auto vcall_10_3 = arg0->vfunc_10(0, vcall_10_2, 0);
        arg0->vfunc_13(arg1, sp, 80, vcall_10_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "MegaPinataDropSound";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, sp, 104, vcall_12_2);
        sso_0 = "MegaPinataBreakSound";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        auto vcall_14_3 = arg0->vfunc_13(arg1, sp, 128, vcall_14_2);
        x0 = (int64_t)(vcall_14_3);
        return x0;
        // 0x132dfbc..0x132e408: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c49d8) ---
    //   [0] 0x132dc20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132dfb4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13315fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13316c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
