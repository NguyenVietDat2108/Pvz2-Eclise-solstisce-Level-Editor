// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePotionModuleProperties | VTable: 0x23ae940 (18 virtual slots) | type_info 0x23ae9d0 | sizeof: 0xa8 (168 bytes)
// C++ name: ZombiePotionModuleProperties
// Inheritance (RTTI primary bases): ZombiePotionModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePotionModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float PotionSpawnTimer; // +0x7c (ZombiePotionModuleProperties :: ValueRange, default={"Min":0,"Max":0})
    int32_t MaxPotionCount; // +0x84 (ZombiePotionModuleProperties :: long, default=15)
    int32_t InitialPotionCount; // +0x88 (ZombiePotionModuleProperties :: long, default=3)
    int64_t PotionTypes; // +0x90 (ZombiePotionModuleProperties :: std::vector<std::string>, default=[])
    int64_t PotionTypes_end; // +0x98 (ZombiePotionModuleProperties::PotionTypes.__end_ :: int64_t)

    // vtable[0] @ 0x8fb194 (104 bytes, 26 instructions)
    // strings: ["ZombiePotionModuleProperties"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573440) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombiePotionModuleProperties", call_1_2, &ZombiePotionModuleProperties_construct_0x8fb1fc);
            ZombiePotionModuleProperties_registerClass_0x8fb264();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        }
        return x0;
        // 0x8fb194..0x8fb1fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8fb344 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8fb344..0x8fb34c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8fce64 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePotionModuleProperties;
        x20 = (int64_t)(this->PotionTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->PotionTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PotionTypes);
                goto loc_8fcec8;
            }
            x0 = (int64_t)(x20);
            loc_8fcec8:
            this->PotionTypes_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x8fce64..0x8fcee4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8fcee4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePotionModuleProperties;
        x20 = (int64_t)(this->PotionTypes);
        if (x20 != 0) {
            x8 = (int64_t)(this->PotionTypes_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PotionTypes);
                goto loc_8fcf48;
            }
            x0 = (int64_t)(x20);
            loc_8fcf48:
            this->PotionTypes_end = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x8fcee4..0x8fcf6c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x8fb738 (668 bytes, 167 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = LevelModuleProperties_vfunc_13_0x11c7bdc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(this->PotionTypes);
        x26 = (int64_t)(this->PotionTypes_end);
        if (x25 != x25_end) {
            x23 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_GridItemType);
            do {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x25);
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x198));
                    if (x20 != 0) goto loc_8fb888;
                    goto loc_8fb858;
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8fb97c;
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)(x23);
                    if (x20 != 0) goto loc_8fb83c;
                    goto loc_8fb84c;
                }
                auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_9_1);
                x26 = (int64_t)(x19);
                loc_8fb83c:
                memcpy@plt(x22, x21, x20);
                loc_8fb84c:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x198));
                if (x20 == 0) {
                    loc_8fb858:
                    auto call_12_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                    *(int64_t*)((call_12_1 + 0x10)) = 0;
                    *(int64_t*)(call_12_1) = x28;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                    *(int64_t*)((char*)(x27) + 0x198) = call_12_1;
                    *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_12_1);
                }
                loc_8fb888:
                auto call_13_1 = sub_5d08ec((x20 + 8), &local_10);
                x21 = (int64_t)(call_13_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                }
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_13f6710(x20, x19);
                auto call_20_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_20_3);
                if (((local_10) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_21_1);
                }
                x25 = (int64_t)((x25 + 24));
            } while (x26 != x25);
        }
        return x0;
        loc_8fb97c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x8fb738..0x8fb9d4: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x8fcf6c (104 bytes, 26 instructions)
    // strings: ["ZombiePotionModule"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573448) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiePotionModule", call_1_2, &ZombiePotionModule_construct_0x8fbaa4);
            ZombiePotionModule_registerClass_0x8fbb20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        }
        return x0;
        // 0x8fcf6c..0x8fcfd4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8fb12c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ZombiePotionModuleProperties_getRtClass_0x8fb12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573440) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombiePotionModuleProperties", call_1_2, &ZombiePotionModuleProperties_construct_0x8fb1fc);
            ZombiePotionModuleProperties_registerClass_0x8fb264();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        }
        return x0;
        // 0x8fb12c..0x8fb194: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8fb1fc (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto ZombiePotionModuleProperties_construct_0x8fb1fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_5f5ad8();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePotionModuleProperties;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(double*)((char*)(call_0_1) + 0x84) = 6.3659873803e-314;
        return call_0_1;
        // 0x8fb1fc..0x8fb264: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8fb264 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ZombiePotionModuleProperties_registerClass_0x8fb264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ZombiePotionModuleProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ZombiePotionModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombiePotionModuleProperties_buildSymbols_0x8fb34c, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8fb264..0x8fb344: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8fb34c (1004 bytes, 251 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ZombiePotionModuleProperties_buildSymbols_0x8fb34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573440) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("ZombiePotionModuleProperties", call_1_2, &ZombiePotionModuleProperties_construct_0x8fb1fc);
            ZombiePotionModuleProperties_registerClass_0x8fb264();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573440) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("ZombiePotionModuleProperties", call_3_2, &ZombiePotionModuleProperties_construct_0x8fb1fc);
            ZombiePotionModuleProperties_registerClass_0x8fb264();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573440));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_20 = 32;
        local_10 = 0;
        sso_20 = "PotionSpawnTimer";
        std::string sso_0 = "ValueRange";
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 124, call_6_2);
        sso_20 = "PotionTypes";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto call_10_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 144, call_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "MaxPotionCount";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 132, vcall_14_1);
        sso_20 = "InitialPotionCount";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 136, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x8fb34c..0x8fb738: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23ae940) ---
    //   [0] 0x8fb194  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8fb344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8fce64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8fcee4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x8fb738  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x8fcf6c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
