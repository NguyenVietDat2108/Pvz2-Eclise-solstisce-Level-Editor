// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IntroCinema | VTable: 0x2398db0 (31 virtual slots) | type_info 0x2398f70 | sizeof: 0xc0 (192 bytes)
// C++ name: IntroCinema
// Inheritance (RTTI primary bases): IntroCinema -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class IntroCinema : public StandardLevelIntro {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    float f32_94; // +0x94
    float f32_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x77fa70 (104 bytes, 26 instructions)
    // strings: ["IntroCinema"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570130) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("IntroCinema", call_1_2, &IntroCinema_construct_0x77fad8);
            IntroCinema_registerClass_0x77fb8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        }
        return x0;
        // 0x77fa70..0x77fad8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x77fc54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x77fc54..0x77fc5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x77fe80 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_IntroCinema;
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            this->ptr_a8 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_80);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_78);
                goto loc_77fee8;
            }
            x0 = (int64_t)(x21);
            loc_77fee8:
            this->ptr_80 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_60);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_68);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_60);
                goto loc_77ff24;
            }
            x0 = (int64_t)(x21);
            loc_77ff24:
            this->ptr_68 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x77fe80..0x77ff70: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x77ff70 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        IntroCinema_vfunc_2_0x77fe80(this);
        return operator_delete@plt(this);
        // 0x77ff70..0x77ff94: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x77ff94 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x780120);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        local_60 = (int64_t)(g_data_0x7840d4);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7808fc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x7840f0);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            auto call_5_1 = sub_681de8((x0 + 640), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x77ff94..0x780120: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x780998 (4168 bytes, 1042 instructions)
    // strings: ["peashooter","sunflower","bloomerang","potatomine","torchwood","\\W^","\\W^","\\W^","\\W^","\\W^","mummy_armor1","\\W^","mummy_armor2","\\W^"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        StandardLevelIntro_vfunc_17_0x9e5170(this);
        x20 = (int64_t)(*(int64_t*)((char*)((this + 0x78)) + 0x8));
        x21 = (int64_t)((this + 0x78));
        x23 = (int64_t)(*(int64_t*)((this + 0x78)));
        if (x20 != *(int64_t*)(x21)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
        }
        *(int64_t*)((char*)((this + 0x60)) + 0x20) = x23;
        x20 = (int64_t)((this + 0x60));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x60)) + 0x8));
        x25 = (int64_t)(*(int64_t*)((this + 0x60)));
        if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x25 != x22);
        }
        this->ptr_68 = x25;
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_5_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((call_5_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
            *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
            *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
            x22 = (int64_t)(call_5_1);
        }
        std::string sso_8 = "peashooter";
        auto call_6_1 = sub_5badac((x22 + 8), &sso_8);
        x23 = (int64_t)(call_6_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_15_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
            *(int64_t*)((call_15_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_15_1;
            *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_15_1) + 0x8) = (call_15_1 + 0x10);
            *(int32_t*)((char*)(call_15_1) + 0x3c) = -1;
            x22 = (int64_t)(call_15_1);
        }
        sso_8 = "sunflower";
        auto call_16_1 = sub_5badac((x22 + 8), &sso_8);
        x23 = (int64_t)(call_16_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)(&g_data_0x2570138) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_25_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_25_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x20) = 0;
            *(int64_t*)((call_25_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_25_1;
            *(int64_t*)((char*)(call_25_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_25_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_25_1) + 0x38) = 0;
            *(int64_t*)(call_25_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_25_1) + 0x8) = (call_25_1 + 0x10);
            *(int32_t*)((char*)(call_25_1) + 0x3c) = -1;
            x22 = (int64_t)(call_25_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 14;
        local_9 = 0x74756e6c6c6177;
        auto call_26_1 = sub_5badac((x22 + 8), &local_8);
        x23 = (int64_t)(call_26_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)(&g_data_0x257013c) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_35_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_35_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x20) = 0;
            *(int64_t*)((call_35_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_35_1;
            *(int64_t*)((char*)(call_35_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_35_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_35_1) + 0x38) = 0;
            *(int64_t*)(call_35_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_35_1) + 0x8) = (call_35_1 + 0x10);
            *(int32_t*)((char*)(call_35_1) + 0x3c) = -1;
            x22 = (int64_t)(call_35_1);
        }
        sso_8 = "bloomerang";
        auto call_36_1 = sub_5badac((x22 + 8), &sso_8);
        x23 = (int64_t)(call_36_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)(&g_data_0x2570140) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_45_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
            *(int64_t*)((call_45_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_45_1;
            *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_45_1) + 0x38) = 0;
            *(int64_t*)(call_45_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_45_1) + 0x8) = (call_45_1 + 0x10);
            *(int32_t*)((char*)(call_45_1) + 0x3c) = -1;
            x22 = (int64_t)(call_45_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        local_9 = 0x796f68636b6e6f62;
        local_11 = 0;
        auto call_46_1 = sub_5badac((x22 + 8), &local_8);
        x23 = (int64_t)(call_46_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)(&g_data_0x2570144) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_55_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_55_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x20) = 0;
            *(int64_t*)((call_55_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_55_1;
            *(int64_t*)((char*)(call_55_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_55_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_55_1) + 0x38) = 0;
            *(int64_t*)(call_55_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_55_1) + 0x8) = (call_55_1 + 0x10);
            *(int32_t*)((char*)(call_55_1) + 0x3c) = -1;
            x22 = (int64_t)(call_55_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 14;
        local_9 = 0x67727562656369;
        auto call_56_1 = sub_5badac((x22 + 8), &local_8);
        x23 = (int64_t)(call_56_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)(&g_data_0x2570148) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_65_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_65_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x20) = 0;
            *(int64_t*)((call_65_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_65_1;
            *(int64_t*)((char*)(call_65_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_65_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_65_1) + 0x38) = 0;
            *(int64_t*)(call_65_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_65_1) + 0x8) = (call_65_1 + 0x10);
            *(int32_t*)((char*)(call_65_1) + 0x3c) = -1;
            x22 = (int64_t)(call_65_1);
        }
        sso_8 = "potatomine";
        auto call_66_1 = sub_5badac((x22 + 8), &sso_8);
        x23 = (int64_t)(call_66_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)(&g_data_0x257014c) = 1;
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
        if (x22 == 0) {
            auto call_75_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_75_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_75_1) + 0x20) = 0;
            *(int64_t*)((call_75_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = call_75_1;
            *(int64_t*)((char*)(call_75_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_75_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_75_1) + 0x38) = 0;
            *(int64_t*)(call_75_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_75_1) + 0x8) = (call_75_1 + 0x10);
            *(int32_t*)((char*)(call_75_1) + 0x3c) = -1;
            x22 = (int64_t)(call_75_1);
        }
        sso_8 = "torchwood";
        auto call_76_1 = sub_5badac((x22 + 8), &sso_8);
        x23 = (int64_t)(call_76_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_80);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_88)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_80 = (this->ptr_80 + 8);
        } else {
            sub_78410c(this, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)(&g_data_0x2570150) = 1;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_85_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x20) = 0;
            *(int64_t*)((call_85_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_85_1;
            *(int64_t*)((char*)(call_85_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_85_1) + 0x8) = (call_85_1 + 0x10);
            *(int32_t*)((char*)(call_85_1) + 0x3c) = -1;
            x21 = (int64_t)(call_85_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 10;
        local_9 = 0x6d6d756d;
        local_d = 121;
        auto call_86_1 = sub_5e5924((x21 + 8), &local_8);
        x22 = (int64_t)(call_86_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
        if (x21 == 0) {
            auto call_95_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_95_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
            *(int64_t*)((call_95_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_95_1;
            *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_95_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_95_1) + 0x38) = 0;
            *(int64_t*)(call_95_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_95_1) + 0x8) = (call_95_1 + 0x10);
            *(int32_t*)((char*)(call_95_1) + 0x3c) = -1;
            x21 = (int64_t)(call_95_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 4;
        local_9 = 24946;
        auto call_96_1 = sub_5e5924((x21 + 8), &local_8);
        x22 = (int64_t)(call_96_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)(&g_data_0x2570154) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
        if (x21 == 0) {
            auto call_105_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_105_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_105_1) + 0x20) = 0;
            *(int64_t*)((call_105_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_105_1;
            *(int64_t*)((char*)(call_105_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_105_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_105_1) + 0x38) = 0;
            *(int64_t*)(call_105_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_105_1) + 0x8) = (call_105_1 + 0x10);
            *(int32_t*)((char*)(call_105_1) + 0x3c) = -1;
            x21 = (int64_t)(call_105_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        local_9 = 0x7265726f6c707865;
        local_11 = 0;
        auto call_106_1 = sub_5e5924((x21 + 8), &local_8);
        x22 = (int64_t)(call_106_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)(&g_data_0x2570158) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
        if (x21 == 0) {
            auto call_115_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_115_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x20) = 0;
            *(int64_t*)((call_115_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_115_1;
            *(int64_t*)((char*)(call_115_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_115_1) + 0x38) = 0;
            *(int64_t*)(call_115_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_115_1) + 0x8) = (call_115_1 + 0x10);
            *(int32_t*)((char*)(call_115_1) + 0x3c) = -1;
            x21 = (int64_t)(call_115_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 10;
        local_9 = 0x6d6d756d;
        local_d = 121;
        auto call_116_1 = sub_5e5924((x21 + 8), &local_8);
        x22 = (int64_t)(call_116_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)(&g_data_0x257015c) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
        if (x21 == 0) {
            auto call_125_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_125_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_125_1) + 0x20) = 0;
            *(int64_t*)((call_125_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_125_1;
            *(int64_t*)((char*)(call_125_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_125_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_125_1) + 0x38) = 0;
            *(int64_t*)(call_125_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_125_1) + 0x8) = (call_125_1 + 0x10);
            *(int32_t*)((char*)(call_125_1) + 0x3c) = -1;
            x21 = (int64_t)(call_125_1);
        }
        sso_8 = "mummy_armor1";
        auto call_126_1 = sub_5e5924((x21 + 8), &sso_8);
        x22 = (int64_t)(call_126_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)(&g_data_0x2570160) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
        if (x21 == 0) {
            auto call_135_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_135_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_135_1) + 0x20) = 0;
            *(int64_t*)((call_135_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_135_1;
            *(int64_t*)((char*)(call_135_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_135_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_135_1) + 0x38) = 0;
            *(int64_t*)(call_135_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_135_1) + 0x8) = (call_135_1 + 0x10);
            *(int32_t*)((char*)(call_135_1) + 0x3c) = -1;
            x21 = (int64_t)(call_135_1);
        }
        sso_8 = "mummy_armor2";
        auto call_136_1 = sub_5e5924((x21 + 8), &sso_8);
        x22 = (int64_t)(call_136_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(uint8_t*)(&g_data_0x2570164) = 1;
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x620));
        if (x21 == 0) {
            auto call_145_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_145_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_145_1) + 0x20) = 0;
            *(int64_t*)((call_145_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_145_1;
            *(int64_t*)((char*)(call_145_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_145_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_145_1) + 0x38) = 0;
            *(int64_t*)(call_145_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_145_1) + 0x8) = (call_145_1 + 0x10);
            *(int32_t*)((char*)(call_145_1) + 0x3c) = -1;
            x21 = (int64_t)(call_145_1);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 14;
        local_9 = 0x686f6172616870;
        auto call_146_1 = sub_5e5924((x21 + 8), &local_8);
        x22 = (int64_t)(call_146_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x0 = (int64_t)(this->ptr_68);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_70)) {
            sub_14d90ec(x0, &local_20);
            this->ptr_68 = (this->ptr_68 + 8);
        } else {
            sub_7842fc(x20, &local_20);
        }
        auto call_152_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_152_1);
        if (((local_8) & 1) != 0) {
            auto call_153_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_153_1);
        }
        *(uint8_t*)(&g_data_0x2570168) = 1;
        return x0;
        // 0x780998..0x7819e0: 1042 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 204 basic blocks (42 unwind)
    }

    // vtable[21] @ 0x780990 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x780990..0x780998: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x7819e0 (328 bytes, 82 instructions)
    // strings: ["Play_UI_MagicShow_Start"]
    // floats: [2]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        StandardLevelIntro_vfunc_29_0x9e5acc(this);
        auto call_0_2 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        *(uint8_t*)((char*)(call_0_2) + 0x51) = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x22 = 0x2593760;
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        this->f32_94 = *(float*)((char*)(x20) + 0x24);
        this->f32_98 = (*(float*)((char*)(x20) + 0x24) + 2.0f);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_2_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_5bfbbc(x20, 0);
        sub_781b28(this);
        sub_781fd8(this);
        sub_7822f0();
        auto call_4_5 = sub_9582cc(*(int64_t*)(x22), "Play_UI_MagicShow_Start");
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0x7819e0..0x781b28: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[30] @ 0x783f7c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_28(0) /* StandardLevelIntro::vfunc_28 */;
        // 0x783f7c..0x783f8c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe698 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe698..0x5fe69c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = MoveBoard_getRtClass_0xa96200(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(int32_t*)((char*)(x24) + 0x44) = ((int32_t)x19);
        *(int32_t*)((char*)(x24) + 0x48) = ((int32_t)x22);
        *(int32_t*)((char*)(x24) + 0x38) = ((int32_t)x23);
        *(int32_t*)((char*)(x24) + 0x3c) = ((int32_t)x21);
        *(int32_t*)((char*)(x24) + 0x40) = ((int32_t)x20);
        return x24;
        // 0x68a6ac..0x68a7d4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x77fa08 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto IntroCinema_getRtClass_0x77fa08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570130) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("IntroCinema", call_1_2, &IntroCinema_construct_0x77fad8);
            IntroCinema_registerClass_0x77fb8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        }
        return x0;
        // 0x77fa08..0x77fa70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77fad8 (180 bytes, 45 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto IntroCinema_construct_0x77fad8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_dc8828();
        *(int64_t*)(call_0_1) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x50));
        *(int64_t*)(call_0_1) = &vtable_IntroCinema;
        *(uint16_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x98) = 0x7f7fffff;
        return call_0_1;
        // 0x77fad8..0x77fb8c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x77fb8c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto IntroCinema_registerClass_0x77fb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IntroCinema";
                auto vcall_2_1 = x0->vfunc_5(sp, &IntroCinema_buildSymbols_0x77fc5c, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x77fb8c..0x77fc54: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x77fc5c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto IntroCinema_buildSymbols_0x77fc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570130) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("IntroCinema", call_1_2, &IntroCinema_construct_0x77fad8);
            IntroCinema_registerClass_0x77fb8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570130) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("IntroCinema", call_3_2, &IntroCinema_construct_0x77fad8);
            IntroCinema_registerClass_0x77fb8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570130));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x77fc5c..0x77fde8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x780120 (2012 bytes, 503 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_780120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        local_0 = (int64_t)(&vtable_AudioMgr);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(&vtable_TimeMgr);
        x24 = 0x2593760;
        x26 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(g_data_0x1ba6294);
        s8 = (float)(1.5f);
        s9 = (float)(1.0f);
        s10 = (float)(0.25f);
        s11 = (float)(8.5f);
        do {
            x27 = (int64_t)(((int32_t)x8));
            if ((uint64_t)(((int32_t)(x27))) <= (uint64_t)(6)) {
                x8 = (int64_t)((*(int32_t*)((char*)(x28) + (((int32_t)x27) << 2)) + x28));
                switch (((uint32_t)(((int32_t)x27)))) { // jump table @ 0x1ba6294
                    case 0: goto loc_7801c0;
                    case 1: goto loc_780484;
                    case 2: goto loc_78033c;
                    case 3: goto loc_78040c;
                    case 4: goto loc_780244;
                    case 5: goto loc_780500;
                    case 6: goto loc_78058c;
                    default: goto loc_780680;
                }
                loc_7801c0:
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x22 == 0) {
                    auto call_4_1 = operator_new@plt(104);
                    auto call_4_2 = memset@plt(call_4_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_4_1;
                    *(int64_t*)(call_4_1) = x21;
                    x0 = (int64_t)(call_4_2);
                    x22 = (int64_t)(call_4_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(arg0) + 0x98)); // 0x7801f0
                if (*(float*)((char*)(x22) + 0x24) >= *(float*)((char*)(arg0) + 0x98)) {
                    *(int32_t*)((char*)(arg0) + 0x90) = 1;
                    if (x22 == 0) {
                        auto call_7_1 = operator_new@plt(104);
                        memset@plt(call_7_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_7_1;
                        *(int64_t*)(call_7_1) = (x26 + 16);
                        x22 = (int64_t)(call_7_1);
                    }
                    *(float*)((char*)(arg0) + 0x94) = *(float*)((char*)(x22) + 0x24);
                    *(float*)((char*)(arg0) + 0x98) = (*(float*)((char*)(x22) + 0x24) + s9);
                    auto call_8_1 = sub_aab62c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                    x0 = (int64_t)(call_8_1);
                }
                loc_78067c:
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
            }
            loc_780680:
        } while (((int32_t)x27) != ((int32_t)x8));
        if ((uint64_t)(((int32_t)((((int32_t)x27) - 4)))) < (uint64_t)(2)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x20 == 0) {
                auto call_60_1 = operator_new@plt(104);
                auto call_60_2 = memset@plt(call_60_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_60_1;
                *(int64_t*)(call_60_1) = (x26 + 16);
                x0 = (int64_t)(call_60_2);
                x20 = (int64_t)(call_60_1);
            }
            float prev_s8_61_1 = s8;
            s8 = (float)(((((int32_t)x27) == 5) ? ((*(float*)((char*)(x20) + 0x24) - *(float*)((char*)(arg0) + 0x94)) + s8) : (*(float*)((char*)(x20) + 0x24) - *(float*)((char*)(arg0) + 0x94)))); // 0x7806d8
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x9 == x8) goto loc_78085c;
            x21 = 0;
            x22 = 0;
            x24 = 1;
            do {
                x10 = (int64_t)((x8 + x21));
                if (((int32_t)(*(uint8_t*)((char*)(x10) + 0xc))) == 0) {
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x8) + x21)); // 0x780704
                    if (s8 >= *(float*)((char*)(x8) + x21)) {
                        *(uint8_t*)((char*)(x10) + 0xc) = ((int32_t)x24);
                        local_10 = (int64_t)(*(int64_t*)((char*)((x8 + x21)) + 0x4));
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                        if (x0 == 0) {
                            operator_new@plt(8);
                            sub_9b9a50();
                            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                        }
                        auto call_67_1 = sub_9b9c18(x0, &local_10);
                        x0 = (int64_t)(call_67_1);
                        x20 = (int64_t)(call_67_1);
                        if (x0 != 0) {
                            auto call_68_1 = sub_1337ef0(x20);
                            x0 = (int64_t)(call_68_1);
                            if (((x0) & 1) != 0) {
                                auto call_69_1 = sub_1338060(x20, 0);
                                x0 = (int64_t)(call_69_1);
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                    }
                }
                x21 = (int64_t)((x21 + 16));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 4)) > (uint64_t)(x22));
            goto loc_78085c;
        }
        if (((int32_t)x27) == 7) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto vcall_76_1 = x0->vfunc_3();
            local_20 = 0;
            local_10 = 12;
            sub_1241678(vcall_76_1, &local_10, 1);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sub_ab2884(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
            std::string sso_10 = "tutorial1";
            auto call_78_2 = sub_cad504(*(int64_t*)(0x2574520), &sso_10, 0, 6, 6, 5);
            x0 = (int64_t)(call_78_2);
        }
        loc_78085c:
        return x0;
        loc_780244:
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_10_1 = operator_new@plt(104);
            auto call_10_2 = memset@plt(call_10_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_10_1;
            *(int64_t*)(call_10_1) = (x26 + 16);
            x0 = (int64_t)(call_10_2);
            x22 = (int64_t)(call_10_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(arg0) + 0x98)); // 0x780278
        if (*(float*)((char*)(x22) + 0x24) >= *(float*)((char*)(arg0) + 0x98)) {
            *(int32_t*)((char*)(arg0) + 0x90) = 5;
            if (x22 == 0) {
                auto call_13_1 = operator_new@plt(104);
                memset@plt(call_13_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_13_1;
                *(int64_t*)(call_13_1) = (x26 + 16);
                x22 = (int64_t)(call_13_1);
            }
            *(float*)((char*)(arg0) + 0x94) = *(float*)((char*)(x22) + 0x24);
            *(float*)((char*)(arg0) + 0x98) = (*(float*)((char*)(x22) + 0x24) + s11);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_15_1 = operator_new@plt(72);
                memset@plt(call_15_1, 0, 72);
                *(int64_t*)(&g_data_0x256a180) = call_15_1;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                *(int64_t*)(call_15_1) = local_0;
                *(int64_t*)((call_15_1 + 0x18)) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
                auto call_15_3 = operator_new@plt(16);
                *(int32_t*)(call_15_3) = 0;
                *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
                *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            }
            auto call_16_1 = sub_a38d18(x8, "Play_UI_MagicShow_Logo", 0);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_78067c;
        loc_78033c:
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_18_1 = operator_new@plt(104);
            auto call_18_2 = memset@plt(call_18_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_18_1;
            *(int64_t*)(call_18_1) = (x26 + 16);
            x0 = (int64_t)(call_18_2);
            x22 = (int64_t)(call_18_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(arg0) + 0x98)); // 0x780370
        if (*(float*)((char*)(x22) + 0x24) >= *(float*)((char*)(arg0) + 0x98)) {
            *(int32_t*)((char*)(arg0) + 0x90) = 3;
            if (x22 == 0) {
                auto call_21_1 = operator_new@plt(104);
                memset@plt(call_21_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_21_1;
                *(int64_t*)(call_21_1) = (x26 + 16);
                x22 = (int64_t)(call_21_1);
            }
            *(float*)((char*)(arg0) + 0x94) = *(float*)((char*)(x22) + 0x24);
            *(float*)((char*)(arg0) + 0x98) = (*(float*)((char*)(x22) + 0x24) + s9);
            sub_782480(arg0);
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + 800));
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + 800));
            *(uint8_t*)((char*)(x22) + 0x14) = 0;
            x0 = (int64_t)(call_55_1);
        }
        goto loc_78067c;
        loc_78040c:
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_26_1 = operator_new@plt(104);
            auto call_26_2 = memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = (x26 + 16);
            x0 = (int64_t)(call_26_2);
            x22 = (int64_t)(call_26_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(arg0) + 0x98)); // 0x780440
        if (*(float*)((char*)(x22) + 0x24) >= *(float*)((char*)(arg0) + 0x98)) {
            *(int32_t*)((char*)(arg0) + 0x90) = 4;
            if (x22 == 0) {
                auto call_29_1 = operator_new@plt(104);
                auto call_29_2 = memset@plt(call_29_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_29_1;
                *(int64_t*)(call_29_1) = (x26 + 16);
                x0 = (int64_t)(call_29_2);
                x22 = (int64_t)(call_29_1);
            }
            s0 = (float)(*(float*)((char*)(x22) + 0x24));
            s1 = (float)((*(float*)((char*)(x22) + 0x24) + s8));
            loc_7804f8:
            *(float*)((char*)(arg0) + 0x94) = s0;
            *(float*)((char*)(arg0) + 0x98) = s1;
        }
        goto loc_78067c;
        loc_780484:
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_32_1 = operator_new@plt(104);
            auto call_32_2 = memset@plt(call_32_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_32_1;
            *(int64_t*)(call_32_1) = (x26 + 16);
            x0 = (int64_t)(call_32_2);
            x22 = (int64_t)(call_32_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(arg0) + 0x98)); // 0x7804b8
        if (*(float*)((char*)(x22) + 0x24) >= *(float*)((char*)(arg0) + 0x98)) {
            *(int32_t*)((char*)(arg0) + 0x90) = 2;
            if (x22 == 0) {
                auto call_35_1 = operator_new@plt(104);
                auto call_35_2 = memset@plt(call_35_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
                *(int64_t*)(call_35_1) = (x26 + 16);
                x0 = (int64_t)(call_35_2);
                x22 = (int64_t)(call_35_1);
            }
            s0 = (float)(*(float*)((char*)(x22) + 0x24));
            s1 = (float)((*(float*)((char*)(x22) + 0x24) + s10));
            goto loc_7804f8;
        }
        goto loc_78067c;
        loc_780500:
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_39_1 = operator_new@plt(104);
            auto call_39_2 = memset@plt(call_39_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_39_1;
            *(int64_t*)(call_39_1) = (x26 + 16);
            x0 = (int64_t)(call_39_2);
            x22 = (int64_t)(call_39_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)(arg0) + 0x98)); // 0x780534
        if (*(float*)((char*)(x22) + 0x24) >= *(float*)((char*)(arg0) + 0x98)) {
            *(int32_t*)((char*)(arg0) + 0x90) = 6;
            if (x22 == 0) {
                auto call_42_1 = operator_new@plt(104);
                memset@plt(call_42_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_42_1;
                *(int64_t*)(call_42_1) = (x26 + 16);
                x22 = (int64_t)(call_42_1);
            }
            *(float*)((char*)(arg0) + 0x94) = *(float*)((char*)(x22) + 0x24);
            *(float*)((char*)(arg0) + 0x98) = (*(float*)((char*)(x22) + 0x24) + s8);
            auto call_43_1 = sub_95847c(*(int64_t*)(x24), "Play_UI_MagicShow_End");
            x0 = (int64_t)(call_43_1);
        }
        goto loc_78067c;
        loc_78058c:
        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x22 == 0) {
            auto call_45_1 = operator_new@plt(104);
            auto call_45_2 = memset@plt(call_45_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_45_1;
            *(int64_t*)(call_45_1) = (x26 + 16);
            x0 = (int64_t)(call_45_2);
            x22 = (int64_t)(call_45_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), (*(float*)((char*)(arg0) + 0x98) + s10)); // 0x7805c4
        if (*(float*)((char*)(x22) + 0x24) >= (*(float*)((char*)(arg0) + 0x98) + s10)) {
            *(int32_t*)((char*)(arg0) + 0x90) = 7;
            if (x22 == 0) {
                auto call_48_1 = operator_new@plt(104);
                auto call_48_2 = memset@plt(call_48_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_48_1;
                *(int64_t*)(call_48_1) = (x26 + 16);
                x0 = (int64_t)(call_48_2);
                x22 = (int64_t)(call_48_1);
            }
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x24)));
            *(int32_t*)((char*)(arg0) + 0x98) = 0x7f7fffff;
        }
        goto loc_78067c;
        // 0x780120..0x7808fc: 503 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 93 basic blocks (5 unwind)
    }

    // helper @ 0x7808fc (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7808fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7836bc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 0xf4240, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7808fc..0x780990: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x781b28 (1200 bytes, 300 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_781b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_64 = 0, local_80 = 0;
        local_64 = (int64_t)(((int32_t)(((((int32_t)(*(uint8_t*)(&g_data_0x2570140))) != 0) ? 3 : 0))));
        *(double*)(&local_80) = simd_splat_imm(0xffffffffffffffff);
        *(__int128*)((char*)(&local_64) + 0x40) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        *(double*)((char*)(&local_64) + 0x88) = simd_splat_imm(0xffffffffffffffff);
        *(double*)((char*)(&local_64) + 0xac) = simd_splat_imm(0xffffffffffffffff);
        x20 = (int64_t)(&local_64);
        x21 = 0xffffffffffffffff;
        do {
            x8 = (int64_t)(local_50);
            x9 = (int64_t)(local_58);
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x20)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48, x20);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 4));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 8));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 12));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 16));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 20));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 24));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 28));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(local_58);
            }
            x1 = (int64_t)((x20 + 32));
            if (x8 != x9) {
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
                local_50 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_48);
            }
            x20 = (int64_t)((x20 + 36));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(x21) < (uint64_t)(4));
        local_10 = (int64_t)(&vtable_TimeMgr);
        x20 = 0;
        x26 = 0;
        do {
            x21 = 0;
            do {
                x23 = (int64_t)(*(int32_t*)((char*)((local_48 + x26)) + (x21 << 2)));
                if (((int32_t)(x23)) != -1) {
                    local_30 = 0;
                    local_30 = 1;
                    x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                    if (x22 == 0) {
                        auto call_33_1 = operator_new@plt(8);
                        sub_9b9a50(call_33_1);
                        x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (this->ptr_78 + (x23 << 3)));
                    auto call_34_3 = sub_9bb1e0(x22, ((int32_t)x21), ((int32_t)x20), &local_28, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    Plant_GetAnimRig_0x783f8c(call_34_3);
                    sub_9de0d4();
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_34_3 + 272));
                    auto call_34_9 = sub_5ab660(&local_20, (this->ptr_78 + ((((int32_t)(*(uint8_t*)(&g_data_0x257014c))) != 0) ? 48 : 0)));
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    x22 = (int64_t)(call_34_3);
                    if ((((int32_t)(((int32_t)(call_34_9)))) & 1) != 0) {
                        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        if (x23 == 0) {
                            auto call_36_1 = operator_new@plt(104);
                            memset@plt(call_36_1, 0, 104);
                            *(int64_t*)(&g_data_0x256a010) = call_36_1;
                            *(int64_t*)(call_36_1) = local_10;
                            x23 = (int64_t)(call_36_1);
                        }
                        *(int32_t*)((char*)(x22) + 0xcc) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x24)));
                    }
                }
                bool cond_38 = ((uint64_t)(x21) < (uint64_t)(8));
                x21 = (int64_t)((x21 + 1));
            } while (cond_38);
            bool cond_39 = ((uint64_t)(x20) < (uint64_t)(4));
            x20 = (int64_t)((x20 + 1));
            x26 = (int64_t)((x26 + 36));
        } while (cond_39);
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        // 0x781b28..0x781fd8: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // helper @ 0x781fd8 (792 bytes, 198 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_781fd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_14 = 0, local_8 = 0, local_c = 0;
        local_8 = 0x40200000;
        *(double*)(&local_c) = 6.365987373e-314;
        local_14 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((this + 0xa8)));
        x20 = (int64_t)(((this + 0xa8) - 8));
        x22 = (int64_t)((this + 0xa8));
        if ((uint64_t)(*(int64_t*)((x0 + 0xa8))) < (uint64_t)(*(int64_t*)((char*)((x0 + 0xa8)) + 0x8))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_2_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = 0x40a00000;
        local_14 = 0;
        *(double*)(&local_c) = 2.5e-323;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_5_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = (int64_t)(((int32_t)(0x40a66666 /* 5.2f */)));
        *(double*)(&local_c) = 4.2439915844e-314;
        local_14 = 0;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_8_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = (int64_t)(((int32_t)(0x40a9999a /* 5.3f */)));
        *(double*)(&local_c) = 6.3659873754e-314;
        local_14 = 0;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_11_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_11_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = (int64_t)(((int32_t)(0x40accccd /* 5.4f */)));
        *(double*)(&local_c) = 8.4879831663e-314;
        local_14 = 0;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_14_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_14_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = (int64_t)(((int32_t)(0x40a33333 /* 5.1f */)));
        *(double*)(&local_c) = 2.1219957934e-314;
        local_14 = 0;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_17_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_17_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = 0x40d00000;
        local_14 = 0;
        *(double*)(&local_c) = 8.4879831644e-314;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_20_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_20_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = (int64_t)(((int32_t)(0x40dccccd /* 6.9f */)));
        *(double*)(&local_c) = 4.2439915824e-314;
        local_14 = 0;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
            x8 = (int64_t)((*(int64_t*)(x22) + 16));
        } else {
            auto call_23_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_23_1);
            x8 = (int64_t)(*(int64_t*)(x22));
        }
        local_8 = (int64_t)(((int32_t)(0x40eccccd /* 7.4f */)));
        *(double*)(&local_c) = 6.365987374e-314;
        local_14 = 0;
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_b0)) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)(x22) = (*(int64_t*)(x22) + 16);
        } else {
            auto call_26_1 = sub_784718(x20, &local_8);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        // 0x781fd8..0x7822f0: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x7822f0 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7822f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x384) = 1;
        auto call_0_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x470));
        auto call_0_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x470));
        auto call_0_3 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x46c)))));
        auto v0_4 = ((((int32_t)(call_0_3)) < ((int32_t)((((int32_t)(call_0_1)) + 50)))) ? ((int32_t)(call_0_3)) : ((int32_t)((((int32_t)(call_0_1)) + 50))));
        auto call_0_5 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x474)))));
        auto v0_6 = ((((int32_t)((((int32_t)(call_0_2)) - 120))) < ((int32_t)(call_0_5))) ? ((int32_t)(call_0_5)) : ((int32_t)((((int32_t)(call_0_2)) - 120))));
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)))->vfunc_54(((int32_t)(v0_4)), 0);
        x20 = (int64_t)(v0_6);
        x21 = (int64_t)(call_0_8);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        *(uint8_t*)((char*)(x21) + 0x14) = 1;
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        auto call_4_2 = sub_68a6ac(((int32_t)x19), ((int32_t)x20), 0, 0, 1, 12.6f);
        auto call_4_3 = sub_14456ec(x21, call_4_2, sp, 0.0f);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x7822f0..0x782480: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x782480 (4668 bytes, 1167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_782480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_e0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, (*(int64_t*)((arg0 + 0x60)) + ((((int32_t)(*(uint8_t*)(&g_data_0x2570168))) != 0) ? 48 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_c8);
        *(double*)(&local_d8) = 4.71083065915e-312;
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)((arg0 + 0x60));
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        RtWeakPtr_InitNull_0x14d90dc(&local_c0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_c0, (*(int64_t*)(arg0) + (*(uint8_t*)(&g_data_0x2570154) << 3)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_c0);
        *(double*)(&local_d8) = 6.32354746005e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)(&g_data_0x2570160))) != 0) ? 32 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_b8);
        *(double*)(&local_d8) = 7.93626426131e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(x23) + 0x154) << 3)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_b0);
        *(double*)(&local_d8) = 1.116169786354e-311;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, *(int64_t*)(arg0));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_a8);
        *(double*)(&local_d8) = 4.710830659085e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)(&g_data_0x257015c))) != 0) ? 24 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_a0);
        *(double*)(&local_d8) = 6.323547460486e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x160))) != 0) ? 32 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_98);
        *(double*)(&local_d8) = 7.93626426115e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x168))) != 0) ? 48 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_90);
        *(double*)(&local_d8) = 9.54898106217e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        RtWeakPtr_CopyAssign_0x14d920c(&local_88, (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(x23) + 0x154) << 3)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_88);
        *(double*)(&local_d8) = 1.1161697864153e-311;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)(&g_data_0x2570164))) != 0) ? 40 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_80);
        *(double*)(&local_d8) = 4.71083065922e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, *(int64_t*)(arg0));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_78);
        *(double*)(&local_d8) = 6.32354746071e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x164))) != 0) ? 40 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_70);
        *(double*)(&local_d8) = 7.936264261594e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x160))) != 0) ? 32 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_68);
        *(double*)(&local_d8) = 9.54898106275e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, *(int64_t*)(arg0));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_60);
        *(double*)(&local_d8) = 1.116169786344e-311;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x160))) != 0) ? 32 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_58);
        *(double*)(&local_d8) = 7.936264262005e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)(&g_data_0x2570158))) != 0) ? 16 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_50);
        *(double*)(&local_d8) = 1.11616978641e-311;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x27) + 0x158))) != 0) ? 16 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_48);
        *(double*)(&local_d8) = 9.548981062866e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x25) + 0x15c))) != 0) ? 24 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_40);
        *(double*)(&local_d8) = 6.32354746115e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x160))) != 0) ? 32 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_38);
        *(double*)(&local_d8) = 7.936264262237e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x164))) != 0) ? 40 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_30);
        *(double*)(&local_d8) = 9.548981063385e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(x23) + 0x154) << 3)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_28);
        *(double*)(&local_d8) = 1.116169786462e-311;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)(arg0) + ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x164))) != 0) ? 40 : 0)));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_20);
        *(double*)(&local_d8) = 4.71083066005e-312;
        x21 = (int64_t)(local_e8);
        if ((uint64_t)(x21) < (uint64_t)(local_f0)) {
            sub_14d90ec(x21, &local_d0);
            *(int64_t*)((char*)(x21) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, *(int64_t*)(arg0));
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, &local_18);
        *(double*)(&local_d8) = 6.32354746122e-312;
        x20 = (int64_t)(local_e8);
        if ((uint64_t)(x20) < (uint64_t)(local_f0)) {
            sub_14d90ec(x20, &local_d0);
            *(int64_t*)((char*)(x20) + 0x8) = local_d8;
            local_e8 = (int64_t)((local_e8 + 16));
        } else {
            sub_784508(&local_e0, &local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        auto call_69_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_69_2);
        x20 = (int64_t)(local_e8);
        x23 = (int64_t)(local_e0);
        if (x20 == x23) {
            loc_7831c8: // loop header
            if (x23 == 0) goto loc_783288;
            if (x23 == x20) goto loc_78327c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x23 != x20);
            x0 = (int64_t)(local_e0);
            goto loc_783280;
        }
        x21 = 0;
        x24 = 8;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, ((x23 + x24) - 8));
            auto call_75_3 = sub_ab01f4(x19, &local_10, 0xfffffffe, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            local_d8 = 0;
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(local_e0) + x24))); // 0x783240
            *(double*)(&local_d0) = d0;
            auto vcall_75_5 = call_75_3->vfunc_13(&local_d0);
            x0 = (int64_t)(vcall_75_5);
            x20 = (int64_t)(local_e8);
            x21 = (int64_t)((x21 + 1));
            x23 = (int64_t)(local_e0);
            x24 = (int64_t)((x24 + 16));
        } while ((uint64_t)(((int64_t)((x20 - x23)) >> 4)) > (uint64_t)(x21));
        goto loc_7831c8;
        loc_78327c:
        x0 = (int64_t)(x23);
        loc_783280:
        local_e8 = (int64_t)(x23);
        auto call_78_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_78_1);
        loc_783288:
        return x0;
        // 0x782480..0x7836bc: 1167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 231 basic blocks (71 unwind)
    }

    // helper @ 0x7836bc (2240 bytes, 560 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7836bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        sub_154e9ac(arg1);
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        sub_14cd32c(&local_80);
        sub_14cd340(&local_80);
        sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), &local_80, 0);
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x90)))) <= (uint64_t)(3)) {
            if ((nzcv & 4u) != 0u) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x94));
                s9 = (float)(*(float*)((char*)(arg0) + 0x98));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x783780
                s0 = (float)((s9 - s8));
                if (fabsf(s0) >= 0.001f) goto loc_7837ac;
                loc_783788: // loop header
                goto loc_7837f0;
            }
            sub_153bc20(&local_50, 0, 0, 0, 255);
            loc_783804:
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_50);
            sub_154ee28(arg1, 0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
        }
        if ((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) <= (uint64_t)(1)) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x94));
            if (x21 == 0) {
                auto call_15_1 = operator_new@plt(104);
                memset@plt(call_15_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_15_1;
                *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_15_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf(((s8 + 1.0f) - s8)), 0.001f); // 0x783898
            s0 = (float)(((s8 + 1.0f) - s8));
            s1 = (float)(1.0f);
            s9 = (float)(1.25f);
            if (fabsf(s0) < 0.001f) {
                d1 = (double)(d9);
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x7838b8
                s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s1); // 0x7838c0
                    d1 = (double)(d9);
                    if (s0 >= s1) goto loc_7838f0;
                    auto call_20_1 = sub_7ca638(2);
                    x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
                    s1 = (float)(((call_20_1 * -1.75f) + 3.0f));
                    goto loc_7838f0;
                }
                s1 = (float)(3.0f);
            }
            loc_7838f0:
            s8 = (float)(((((int32_t)x22) == 6) ? s9 : s1)); // 0x7838f4
            sub_5d7904(g_data_0x256ff20);
            auto call_22_2 = sub_1523624();
            sub_5d7904(g_data_0x256ff20);
            auto call_22_4 = sub_152362c();
            auto call_22_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256ff20, /* sret_x8= */ &local_68);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_5, &local_68, /* sret_x8= */ &local_50);
            auto call_22_8 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(((int32_t)(call_22_2)));
            x22 = (int64_t)(((int32_t)(call_22_4)));
            x23 = (int64_t)(call_22_5);
            if (((call_22_8) & 1) == 0) {
                auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_23_1)));
                x0 = (int64_t)(call_23_2);
                if (x0 != 0) {
                    auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                    x23 = (int64_t)(call_24_1);
                    goto loc_783980;
                }
            }
            x23 = 0;
            loc_783980:
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if (x23 != 0) {
                auto call_27_1 = sub_152282c();
                auto vcall_27_2 = x23->vfunc_4(call_27_1);
                x23 = (int64_t)(((((vcall_27_2) & 1) != 0) ? x23 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_68);
            auto call_28_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            auto call_28_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            auto v28_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)((s8 * ((float)((int32_t)x21))))))));
            auto v28_5 = (((int32_t)(((int32_t)(call_28_2)))) + ((int32_t)(((int32_t)(((((int32_t)(v28_4)) >= 0) ? ((int32_t)(v28_4)) : (((int32_t)(v28_4)) + 1))))) >> 1));
            sub_15506a8(arg1, x23, v28_5, ((int32_t)(call_28_3)), ((int32_t)((s8 * ((float)((int32_t)x21))))), ((int32_t)((s8 * ((float)((int32_t)x22))))), (s8 * ((float)((int32_t)x21))), (s8 * ((float)((int32_t)x22))));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
        }
        if (((int32_t)((((int32_t)x22) & 0xfffffffe))) == 6) {
            sub_154ec14(arg1, 1);
            *(int32_t*)((char*)(arg1) + 0x50) = 0;
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x94));
            s9 = (float)(*(float*)((char*)(arg0) + 0x98));
            if (x21 == 0) {
                auto call_31_1 = operator_new@plt(104);
                memset@plt(call_31_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_31_1;
                *(int64_t*)(call_31_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_31_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x783a9c
            x8 = 255;
            x22 = 255;
            s0 = (float)((s9 - s8));
            if (fabsf(s0) >= 0.001f) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x783ab4
                s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x783ac0
                    if (s0 >= 1.0f) goto loc_783af4;
                    auto call_35_1 = sub_7ca638(1);
                    x8 = (int64_t)(((int32_t)(((call_35_1 * 255.0f) + 0.0f))));
                    goto loc_783af8;
                }
                x8 = 0;
            }
            loc_783af8:
            sub_153bc20(&local_50, 255, 255, 255, ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 7) ? ((int32_t)x22) : ((int32_t)x8)));
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_50);
            local_50 = 0;
            local_58 = (int64_t)(*(int64_t*)((*(int64_t*)(0x2593760) + 1820)));
            auto call_38_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x256ff48, /* sret_x8= */ &local_78);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_2, &local_78, /* sret_x8= */ &local_68);
            auto call_38_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x21 = (int64_t)(call_38_2);
            if (((call_38_5) & 1) == 0) {
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 != 0) {
                    auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                    x21 = (int64_t)(call_40_1);
                    goto loc_783b98;
                }
            }
            x21 = 0;
            loc_783b98:
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if (x21 != 0) {
                auto call_43_1 = sub_152282c();
                auto vcall_43_2 = x21->vfunc_4(call_43_1);
                x21 = (int64_t)(((((vcall_43_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_78);
            sub_155e654(arg1, &local_50, x21, 1.0f);
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
        }
        if ((uint64_t)(((int32_t)((((int32_t)x22) - 1)))) <= (uint64_t)(2)) {
            auto call_46_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
            auto call_46_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 200);
            auto v46_3 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) + 1));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x90));
            x21 = (int64_t)(((int32_t)(call_46_1)));
            x22 = (int64_t)(((int32_t)(call_46_2)));
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            x26 = (int64_t)(v46_3);
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 1) goto loc_783d88;
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x94));
                s9 = (float)(*(float*)((char*)(arg0) + 0x98));
                if (x23 == 0) {
                    auto call_49_1 = operator_new@plt(104);
                    memset@plt(call_49_1, 0, 104);
                    *(int64_t*)((char*)(x27) + 0x10) = call_49_1;
                    *(int64_t*)(call_49_1) = &vtable_TimeMgr;
                    x23 = (int64_t)(call_49_1);
                }
                nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x783c9c
                s0 = (float)((s9 - s8));
                if (fabsf(s0) < 0.001f) goto loc_783d88;
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s8) / s0), 0.0f); // 0x783cb0
                s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s8) / s0));
                if (s0 <= 0.0f) goto loc_783d38;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x783cbc
                s8 = (float)(1.0f);
                if (s0 >= s8) goto loc_783d88;
                auto call_53_1 = sub_7ca638(1);
                s0 = (float)(((call_53_1 * 254.0f) + s8));
                goto loc_783d80;
            }
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(arg0) + 0x94));
            s9 = (float)(*(float*)((char*)(arg0) + 0x98));
            if (x23 == 0) {
                auto call_55_1 = operator_new@plt(104);
                memset@plt(call_55_1, 0, 104);
                *(int64_t*)((char*)(x27) + 0x10) = call_55_1;
                *(int64_t*)(call_55_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_55_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x783d30
            s0 = (float)((s9 - s8));
            if (fabsf(s0) < 0.001f) {
                loc_783d38: // loop header
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s8) / s0), 0.0f); // 0x783d4c
                s0 = (float)(((*(float*)((char*)(x23) + 0x24) - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x783d58
                    if (s0 >= 1.0f) goto loc_783d38;
                    auto call_60_1 = sub_7ca638(1);
                    s0 = (float)(((call_60_1 * -254.0f) + 255.0f));
                    loc_783d80:
                    goto loc_783d8c;
                }
                loc_783d88:
            }
            loc_783d8c:
            sub_153bc20(&local_68, 255, 255, 255);
            sub_14a2f54("[", /* sret_x8= */ &local_50);
            auto call_63_3 = sub_78dc64(*(int64_t*)(0x2575ae0));
            local_40 = 0;
            local_30 = 0;
            local_20 = 0;
            x20 = (int64_t)(call_63_3);
            if (((local_50) & 1) == 0) {
                local_30 = (int64_t)(local_60);
                *(__int128*)(&local_20) = *(__int128*)(&local_50);
            } else {
                sub_5b5b84(&local_20, local_60, local_58);
            }
            sub_153bb9c(&local_10, &local_68);
            sub_16b41f4(x20, arg1, &local_40, &local_20, 1, 1, &local_10);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
        }
        sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
        auto call_70_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_70_2);
        return x0;
        loc_7837ac:
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x21) + 0x24) - s8) / s0), 0.0f); // 0x7837b8
        s0 = (float)(((*(float*)((char*)(x21) + 0x24) - s8) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7837c4
            if (s0 >= 1.0f) goto loc_783788;
            sub_7ca638(1);
            goto loc_7837f0;
        }
        loc_7837f0:
        sub_153bc20(&local_50, 0, 0, 0);
        goto loc_783804;
        loc_783af4:
        x8 = 255;
        goto loc_783af8;
        // 0x7836bc..0x783f7c: 560 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 105 basic blocks (22 unwind)
    }

    // helper @ 0x7840d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7840d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7840d4..0x7840f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7840f0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7840f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7840f0..0x78410c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x78410c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_78410c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((this->m_thisPtr - this->vtable)) >> 3) + 1));
        x9 = (int64_t)(this->vtable);
        x21 = (int64_t)(((int64_t)((this->m_thisPtr - this->vtable)) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((this->m_propertySheetPtr - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_784278;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7841b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7841b8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7841c4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(this->vtable);
            x24 = (int64_t)(this->m_thisPtr);
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(this->m_thisPtr);
                x24 = (int64_t)(this->vtable);
                goto loc_784218;
            }
            x24 = (int64_t)(x23);
            loc_784218:
            this->vtable = x21;
            this->m_thisPtr = x22;
            this->m_propertySheetPtr = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(this);
        loc_784278:
        x19 = 0;
        goto loc_7841c4;
        // 0x78410c..0x7842fc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x7842fc (496 bytes, 124 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7842fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_784468;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7843a8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7843a8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7843b4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_784408;
            }
            x24 = (int64_t)(x23);
            loc_784408:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_784468:
        x19 = 0;
        goto loc_7843b4;
        // 0x7842fc..0x7844ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x7844ec (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7844ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7844ec..0x784508: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x784508 (528 bytes, 132 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_784508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_784694;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_7845b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_7845b8:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_7845c4: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int64_t*)((char*)((x19 + (x21 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x27) - 0x8);
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_78462c;
            }
            x24 = (int64_t)(x23);
            loc_78462c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_784694:
        x19 = 0;
        goto loc_7845c4;
        // 0x784508..0x784718: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x784718 (328 bytes, 82 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_784718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_78483c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_7847c4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_7847c4:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_7847d0: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_78483c:
        x23 = 0;
        goto loc_7847d0;
        // 0x784718..0x784860: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9582cc (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9582cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x9582cc..0x958394: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x95847c (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95847c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0xbe0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xbdb) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, arg1, 0);
        // 0x95847c..0x958540: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xaab62c (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a9b244(arg0, 6);
        // 0xaab62c..0xaab634: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_ab0428(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            x8 = (int64_t)((x22 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5a1c("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b4))) != 0) {
            s8 = (float)(*(float*)((char*)(x23) + 0xa8));
            s9 = (float)(*(float*)((char*)(x23) + 0xac));
        } else {
            sub_8bf6fc();
            sub_12442c4();
            auto call_15_3 = sub_10b09ac();
            float fv15_4 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x78)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            s8 = (float)(fmaxf(fv15_4, 0.0f));
            s9 = (float)(fmaxf(fv15_5, 0.0f));
        }
        x22 = 0;
        x25 = 436;
        x27 = (int64_t)(&vtable_TimeMgr);
        s10 = (float)(0.01f);
        s11 = (float)(1.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_17_3 = sub_ab05ac(arg0, ((int32_t)x22), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s1 = (float)(0.0f);
            if ((((int32_t)(((int32_t)(call_17_3)))) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x23 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x27;
                    x23 = (int64_t)(call_19_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)), 0.0f); // 0xaaf2dc
                s0 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)));
                d1 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0xaaf2e8
                    d1 = (double)(d10);
                    if (s0 >= s8) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0xaaf2f4
                        d1 = (double)(d11);
                        if (s0 < s9) {
                            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaaf300
                            s1 = (float)(((s9 != 0.0f) ? s9 : s0)); // 0xaaf304
                            s1 = (float)((s0 / s1));
                        }
                    }
                }
            }
            *(float*)((char*)(arg0) + x25) = s1;
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(4));
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 16));
        } while (cond_24);
        auto call_25_1 = sub_14a3ed8((arg0 + 432), 5, arg2);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0xaaf0a8..0xaaf3cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xab01f4 (260 bytes, 65 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_aaf0a8(arg0, &local_10, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_7 = sub_ab02f8(arg0, &local_8, ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_0_7);
        return x19;
        // 0xab01f4..0xab02f8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xab0428 (388 bytes, 97 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_ab05ac(arg0, 0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            auto call_1_3 = sub_ab05ac(arg0, 1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_ab05ac(arg0, 2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                    auto call_3_3 = sub_ab05ac(arg0, 3, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_3_3)))) & 1) == 0) goto loc_ab0548;
                }
            }
        }
            loc_ab0590:
        x0 = 1;
        loc_ab0534: // loop header
        return x0;
        loc_ab0548:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_7_3 = sub_ab05ac(arg0, 4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_7_3)));
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_ab0534;
        }
        goto loc_ab0590;
        // 0xab0428..0xab05ac: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xab2884 (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab2884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(double*)((char*)(arg0) + 0x3b0) = 2.121995793e-314;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v0_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v0_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        return sub_aa5b14(arg0);
        // 0xab2884..0xab2928: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xcad504 (216 bytes, 54 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)((arg0 + 4936));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg5)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        *(uint8_t*)((char*)(arg0) + 5056) = 0;
        *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 == 0) goto loc_cad5b0;
            auto vcall_4_1 = x0->vfunc_3();
            if (((vcall_4_1) & 1) == 0) goto loc_cad5b0;
        }
        if ((((int32_t)x22) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x12d0) = 10;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x1 = 17;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1208));
        } else {
            loc_cad5b0:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x1 = 10;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1208));
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)x8);
        return sub_665140(x0, x1, ((int32_t)x20), ((int32_t)x19));
        // 0xcad504..0xcad5dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1241678 (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1241678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95710(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            return sub_12416e0(arg0, (x0 + 32), arg1, (((((int32_t)x21) & 1) != 0) ? 3 : (0 + 1)), 1);
        }
        return x0;
        // 0x1241678..0x12416e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12416e0 (820 bytes, 205 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12416e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = sub_12421c0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            sub_14cf3cc(arg1, /* sret_x8= */ &local_28);
            auto call_1_2 = sub_1429ba8();
            auto call_1_3 = sub_d95908(call_1_2, &local_28);
            x0 = (int64_t)(call_1_3);
            if (x0 != 0) {
                x24 = 0;
                x25 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
                if ((uint64_t)(((int32_t)(x25))) > (uint64_t)(12)) goto loc_1241910;
                x8 = (int64_t)((1 << (((int32_t)x25) & 31)));
                if ((((int32_t)(x8)) & 6400) == 0) {
                    if ((((int32_t)x8) & 12) == 0) goto loc_12417a0;
                    x1 = (int64_t)((x0 + 56));
                    if (((int32_t)x23) < 3) goto loc_12417e4;
                    auto call_6_1 = sub_1242314(arg0, x1, 2, 0);
                    x0 = (int64_t)(call_6_1);
                    x24 = 0;
                    goto loc_1241910;
                }
                if (((int32_t)x23) == 2) {
                    goto loc_12418f4;
                }
            }
            loc_12417d4:
            x24 = 0;
            if (((local_28) & 1) == 0) {
            } else {
                loc_1241918:
                auto call_33_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_33_1);
            }
            loc_1241920:
            if (((int32_t)x24) == 0) {
                if ((((int32_t)x19) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    auto call_38_1 = sub_9ebcec();
                    x0 = (int64_t)(call_38_1);
                }
            }
        }
        return x0;
        loc_12417a0:
        if (((int32_t)x25) == 4) {
            if (((int32_t)x23) == 2) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1241808;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_124186c;
            }
            goto loc_12417d4;
        }
        loc_1241910:
        if (((local_28) & 1) == 0) goto loc_1241920;
        goto loc_1241918;
        loc_12417e4:
        auto call_15_1 = sub_1242534(arg0);
        x0 = (int64_t)(call_15_1);
        x24 = 0;
        if (((int32_t)x23) == 2) {
            if (((int32_t)((((int32_t)x25) & 0xfffffffe))) != 2) {
            } else {
                loc_12418f4:
                auto call_31_1 = sub_12416e0(arg0, arg1, arg2, 3, 1);
                x0 = (int64_t)(call_31_1);
                x24 = 1;
            }
        }
        goto loc_1241910;
        loc_1241808:
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_1241858;
                goto loc_1241868;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_22_1);
            loc_1241858:
            memcpy@plt(x25, x24, x23);
            loc_1241868:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_124186c:
            sub_10813b4(sp, /* sret_x8= */ &local_20);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_12425fc(arg0, *(int32_t*)((char*)(x23) + 0x68));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_12418f4;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x12416e0..0x1241a14: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0x1241a6c (648 bytes, 162 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1241a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg0);
        if (((int32_t)(arg3)) <= 2) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
            if (x20 != x8) {
                do {
                    if (((int32_t)(*(uint8_t*)(x20))) == ((uint8_t)(((int32_t)x1)))) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if (x19 != x9) {
                            do {
                                if (((int32_t)(*(uint16_t*)(x19))) == ((uint16_t)(((int32_t)x2)))) goto loc_1241bc8;
                                x19 = (int64_t)((x19 + 2));
                            } while (x9 != x19);
                        }
                    }
                    x20 = (int64_t)((x20 + 40));
                } while (x20 != x8);
            }
            x0 = 0;
            goto loc_1241c5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x9 != x8) {
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == ((uint8_t)(((int32_t)x1)))) goto loc_1241bec;
                x9 = (int64_t)((x9 + 40));
            } while (x8 != x9);
        }
        local_30 = 0;
        local_10 = (int64_t)(((int32_t)x1));
        local_8 = (int64_t)(((int32_t)x2));
        sub_125402c(((char*)(&local_10) + 8), &local_8, /* sret_x8= */ &local_10);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x25 != *(int64_t*)((char*)(arg0) + 0x1e0)) {
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = 0;
            *(uint8_t*)(x25) = ((int32_t)(local_10));
            *(int64_t*)((x25 + 0x8)) = 0;
            x21 = (int64_t)((x25 + 0x8));
            x23 = (int64_t)((local_10 - x20));
            if (x23 != 0) {
                if ((x23 & (1ULL << 63)) != 0) goto loc_1241c9c;
                auto call_14_1 = operator_new@plt(x23);
                *(int64_t*)((char*)(x25) + 0x8) = call_14_1;
                *(int64_t*)((char*)(x25) + 0x10) = call_14_1;
                *(int64_t*)((char*)(x25) + 0x18) = (call_14_1 + (((int64_t)(x23) >> 1) << 1));
                x21 = (int64_t)(((call_14_1 + (((int64_t)(x23) >> 1) << 1)) - x20));
                x22 = (int64_t)(call_14_1);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                    *(int64_t*)((char*)(x25) + 0x10) = (x22 + x21);
                }
            }
            *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(local_30));
            *(int64_t*)((char*)(arg0) + 0x1d8) = (*(int64_t*)((char*)(arg0) + 0x1d8) + 40);
            if (x20 != 0) goto loc_1241c4c;
            goto loc_1241c58;
        }
        sub_1254168((arg0 + 464), &local_10);
        if (x20 != 0) {
            loc_1241c4c:
            operator_delete@plt(x20);
        }
        loc_1241c58: // loop header
        x0 = 1;
        loc_1241c5c:
        return x0;
        loc_1241bc8:
        x21 = (int64_t)(((int64_t)((x9 - (x19 + 2))) >> 1));
        if ((x9 - (x19 + 2)) != 0) {
            memmove@plt(x19);
        }
        *(int64_t*)((char*)(x20) + 0x10) = (x19 + (x21 << 1));
        goto loc_1241c58;
        loc_1241bec:
        x8 = (int64_t)((x9 + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)((x9 + 0x8)) + 0x8));
        x11 = (int64_t)(*(int64_t*)((x9 + 0x8)));
        if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
            do {
                bool cond_22 = (((int32_t)(*(uint16_t*)(x11))) == ((uint16_t)(((int32_t)x2))));
                x0 = (int64_t)((((int32_t)x0) & ((int32_t)((((int32_t)(*(uint16_t*)(x11))) != ((uint16_t)(((int32_t)x2))))))));
                x11 = (int64_t)((x11 + 0x2));
                if (cond_22) goto loc_1241c5c;
            } while (x10 != x11);
        }
        local_10 = (int64_t)(((int32_t)x2));
        if (x10 != *(int64_t*)((char*)(x9) + 0x18)) {
            *(uint16_t*)(x10) = ((int32_t)x2);
            *(int64_t*)((char*)(x9) + 0x10) = (x10 + 0x2);
            goto loc_1241c58;
        }
        sub_125402c(x8, &local_10);
        goto loc_1241c58;
        loc_1241c9c:
        throw_length_error_0x5ac8b8(x21);
        // 0x1241a6c..0x1241cf4: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0x12421c0 (340 bytes, 85 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12421c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf3cc(arg2, /* sret_x8= */ sp);
        auto call_0_2 = sub_1429ba8();
        auto call_0_3 = sub_d95908(call_0_2, arg1);
        auto call_0_4 = sub_1144714(call_0_3);
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_0_3) + 0x168)) + 0x6c));
        if (x8 == x9) {
        } else {
            loc_1242238:
            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)x22)) goto loc_124222c;
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x10 == x11) goto loc_124222c;
            loc_1242250: // loop header
            bool cond_5 = (((int32_t)(*(uint16_t*)(x10))) == ((uint16_t)(((int32_t)x0))));
            x10 = (int64_t)((x10 + 0x2));
            if (!cond_5) {
                if (x11 != x10) goto loc_1242250;
                goto loc_124222c;
            }
            if (3 >= ((int32_t)x19)) goto loc_12422e4;
            loc_1242274: // loop header
            auto call_9_1 = sub_1144714(x21);
            auto call_9_2 = sub_1241a6c(arg0, ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x168)) + 0x6c))), ((int32_t)(call_9_1)), ((int32_t)x19));
            x19 = (int64_t)(((int32_t)(call_9_2)));
            if (((local_0) & 1) != 0) {
                loc_12422a4: // loop header
                operator_delete@plt(local_10);
            }
            loc_12422ac: // loop header
            return (((int32_t)x19) & 1);
        }
        do {
            if (0 < ((int32_t)x19)) goto loc_1242274;
            loc_12422e4:
            x19 = 0;
            if (((local_0) & 1) != 0) goto loc_12422a4;
            goto loc_12422ac;
            loc_124222c: // loop header
            x8 = (int64_t)((x8 + 40));
        } while (x8 == x9);
        goto loc_1242238;
        // 0x12421c0..0x1242314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1242534 (200 bytes, 50 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (x8 == *(int64_t*)((char*)(x19) + 0x188)) {
        } else {
            loc_1242574:
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) goto loc_1242568;
        }
        do {
            if (x8 != x20) {
                x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
                if ((x8 - (x20 + 4)) != 0) {
                    memmove@plt(x20);
                }
                *(int64_t*)((char*)(x19) + 0x190) = (x20 + (x21 << 2));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                return sub_9ebcec();
            }
            return x0;
            loc_1242568: // loop header
            x20 = (int64_t)((x20 + 4));
        } while (x8 == x20);
        goto loc_1242574;
        // 0x1242534..0x12425fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x125402c (316 bytes, 79 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125402c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) > -3) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) < (uint64_t)((((int64_t)(x21) >> 1) + 1))) ? (((int64_t)(x21) >> 1) + 1) : (*(int64_t*)((char*)(arg0) + 0x10) - x20));
            auto v1_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? v1_1 : 0x7fffffffffffffff);
            x24 = (int64_t)(((int64_t)(x21) >> 1));
            x25 = (int64_t)(v1_2);
            if (x25 != 0) {
                if ((x25 & (1ULL << 63)) != 0) goto loc_1254114;
                auto call_3_1 = operator_new@plt((x25 << 1));
                x0 = (int64_t)(call_3_1);
                x23 = (int64_t)(call_3_1);
                goto loc_12540a4;
            }
            x23 = 0;
            loc_12540a4:
            *(uint16_t*)((x23 + (x24 << 1))) = ((int32_t)(*(uint16_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 1)));
            x24 = (int64_t)(((x23 + (x24 << 1)) + 0x2));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_6_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1254114:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x125402c..0x1254168: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1254168 (616 bytes, 154 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1254384;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12541fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(uint8_t*)((x0 + (x22 * 40))) = ((int32_t)(*(uint8_t*)(arg1)));
            *(int64_t*)(((x0 + (x22 * 40)) + 0x8)) = 0;
            x9 = 40;
            x23 = (int64_t)((x0 + (x22 * 40)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(((x0 + (x22 * 40)) + 0x8));
            if (x24 != 0) {
                if ((x24 & (1ULL << 63)) != 0) goto loc_1254394;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = call_6_1;
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x18) = (call_6_1 + (((int64_t)(x24) >> 1) << 1));
                *(int64_t*)(x28) = call_6_1;
                memcpy@plt(call_6_1, x25, x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = (call_6_1 + x24);
                x0 = (int64_t)(arg0);
                x9 = 40;
                x21 = (int64_t)(x22);
                x26 = (int64_t)(call_6_1);
            }
            *(uint8_t*)((char*)((x0 + (x22 * 40))) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x20)));
            x8 = (int64_t)((x0 + (x26 * x9)));
            x9 = (int64_t)((x23 + 40));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x28)));
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1254364:
                    return x0;
                }
                loc_1254334: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_1254334;
            goto loc_1254364;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1254384:
        x0 = 0;
        goto loc_12541fc;
        loc_1254394:
        throw_length_error_0x5ac8b8(x28);
        // 0x1254168..0x12543d0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127897c (152 bytes, 38 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd))) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) != 3) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                            ((RtObject*)((arg0 + 400)))->vfunc_3();
                            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) goto loc_12789fc;
                        }
                    }
                }
            }
        }
        return 0;
        loc_12789fc:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_40();
        // 0x127897c..0x1278a14: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1337ef0 (368 bytes, 92 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            x24 = 0;
            x25 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_127897c(x20);
                x21 = (int64_t)(call_6_3);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1271f48(x21);
                x19 = (int64_t)((x19 + 8));
                x24 = (int64_t)((((int32_t)x24) | ((int32_t)x20)));
                x25 = (int64_t)((((int32_t)x25) | ((int32_t)(call_10_2))));
            } while (x23 != x19);
            x8 = (int64_t)((((int32_t)x24) & ((int32_t)((((int32_t)x25) ^ 1)))));
            goto loc_133800c;
        }
        x8 = 0;
        loc_133800c:
        return (((int32_t)x8) & 1);
        // 0x1337ef0..0x1338060: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1338060 (992 bytes, 248 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x20 = (int64_t)(((int32_t)(arg1)));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            x21 = 0x2513070;
            x26 = 0x5fe698;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_127897c(x22);
                x0 = (int64_t)(call_6_2);
                if (((x0) & 1) != 0) {
                    if ((((int32_t)x20) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x19);
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x68))) & 1) == 0) {
                            x23 = (int64_t)(call_13_1);
                            x21 = (int64_t)RtWeakPtr_Resolve(x19);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 272));
                            auto call_17_4 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_4, &local_8, /* sret_x8= */ &local_30);
                            auto call_17_6 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                            int64_t prev_x20_17 = x20;
                            x20 = (int64_t)(x26);
                            x22 = (int64_t)(((int32_t)prev_x20_17));
                            x23 = (int64_t)(call_17_4);
                            if (((call_17_6) & 1) != 0) {
                                x24 = 0;
                                x26 = (int64_t)(x20);
                            } else {
                                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_19_1)));
                                x0 = (int64_t)(call_19_2);
                                x26 = (int64_t)(x20);
                                if (x0 != 0) {
                                    auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                                    x24 = (int64_t)(call_20_1);
                                } else {
                                    x24 = 0;
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            local_20 = 0;
                            local_10 = 0;
                            x8 = (int64_t)((x24 + 0x8));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                *(__int128*)(&local_10) = *(__int128*)(x8);
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13383c0;
                                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                                    if (x23 != 0) goto loc_13382d8;
                                    goto loc_13382e8;
                                }
                                auto call_28_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x25 = (int64_t)(call_28_1);
                                x26 = (int64_t)(x20);
                                loc_13382d8:
                                memcpy@plt(x25, x24, x23);
                                loc_13382e8:
                                *(uint8_t*)((char*)(x25) + x23) = 0;
                            }
                            sub_6aa9dc(x21, x26, &local_10);
                            x20 = (int64_t)(((int32_t)x22));
                            x21 = 0x2513070;
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_38_2 = sub_1271678(x22);
                    x0 = (int64_t)(call_38_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x28 != x19);
        }
        return x0;
        loc_13383c0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1338060..0x1338440: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d2, classCallers=22)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x14a3ed8 (752 bytes, 188 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0, d7 = 0.0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            x9 = (int64_t)((arg0 + 4));
            x10 = (int64_t)(((int32_t)x20));
            s0 = (float)(0.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x10));
                x10 = (int64_t)((x10 - 1));
                s0 = (float)((s0 + *(float*)(prev_x9_2)));
            } while (x10 != 0);
            s1 = (float)(1.0f);
            s8 = (float)((1.0f / s0));
            if (((int32_t)x20) < 1) goto loc_14a407c;
            x9 = (int64_t)((arg0 + 8));
            s0 = (float)(0.0f);
            s2 = (float)(0.000001f);
            d3 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s4 = (float)(100.0f);
            s5 = (float)(0.01f);
            d6 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x9) - 0x4)), s2); // 0x14a3f64
                s7 = (float)((s8 * *(float*)((char*)(x9) - 0x4)));
                s16 = (float)(0.0f);
                if (s7 >= s2) {
                    float vl6_1_y = ((*(float*)((char*)(x9) + 0x4) + simd_lane_f32(d6, 1)) - ((s1 / s7) + (s1 / s7)));
                    double fv6_2 = simd_pack_f32x2((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)), (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    float vl6_3_x = ((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)) + (((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)));
                    float vl6_4_y = ((vl6_1_y / ((s1 / s7) + (s1 / s7))) + (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    nzcv = arm64_fcmp_nzcv((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s5); // 0x14a3f9c
                    s16 = (float)((((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))) > s5) ? fminf((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s4) : s5)); // 0x14a3fa0
                    s16 = (float)((s7 * s16));
                }
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
                s0 = (float)((s0 + s16));
            } while (x8 != 0);
            if (x2 == 0) goto loc_14a4084;
            loc_14a3fbc: // loop header
            auto call_9_1 = sub_155806c(x2);
            x9 = (int64_t)((((int32_t)x20) - 1));
            s0 = (float)(call_9_1);
            if (x9 <= 0) goto loc_14a4168;
            loc_14a3fcc: // loop header
            x8 = 0;
            x9 = (int64_t)(((int32_t)(x9)));
            x10 = (int64_t)((arg0 + 8));
            s1 = (float)(0.000001f);
            d2 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s3 = (float)(100.0f);
            s4 = (float)(0.01f);
            s5 = (float)(0.0f);
            s6 = (float)(1.0f);
            d7 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x10) - 0x4)), s1); // 0x14a4010
                s16 = (float)((s8 * *(float*)((char*)(x10) - 0x4)));
                s17 = (float)(0.0f);
                if (s16 >= s1) {
                    float vl12_1_y = ((*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d7, 1)) - ((s6 / s16) + (s6 / s16)));
                    double fv12_2 = simd_pack_f32x2((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)), (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    float vl12_3_x = ((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)) + (((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)));
                    float vl12_4_y = ((vl12_1_y / ((s6 / s16) + (s6 / s16))) + (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    nzcv = arm64_fcmp_nzcv((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s4); // 0x14a4048
                    s17 = (float)((((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))) > s4) ? fminf((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s3) : s4)); // 0x14a404c
                    s17 = (float)((s16 * s17));
                }
                nzcv = arm64_fcmp_nzcv(s0, (s5 + s17)); // 0x14a4058
                s5 = (float)((s5 + s17));
                if (s0 <= s5) goto loc_14a416c;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 < x9);
            goto loc_14a416c;
        }
        s8 = (float)(INFINITY);
        loc_14a407c:
        s0 = (float)(0.0f);
        if (x2 != 0) goto loc_14a3fbc;
        loc_14a4084:
        auto call_18_1 = sub_14ceebc(s0, 0.0f);
        auto v18_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_4 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624)) << 3));
        auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
        auto v18_6 = ((v18_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_4)) & 1)))) & 0x9908b0df) ^ v18_5) ^ ((uint64_t)(v18_6) >> 1));
        *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624));
        auto v18_7 = (((uint64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v18_8 = (0x9d2c5680 & ((v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) << 7));
        auto v18_9 = (0xefc60000 & ((v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))) << 15));
        auto v18_10 = (v18_9 ^ (v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))));
        float fv18_11 = ((fmaxf(s0, 0.0f) - fminf(s0, 0.0f)) * (((float)((uint64_t)((v18_10 ^ ((uint64_t)(v18_10) >> 18))))) * 2.3283064e-10f));
        x9 = (int64_t)((((int32_t)x20) - 1));
        s0 = (float)((fminf(s0, 0.0f) + fv18_11));
        if (x9 > 0) goto loc_14a3fcc;
        loc_14a4168:
        x8 = 0;
        loc_14a416c:
        if (((int32_t)x20) >= 1) {
            x9 = (int64_t)(((int32_t)x20));
            x10 = (int64_t)((arg0 + 8));
            d0 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) - 0x4), 0.0f); // 0x14a4184
                if (*(float*)((char*)(x10) - 0x4) > 0.0f) {
                    *(float*)(x10) = (*(float*)(x10) + s0);
                    *(float*)((char*)(x10) + 0x4) = (*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d0, 1));
                }
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
        }
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0xc) = ((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8)));
        return *(int32_t*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4)));
        // 0x14a3ed8..0x14a41c8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x154ec14 (12 bytes, 3 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x57) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x154ec14..0x154ec20: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x155e654 (244 bytes, 61 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_1551c9c(arg0);
        auto call_0_2 = sub_1523624(arg2);
        auto call_0_3 = sub_152362c(arg2, (((float)((int32_t)(((int32_t)(call_0_2))))) * farg0));
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_0_2))))) * farg0))));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(v0_4)) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)x0)) * farg0))));
            x26 = 0;
            do {
                if (((int32_t)((((int32_t)x9) + ((int32_t)x23)))) >= 1) {
                    x27 = 0;
                    do {
                        auto call_4_1 = sub_15506a8(arg0, arg2, (((int32_t)(*(int32_t*)(arg1))) + ((int32_t)x26)), (((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))), ((int32_t)x22), ((int32_t)x23));
                        x0 = (int64_t)(call_4_1);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + ((int32_t)x23)));
                    } while (((int32_t)(x27)) < ((int32_t)((((int32_t)(x9)) + ((int32_t)x23)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                }
                x26 = (int64_t)((((int32_t)x26) + ((int32_t)x22)));
            } while (((int32_t)(x26)) < ((int32_t)((((int32_t)x8) + ((int32_t)x22)))));
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        *(int64_t*)((char*)(arg0) + 0x30) = x25;
        return x0;
        // 0x155e654..0x155e748: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x2398db0) ---
    //   [0] 0x77fa70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x77fc54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x77fe80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x77ff70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x77ff94  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x780998  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x780990  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x7819e0  own implementation (rendered above); introduced by StandardLevelIntro
    //   [30] 0x783f7c  own implementation (rendered above); introduced by IntroCinema
};
