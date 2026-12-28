// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledIntro | VTable: 0x24b6668 (30 virtual slots) | type_info 0x24b6760 | sizeof: 0x60 (96 bytes)
// C++ name: BeghouledIntro
// Inheritance (RTTI primary bases): BeghouledIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledIntro : public StandardLevelIntro {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)

    // vtable[0] @ 0x128086c (104 bytes, 26 instructions)
    // strings: ["BeghouledIntro"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e778) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("BeghouledIntro", call_1_2, &BeghouledIntro_construct_0x12808d4);
            BeghouledIntro_registerClass_0x1280968();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        }
        return x0;
        // 0x128086c..0x12808d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1280a2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1280a2c..0x1280a34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x128d0d0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x128d0d0..0x128d124: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1280ca8 (332 bytes, 83 instructions)
    // strings: ["[","Play_UI_Game_Wave_Set"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 24);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 26, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_UI_Game_Wave_Set", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1280ca8..0x1280df4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x1280bc0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StandardLevelIntro_vfunc_26_0x9e7cc4();
        return sub_1280bd4();
        // 0x1280bc0..0x1280bd4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1280804 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto BeghouledIntro_getRtClass_0x1280804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e778) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("BeghouledIntro", call_1_2, &BeghouledIntro_construct_0x12808d4);
            BeghouledIntro_registerClass_0x1280968();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        }
        return x0;
        // 0x1280804..0x128086c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12808d4 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto BeghouledIntro_construct_0x12808d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_dc8828();
        *(int64_t*)(call_0_1) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x50));
        *(uint16_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_BeghouledIntro;
        return call_0_1;
        // 0x12808d4..0x1280968: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1280968 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto BeghouledIntro_registerClass_0x1280968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BeghouledIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, &BeghouledIntro_buildSymbols_0x1280a34, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1280968..0x1280a2c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1280a34 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto BeghouledIntro_buildSymbols_0x1280a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e778) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("BeghouledIntro", call_1_2, &BeghouledIntro_construct_0x12808d4);
            BeghouledIntro_registerClass_0x1280968();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e778) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("BeghouledIntro", call_3_2, &BeghouledIntro_construct_0x12808d4);
            BeghouledIntro_registerClass_0x1280968();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e778));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1280a34..0x1280bc0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1280bd4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1280bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        if (*(int64_t*)(&g_data_0x258e780) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x780) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BeghouledModule", call_1_2, &BeghouledModule_construct_0x1280eec);
            BeghouledModule_registerClass_0x1280f2c();
        }
        auto call_2_1 = sub_a84a1c(x19);
        *(uint8_t*)((char*)(call_2_1) + 0x1a) = 1;
        auto call_2_2 = sub_1288904();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x54) = 0;
        *(float*)((char*)(x19) + 0x50) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
        return (((TimeMgr*)(x20))->m_curTime + 5.0f);
        // 0x1280bd4..0x1280ca8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1288904 (520 bytes, 130 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1288904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "UIPlantfood";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_4_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        auto call_8_1 = sub_5f5ebc(arg0);
        auto vcall_8_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x12df398);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int32_t*)((char*)(call_8_1) + 0x7c));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(((int32_t)x19));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        sso_0 = "UIBeghouledProgressBar";
        auto call_13_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_13_1);
        if (x19 != 0) {
            sub_5bfbbc(x19, 1);
        }
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_17_2 = sub_12d27b8();
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0x1288904..0x1288b0c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x12d27b8 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d27b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) >= 1) {
            x22 = 1;
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_1227fe0(x20);
                auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)x22));
                bool cond_6 = (((int32_t)x22) < ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
                x0 = (int64_t)(call_6_3);
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_6);
        }
        return x0;
        // 0x12d27b8..0x12d28cc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x12df398 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12df398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12df398..0x12df39c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x24b6668) ---
    //   [0] 0x128086c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1280a2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9e8090  inherited, implemented by StandardLevelIntro; introduced by Sexy::RtObject
    //   [3] 0x128d0d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x9e55e0  inherited, implemented by StandardLevelIntro; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x9e5170  inherited, implemented by StandardLevelIntro; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0x1280ca8  own implementation (rendered above); introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x1280bc0  own implementation (rendered above); introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
