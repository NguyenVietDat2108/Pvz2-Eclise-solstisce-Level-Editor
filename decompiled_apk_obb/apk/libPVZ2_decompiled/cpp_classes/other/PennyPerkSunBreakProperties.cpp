// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkSunBreakProperties | VTable: 0x24c9678 (18 virtual slots) | type_info 0x24c9710 | sizeof: 0xe8 (232 bytes)
// C++ name: PennyPerkSunBreakProperties
// Inheritance (RTTI primary bases): PennyPerkSunBreakProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkSunBreakProperties : public PennyPerkProperties {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* TypeName; // +0x28 (PennyPerkProperties :: std::string, default="")
    void* ClassName; // +0x40 (PennyPerkProperties :: std::string, default="")
    void* Description; // +0x58 (PennyPerkProperties :: std::string, default="")
    void* IconName; // +0x70 (PennyPerkProperties :: std::string, default="")
    int64_t LevelTypesWhereEnabled; // +0x88 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t LevelTypesWhereDisabled; // +0xa0 (PennyPerkProperties :: std::vector<MapEventSubType>, default=[])
    int64_t NumberOfBursts; // +0xb8 (PennyPerkSunBreakProperties :: std::vector<long>, default=[])
    int64_t NumberOfBursts_end; // +0xc0 (PennyPerkSunBreakProperties::NumberOfBursts.__end_ :: int64_t)
    int64_t SunPerBurst; // +0xd0 (PennyPerkSunBreakProperties :: std::vector<long>, default=[])
    int64_t SunPerBurst_end; // +0xd8 (PennyPerkSunBreakProperties::SunPerBurst.__end_ :: int64_t)

    // vtable[0] @ 0x137674c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PennyPerkSunBreakProperties_getRtClass_0x137669c(this);
        // 0x137674c..0x1376750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x137689c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x137689c..0x13768a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x137c7a4 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkSunBreakProperties;
        x0 = (int64_t)(this->SunPerBurst);
        if (x0 != 0) {
            this->SunPerBurst_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->NumberOfBursts);
        if (x0 != 0) {
            this->NumberOfBursts_end = x0;
            operator_delete@plt(x0);
        }
        return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        // 0x137c7a4..0x137c7f4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137c7f4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkSunBreakProperties;
        x0 = (int64_t)(this->SunPerBurst);
        if (x0 != 0) {
            this->SunPerBurst_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->NumberOfBursts);
        if (x0 != 0) {
            this->NumberOfBursts_end = x0;
            operator_delete@plt(x0);
        }
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x137c7f4..0x137c84c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1376af4 (368 bytes, 92 instructions)
    // strings: ["%","{","%","{"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cfd1c(&this->Description, /* sret_x8= */ &local_18);
        auto v0_2 = *(int32_t*)((char*)(this->NumberOfBursts) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))))) << 2));
        sub_14d5980("%", v0_2, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x22 = (int64_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t*)(this->SunPerBurst))[x22 ], /* sret_x8= */ &local_18);
        auto call_4_2 = sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1376af4..0x1376c64: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x137669c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkSunBreakProperties_getRtClass_0x137669c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d78) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd40) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PennyPerkProperties", call_2_2, &PennyPerkProperties_construct_0x1373b18);
                PennyPerkProperties_registerClass_0x1373b80();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd40));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkSunBreakProperties", x2, &PennyPerkSunBreakProperties_construct_0x1376750);
            PennyPerkSunBreakProperties_registerClass_0x13767bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d78));
        }
        return x0;
        // 0x137669c..0x137674c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1376750 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PennyPerkSunBreakProperties_construct_0x1376750(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 168);
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkSunBreakProperties;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        return call_0_1;
        // 0x1376750..0x13767bc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13767bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkSunBreakProperties_registerClass_0x13767bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("PennyPerkSunBreakProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("PennyPerkSunBreakProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PennyPerkSunBreakProperties_buildSymbols_0x13768a4, 232, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13767bc..0x137689c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13768a4 (592 bytes, 148 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkSunBreakProperties_buildSymbols_0x13768a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = PennyPerkSunBreakProperties_getRtClass_0x137669c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PennyPerkSunBreakProperties_getRtClass_0x137669c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "PennyPerkProperties";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "NumberOfBursts";
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 32;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<int>");
        std::string sso_18 = "std::vector<int>";
        auto call_2_2 = sub_5cfcd0(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 184, call_2_2);
        sso_30 = "SunPerBurst";
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 32;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_6_1 = sub_5cfcd0(arg0, &local_18);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_30, 208, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_18) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13768a4..0x1376af4: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c9678) ---
    //   [0] 0x137674c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x137689c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137c7a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137c7f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1376af4  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x1374394  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
