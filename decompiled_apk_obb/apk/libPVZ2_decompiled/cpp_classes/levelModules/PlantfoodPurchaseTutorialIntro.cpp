// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantfoodPurchaseTutorialIntro | VTable: 0x249e258 (30 virtual slots) | type_info 0x249e350
// C++ name: PlantfoodPurchaseTutorialIntro
// Inheritance (RTTI primary bases): PlantfoodPurchaseTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantfoodPurchaseTutorialIntro : public StandardLevelIntro {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_80; // +0x80
    int64_t ptr_84; // +0x84

    // vtable[0] @ 0x11626f8 (104 bytes, 26 instructions)
    // strings: ["PlantfoodPurchaseTutorialIntro"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c7c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c7c0) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("PlantfoodPurchaseTutorialIntro", call_1_2, g_data_0x1162760);
            sub_11627a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c7c0));
        }
        return x0;
        // 0x11626f8..0x1162760: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11629ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11629ac..0x11629b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11648ec (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantfoodPurchaseTutorialIntro;
        RtWeakPtr_Reset_0x14d9154((this + 144));
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_70);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_68);
                goto loc_116494c;
            }
            x0 = (int64_t)(x21);
            loc_116494c:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 96));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11648ec..0x11649a0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11649a0 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantfoodPurchaseTutorialIntro;
        RtWeakPtr_Reset_0x14d9154((this + 144));
        x21 = (int64_t)(this->ptr_68);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_70);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_68);
                goto loc_1164a00;
            }
            x0 = (int64_t)(x21);
            loc_1164a00:
            this->ptr_70 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 96));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11649a0..0x1164a5c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1162f44 (836 bytes, 209 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = StandardLevelIntro_vfunc_7_0x9e55e0(this);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_10b921c(this);
            *(uint8_t*)((char*)(call_2_1) + 0x70) = 1;
            auto call_2_2 = sub_10b921c(this);
            *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x1163288);
            local_78 = (int64_t)(&vtable_Sexy_Delegate0);
            x0 = (int64_t)(call_2_2);
            x8 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0xc8));
            x9 = (int64_t)(&vtable_Sexy_Delegate0);
            x21 = (int64_t)(&vtable_Sexy_Delegate0);
            x22 = (int64_t)(g_data_0x1164a5c);
            if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
                *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_78) + 8)) + 0xc);
                *(int64_t*)(x8) = x9;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_78) + 8));
                *(int64_t*)((char*)(x8) + 0x28) = local_a0;
                *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
            } else {
                sub_5c433c((x0 + 192), &local_78);
            }
            auto call_5_1 = sub_10b921c(this);
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11632c0);
            local_48 = (int64_t)((x21 + 16));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x21 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_5_1) + 0x1c8));
            if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_48) + 8)) + 0xc);
                *(int64_t*)(x9) = x8;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_48) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_70;
                *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
            } else {
                sub_5c433c((x0 + 448), &local_48);
            }
            auto call_8_1 = sub_10b921c(this);
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x1163478);
            local_18 = (int64_t)((x21 + 16));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)((x21 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_8_1) + 0x1e8));
            if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
                *(int64_t*)(x9) = x8;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_40;
                *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
            } else {
                sub_5c433c((x0 + 480), &local_18);
            }
            local_c0 = (int64_t)(this);
            local_c8 = 1;
            *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x116359c);
            local_a8 = (int64_t)(&vtable_Sexy_Delegate1_int);
            local_d0 = (int64_t)(g_data_0x1164a78);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6b0, &local_a8);
            local_c0 = (int64_t)(this);
            local_c8 = 1;
            *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x11636cc);
            local_a8 = (int64_t)(&vtable_Sexy_Delegate1_int);
            local_d0 = (int64_t)(g_data_0x1164a78);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe670, &local_a8);
            local_c0 = (int64_t)(this);
            local_c8 = 1;
            *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x11636e8);
            local_a8 = (int64_t)((x21 + 16));
            local_d0 = (int64_t)(x22);
            auto call_11_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x11f6bd4, &local_a8);
            x0 = (int64_t)(call_11_3);
        }
        return x0;
        // 0x1162f44..0x1163288: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1162e4c (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        StandardLevelIntro_vfunc_17_0x9e5170(this);
        this->u8_80 = 0;
        this->ptr_84 = 0x7f7fffff00000000;
        auto call_0_2 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            this->u8_80 = 1;
            auto call_1_1 = sub_1444ed4();
            auto call_1_2 = sub_8ae4cc(call_1_1, 65, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((this + 96), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_8);
        }
        return x0;
        // 0x1162e4c..0x1162f44: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa1334 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x308);
        // 0xaa1334..0xaa133c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11627a0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11627a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PlantfoodPurchaseTutorialIntro") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PlantfoodPurchaseTutorialIntro");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11629b4, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11627a0..0x1162880: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1444ed4 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1444ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594d10) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("AnimationMgr", call_1_2, g_data_0x1444fa4);
            sub_1445008();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d10));
        }
        return x0;
        // 0x1444ed4..0x1444f3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1445008 (204 bytes, 51 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1445008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimationMgr";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x14450dc, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1445008..0x14450d4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x249e258) ---
    //   [0] 0x11626f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11629ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11648ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11649a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1162f44  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1162e4c  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
