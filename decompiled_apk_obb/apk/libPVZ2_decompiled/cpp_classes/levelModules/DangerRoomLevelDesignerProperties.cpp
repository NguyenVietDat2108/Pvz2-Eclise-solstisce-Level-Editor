// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomLevelDesignerProperties | VTable: 0x24c4af0 (18 virtual slots) | type_info 0x24c4b80 | sizeof: 0x98 (152 bytes)
// C++ name: DangerRoomLevelDesignerProperties
// Inheritance (RTTI primary bases): DangerRoomLevelDesignerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomLevelDesignerProperties : public LevelModuleProperties {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    uint32_t RngSeed; // +0x7c (DangerRoomLevelDesignerProperties :: unsigned long)
    int64_t LevelDesigners; // +0x80 (DangerRoomLevelDesignerProperties :: std::vector<DangerRoomLevelDesignerParams>, default=[])
    int64_t LevelDesigners_end; // +0x88 (DangerRoomLevelDesignerProperties::LevelDesigners.__end_ :: int64_t)

    // vtable[0] @ 0x13323a8 (104 bytes, 26 instructions)
    // strings: ["DangerRoomLevelDesignerProperties"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591408) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("DangerRoomLevelDesignerProperties", call_1_2, &DangerRoomLevelDesignerProperties_construct_0x1332410);
            DangerRoomLevelDesignerProperties_registerClass_0x1332468();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591408));
        }
        return x0;
        // 0x13323a8..0x1332410: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13325c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13325c8..0x13325d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1334130 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomLevelDesignerProperties;
        x21 = (int64_t)(this->LevelDesigners);
        if (x21 != 0) {
            x20 = (int64_t)(this->LevelDesigners_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->LevelDesigners);
                goto loc_1334188;
            }
            x0 = (int64_t)(x21);
            loc_1334188:
            this->LevelDesigners_end = x21;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x1334130..0x13341a4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13341a4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomLevelDesignerProperties;
        x21 = (int64_t)(this->LevelDesigners);
        if (x21 != 0) {
            x20 = (int64_t)(this->LevelDesigners_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->LevelDesigners);
                goto loc_13341fc;
            }
            x0 = (int64_t)(x21);
            loc_13341fc:
            this->LevelDesigners_end = x21;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x13341a4..0x1334220: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1332ad0 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->LevelDesigners);
        x23 = (int64_t)(this->LevelDesigners_end);
        if (x0->LevelDesigners != x0->LevelDesigners_end) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x21->vfunc_13(arg1);
                x0 = (int64_t)(vcall_5_2);
                x19 = (int64_t)((x19 + 16));
            } while (x23 != x19);
        }
        return x0;
        // 0x1332ad0..0x1332bbc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x1334220 (104 bytes, 26 instructions)
    // strings: ["DangerRoomLevelDesignerModule"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591410) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("DangerRoomLevelDesignerModule", call_1_2, &DangerRoomLevelDesignerModule_construct_0x1332c8c);
            DangerRoomLevelDesignerModule_registerClass_0x1332ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        }
        return x0;
        // 0x1334220..0x1334288: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1332340 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerProperties_getRtClass_0x1332340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591408) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("DangerRoomLevelDesignerProperties", call_1_2, &DangerRoomLevelDesignerProperties_construct_0x1332410);
            DangerRoomLevelDesignerProperties_registerClass_0x1332468();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591408));
        }
        return x0;
        // 0x1332340..0x13323a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1332410 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto DangerRoomLevelDesignerProperties_construct_0x1332410(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomLevelDesignerProperties;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        return call_0_1;
        // 0x1332410..0x1332468: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1332468 (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerProperties_registerClass_0x1332468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("DangerRoomLevelDesignerParams") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomLevelDesignerParams");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                x19->vfunc_5(sp, &DangerRoomLevelDesignerParams_buildSymbols_0x13325d0, 16, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("DangerRoomLevelDesignerProperties");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("DangerRoomLevelDesignerProperties") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x21) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &DangerRoomLevelDesignerProperties_buildSymbols_0x1332800, 152, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x1332468..0x13325c8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x13325d0 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerParams_buildSymbols_0x13325d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        std::string sso_30 = "LevelToUse";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 8, vcall_0_1);
        local_18 = 0;
        local_28 = 0;
        local_18 = 16;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 15986;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("RtWeakPtr<DangerRoomLevelDesigner>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<DangerRoomLevelDesigner>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_2_3 = sub_161b22c(arg0, &local_30);
        auto vcall_2_4 = arg0->vfunc_10(3, call_2_3, 0);
        x21 = (int64_t)(vcall_2_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_4_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        x0 = (int64_t)(vcall_4_1);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_18) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13325d0..0x1332800: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x1332800 (720 bytes, 180 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerProperties_buildSymbols_0x1332800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591408));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x408) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("DangerRoomLevelDesignerProperties", call_3_2, &DangerRoomLevelDesignerProperties_construct_0x1332410);
            DangerRoomLevelDesignerProperties_registerClass_0x1332468();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x408) = call_5_1;
            auto call_5_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_5_1->vfunc_8("DangerRoomLevelDesignerProperties", call_5_2, &DangerRoomLevelDesignerProperties_construct_0x1332410);
            DangerRoomLevelDesignerProperties_registerClass_0x1332468();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_6_1 = arg0->vfunc_7(7, 4);
        arg0->vfunc_13(arg1, &local_20, 124, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "LevelDesigners";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x1a) = *(__int128*)((char*)("std::vector<DangerRoomLevelDesignerParams>") + 0x1a);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<DangerRoomLevelDesignerParams>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<DangerRoomLevelDesignerParams>") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x2a) = 0;
        auto call_8_2 = sub_13344ec(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 128, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1332800..0x1332ad0: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x13344ec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13344ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DangerRoomLevelDesignerParams;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x13344ec..0x13345c0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c4af0) ---
    //   [0] 0x13323a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13325c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1334130  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13341a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1332ad0  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x1334220  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
