// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeFamilyPlantsProps | VTable: 0x23b8fb8 (18 virtual slots) | type_info 0x23b9050 | sizeof: 0x98 (152 bytes)
// C++ name: StarChallengeFamilyPlantsProps
// Inheritance (RTTI primary bases): StarChallengeFamilyPlantsProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeFamilyPlantsProps : public LevelModuleProperties {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t PlantCount; // +0x7c (StarChallengeFamilyPlantsProps :: long, default=0)
    void* FamilyName; // +0x80 (StarChallengeFamilyPlantsProps :: std::string, default="")
    char* FamilyName_data; // +0x90 (StarChallengeFamilyPlantsProps::FamilyName.__data_ :: char*)

    // vtable[0] @ 0x999b48 (104 bytes, 26 instructions)
    // strings: ["StarChallengeFamilyPlantsProps"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575290) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeFamilyPlantsProps", call_1_2, &StarChallengeFamilyPlantsProps_construct_0x999bb0);
            StarChallengeFamilyPlantsProps_registerClass_0x999c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575290));
        }
        return x0;
        // 0x999b48..0x999bb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x999cf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x999cf0..0x999cf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x99b298 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeFamilyPlantsProps;
        if (((this->FamilyName) & 1) != 0) {
            operator_delete@plt(this->FamilyName_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x99b298..0x99b2d8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x99b2d8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StarChallengeFamilyPlantsProps;
        if (((this->FamilyName) & 1) != 0) {
            operator_delete@plt(this->FamilyName_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x99b2d8..0x99b320: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x99b320 (104 bytes, 26 instructions)
    // strings: ["StarChallengeFamilyPlants"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575298) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeFamilyPlants", call_1_2, &StarChallengeFamilyPlants_construct_0x99a054);
            StarChallengeFamilyPlants_registerClass_0x99a094();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575298));
        }
        return x0;
        // 0x99b320..0x99b388: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x99b388 (520 bytes, 130 instructions)
    // strings: ["%","[%s]","[","{","{"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        sub_14d5980("%", this->PlantCount, /* sret_x8= */ &local_50);
        x8 = (int64_t)((this + 0x80));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("[%s]", /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_14cf268(&local_20, /* sret_x8= */ &local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 29);
        sub_14a4c04(&local_8, "{", &local_50, /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_9_1 = sub_14a4c04(&local_20, "{", &local_38, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_20) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_99b4d4;
            loc_99b490: // loop header
            if (((local_50) & 1) != 0) {
                loc_99b498: // loop header
                auto call_12_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_12_1);
            }
            loc_99b4a0: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_15_1);
        if (((local_38) & 1) == 0) goto loc_99b490;
        loc_99b4d4:
        auto call_16_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_16_1);
        if (((local_50) & 1) != 0) goto loc_99b498;
        goto loc_99b4a0;
        // 0x99b388..0x99b590: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // vtable[16] @ 0x99b590 (12 bytes, 3 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a2f54("[");
        // 0x99b590..0x99b59c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x999ae0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto StarChallengeFamilyPlantsProps_getRtClass_0x999ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575290) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeFamilyPlantsProps", call_1_2, &StarChallengeFamilyPlantsProps_construct_0x999bb0);
            StarChallengeFamilyPlantsProps_registerClass_0x999c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575290));
        }
        return x0;
        // 0x999ae0..0x999b48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x999bb0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    auto StarChallengeFamilyPlantsProps_construct_0x999bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x8c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x94) = 0;
        *(int64_t*)(call_0_1) = &vtable_StarChallengeFamilyPlantsProps;
        *(int64_t*)((char*)(call_0_1) + 0x7c) = 0;
        return call_0_1;
        // 0x999bb0..0x999c10: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x999c10 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto StarChallengeFamilyPlantsProps_registerClass_0x999c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("StarChallengeFamilyPlantsProps") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeFamilyPlantsProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeFamilyPlantsProps_buildSymbols_0x999cf8, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x999c10..0x999cf0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x999cf8 (652 bytes, 163 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto StarChallengeFamilyPlantsProps_buildSymbols_0x999cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575290));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x290) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("StarChallengeFamilyPlantsProps", call_1_2, &StarChallengeFamilyPlantsProps_construct_0x999bb0);
            StarChallengeFamilyPlantsProps_registerClass_0x999c10();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x290) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("StarChallengeFamilyPlantsProps", call_3_2, &StarChallengeFamilyPlantsProps_construct_0x999bb0);
            StarChallengeFamilyPlantsProps_registerClass_0x999c10();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "PlantCount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 124, vcall_6_2);
        sso_0 = "FamilyName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 128, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x999cf8..0x999f84: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x14cf268 (356 bytes, 89 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cf268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_5b5f6c(sret_x8, v0_1);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(call_0_2);
        x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
        if (v0_3 != 0) {
            x8 = 0;
            x22 = (int64_t)((arg0 + 4));
            x23 = (int64_t)((sret_x8 + 4));
            x24 = 1;
            do {
                auto call_2_1 = towupper@plt(*(int32_t*)((char*)((((((int32_t)x9) & 1) != 0) ? x22 : *(int64_t*)((char*)(arg0) + 0x10))) + (x8 << 2)));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(uint8_t*)(sret_x8));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(sret_x8) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x25 == x1) goto loc_14cf330;
                    loc_14cf30c: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_14cf354;
                    loc_14cf310: // loop header
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
                    goto loc_14cf364;
                }
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 != 4) goto loc_14cf30c;
                loc_14cf330:
                auto call_7_1 = sub_9a8328(sret_x8, x1, 1, x1, x1, 0, 0);
                x0 = (int64_t)(call_7_1);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_14cf310;
                loc_14cf354:
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                x8 = (int64_t)(x23);
                loc_14cf364:
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x21);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                auto v9_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                bool cond_9 = ((uint64_t)(v9_1) > (uint64_t)(((int32_t)x24)));
                x8 = (int64_t)(((int32_t)x24));
                x9 = (int64_t)(((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (cond_9);
        }
        return x0;
        // 0x14cf268..0x14cf3cc: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23b8fb8) ---
    //   [0] 0x999b48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x999cf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x99b298  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x99b2d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x99b320  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x99b388  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x99b590  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
