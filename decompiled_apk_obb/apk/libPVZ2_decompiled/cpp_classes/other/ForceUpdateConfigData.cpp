// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ForceUpdateConfigData | VTable: 0x249a948 (14 virtual slots) | type_info 0x249a9c0 | sizeof: 0xa0 (160 bytes)
// C++ name: ForceUpdateConfigData
// Inheritance (RTTI primary bases): ForceUpdateConfigData -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ForceUpdateConfigData : public PropertySheetBase {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* MinVersion; // +0x28 (ForceUpdateConfigData :: std::string, default="0.0.0")
    char* MinVersion_data; // +0x38 (ForceUpdateConfigData::MinVersion.__data_ :: char*)
    void* MinJoustVersion; // +0x40 (ForceUpdateConfigData :: std::string, default="0.0.0")
    char* MinJoustVersion_data; // +0x50 (ForceUpdateConfigData::MinJoustVersion.__data_ :: char*)
    void* MinRiftVersion; // +0x58 (ForceUpdateConfigData :: std::string, default="0.0.0")
    char* MinRiftVersion_data; // +0x68 (ForceUpdateConfigData::MinRiftVersion.__data_ :: char*)
    void* iOSURL; // +0x70 (ForceUpdateConfigData :: std::string, default="")
    char* iOSURL_data; // +0x80 (ForceUpdateConfigData::iOSURL.__data_ :: char*)
    void* AndroidURL; // +0x88 (ForceUpdateConfigData :: std::string, default="")
    char* AndroidURL_data; // +0x98 (ForceUpdateConfigData::AndroidURL.__data_ :: char*)

    // vtable[0] @ 0x113c73c (104 bytes, 26 instructions)
    // strings: ["ForceUpdateConfigData"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bdd0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ForceUpdateConfigData", call_1_2, &ForceUpdateConfigData_construct_0x113c7a4);
            ForceUpdateConfigData_registerClass_0x113c850();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdd0));
        }
        return x0;
        // 0x113c73c..0x113c7a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x113c918 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x113c918..0x113c920: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113cf30 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ForceUpdateConfigData;
        if (((this->AndroidURL) & 1) == 0) {
            if (((this->iOSURL) & 1) != 0) goto loc_113cfe0;
            loc_113cf64: // loop header
            if (((this->MinRiftVersion) & 1) != 0) goto loc_113cff0;
            loc_113cf6c: // loop header
            if (((this->MinJoustVersion) & 1) != 0) goto loc_113d000;
            loc_113cf74: // loop header
            if (((this->MinVersion) & 1) != 0) {
                loc_113cf7c: // loop header
                operator_delete@plt(this->MinVersion_data);
            }
            loc_113cf84: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_113d020;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_113d014;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_113d018;
        }
        operator_delete@plt(this->AndroidURL_data);
        if (((this->iOSURL) & 1) == 0) goto loc_113cf64;
        loc_113cfe0:
        operator_delete@plt(this->iOSURL_data);
        if (((this->MinRiftVersion) & 1) == 0) goto loc_113cf6c;
        loc_113cff0:
        operator_delete@plt(this->MinRiftVersion_data);
        if (((this->MinJoustVersion) & 1) == 0) goto loc_113cf74;
        loc_113d000:
        operator_delete@plt(this->MinJoustVersion_data);
        if (((this->MinVersion) & 1) != 0) goto loc_113cf7c;
        goto loc_113cf84;
        loc_113d014:
        x0 = (int64_t)(x20);
        loc_113d018:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_113d020:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x113cf30..0x113d034: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x113d034 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ForceUpdateConfigData_vfunc_2_0x113cf30(this);
        return operator_delete@plt(this);
        // 0x113d034..0x113d058: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x113c6d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ForceUpdateConfigData_getRtClass_0x113c6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258bdd0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ForceUpdateConfigData", call_1_2, &ForceUpdateConfigData_construct_0x113c7a4);
            ForceUpdateConfigData_registerClass_0x113c850();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bdd0));
        }
        return x0;
        // 0x113c6d4..0x113c73c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113c7a4 (172 bytes, 43 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ForceUpdateConfigData_construct_0x113c7a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_8ae3a8();
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 10;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x40) = 10;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x58) = 10;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x29) = 0x2e302e30;
        *(uint16_t*)((char*)(call_0_1) + 0x2d) = 48;
        *(uint8_t*)((char*)(call_0_1) + 0x45) = 48;
        *(int32_t*)((char*)(call_0_1) + 0x41) = 0x2e302e30;
        *(uint8_t*)((char*)(call_0_1) + 0x46) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x5d) = 48;
        *(int32_t*)((char*)(call_0_1) + 0x59) = 0x2e302e30;
        *(uint8_t*)((char*)(call_0_1) + 0x5e) = 0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ForceUpdateConfigData;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        return call_0_1;
        // 0x113c7a4..0x113c850: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x113c850 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ForceUpdateConfigData_registerClass_0x113c850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ForceUpdateConfigData";
                auto vcall_2_1 = x0->vfunc_5(sp, &ForceUpdateConfigData_buildSymbols_0x113c920, 160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x113c850..0x113c918: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x113c920 (952 bytes, 238 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ForceUpdateConfigData_buildSymbols_0x113c920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258bdd0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ForceUpdateConfigData", call_1_2, &ForceUpdateConfigData_construct_0x113c7a4);
            ForceUpdateConfigData_registerClass_0x113c850();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xdd0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ForceUpdateConfigData", call_3_2, &ForceUpdateConfigData_construct_0x113c7a4);
            ForceUpdateConfigData_registerClass_0x113c850();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdd0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "MinVersion";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 40, vcall_4_2);
        sso_0 = "MinJoustVersion";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 64, vcall_6_2);
        sso_0 = "MinRiftVersion";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 88, vcall_8_2);
        local_10 = 0;
        local_0 = 12;
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, sp, 112, vcall_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "AndroidURL";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        auto vcall_12_3 = arg0->vfunc_13(arg1, sp, 136, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        return x0;
        // 0x113c920..0x113ccd8: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x249a948) ---
    //   [0] 0x113c73c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x113c918  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x113cf30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x113d034  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
