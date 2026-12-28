// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossRiftBattleModuleProperties | VTable: 0x239e680 (18 virtual slots) | type_info 0x239e710 | sizeof: 0xb8 (184 bytes)
// C++ name: ZombossRiftBattleModuleProperties
// Inheritance (RTTI primary bases): ZombossRiftBattleModuleProperties -> ZombossBattleModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossRiftBattleModuleProperties : public ZombossBattleModuleProperties {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t ZombossSpawnGridPosition; // +0x7c (ZombossBattleModuleProperties :: Point, default={"mX":0,"mY":0})
    int32_t ReservedColumnCount; // +0x84 (ZombossBattleModuleProperties :: long)
    int32_t ZombossDeathRow; // +0x88 (ZombossBattleModuleProperties :: long)
    int32_t ZombossDeathColumn; // +0x8c (ZombossBattleModuleProperties :: long)
    void* ZombossMechType; // +0x90 (ZombossBattleModuleProperties :: std::string, default="")
    char* ZombossMechType_data; // +0xa0 (ZombossBattleModuleProperties::ZombossMechType.__data_ :: char*)
    bool ShowInStreetView; // +0xa8 (ZombossBattleModuleProperties :: bool, default=false)
    bool SlideInStreetView; // +0xa9 (ZombossBattleModuleProperties :: bool, default=false)
    int32_t ZombossPhases; // +0xac (ZombossRiftBattleModuleProperties :: long, default=1)
    float TimeLimit; // +0xb0 (ZombossRiftBattleModuleProperties :: float, default=180)

    // vtable[0] @ 0x7eb418 (104 bytes, 26 instructions)
    // strings: ["ZombossRiftBattleModuleProperties"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571028) = call_1_1;
            auto call_1_2 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            call_1_1->vfunc_8("ZombossRiftBattleModuleProperties", call_1_2, &ZombossRiftBattleModuleProperties_construct_0x7eb480);
            ZombossRiftBattleModuleProperties_registerClass_0x7eb4ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        }
        return x0;
        // 0x7eb418..0x7eb480: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7eb5cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7eb5cc..0x7eb5d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7ecbdc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossBattleModuleProperties;
        if (((this->ZombossMechType) & 1) != 0) {
            operator_delete@plt(this->ZombossMechType_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x7ecbdc..0x7ecc24: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x7ecc24 (104 bytes, 26 instructions)
    // strings: ["ZombossRiftBattleModule"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571030) = call_1_1;
            auto call_1_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            call_1_1->vfunc_8("ZombossRiftBattleModule", call_1_2, &ZombossRiftBattleModule_construct_0x7eb91c);
            ZombossRiftBattleModule_registerClass_0x7eb9e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        }
        return x0;
        // 0x7ecc24..0x7ecc8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7eb3b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto ZombossRiftBattleModuleProperties_getRtClass_0x7eb3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571028) = call_1_1;
            auto call_1_2 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            call_1_1->vfunc_8("ZombossRiftBattleModuleProperties", call_1_2, &ZombossRiftBattleModuleProperties_construct_0x7eb480);
            ZombossRiftBattleModuleProperties_registerClass_0x7eb4ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        }
        return x0;
        // 0x7eb3b0..0x7eb418: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7eb480 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto ZombossRiftBattleModuleProperties_construct_0x7eb480(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_5f5ad8();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossRiftBattleModuleProperties;
        *(int64_t*)((char*)(call_0_1) + 0xac) = 0x4334000000000001;
        return call_0_1;
        // 0x7eb480..0x7eb4ec: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7eb4ec (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto ZombossRiftBattleModuleProperties_registerClass_0x7eb4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombossRiftBattleModuleProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossRiftBattleModuleProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossRiftBattleModuleProperties_buildSymbols_0x7eb5d4, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7eb4ec..0x7eb5cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7eb5d4 (632 bytes, 158 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto ZombossRiftBattleModuleProperties_buildSymbols_0x7eb5d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571028) = call_1_1;
            auto call_1_2 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            call_1_1->vfunc_8("ZombossRiftBattleModuleProperties", call_1_2, &ZombossRiftBattleModuleProperties_construct_0x7eb480);
            ZombossRiftBattleModuleProperties_registerClass_0x7eb4ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571028) = call_3_1;
            auto call_3_2 = ZombossBattleModuleProperties_getRtClass_0x114c984();
            call_3_1->vfunc_8("ZombossRiftBattleModuleProperties", call_3_2, &ZombossRiftBattleModuleProperties_construct_0x7eb480);
            ZombossRiftBattleModuleProperties_registerClass_0x7eb4ec();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571028));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("ZombossBattleModuleProperties") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("ZombossBattleModuleProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "ZombossPhases";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 172, vcall_6_2);
        sso_0 = "TimeLimit";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 176, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x7eb5d4..0x7eb84c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x239e680) ---
    //   [0] 0x7eb418  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7eb5cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7ecb9c  inherited, implemented by ZombossBattleModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x7ecbdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x114d0a8  inherited, implemented by ZombossBattleModuleProperties; introduced by PropertySheetBase
    //   [14] 0x7ecc24  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
