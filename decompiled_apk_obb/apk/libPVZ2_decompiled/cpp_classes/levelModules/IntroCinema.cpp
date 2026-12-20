// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IntroCinema | VTable: 0x2398db0 (31 virtual slots) | type_info 0x2398f70
// C++ name: IntroCinema
// Inheritance (RTTI primary bases): IntroCinema -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class IntroCinema : public StandardLevelIntro {
public:
    // Member Fields (13 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570130) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("IntroCinema", call_1_2, g_data_0x77fad8);
            sub_77fb8c();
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
    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_a96200(arg0);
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

    // helper @ 0x77fb8c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77fb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IntroCinema";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x77fc5c, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x77fb8c..0x77fc54: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x78410c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto sub_78410c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((this->ptr_8 - this->vtable)) >> 3) + 1));
        x9 = (int64_t)(this->vtable);
        x21 = (int64_t)(((int64_t)((this->ptr_8 - this->vtable)) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((this->ptr_10 - x9));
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
            x24 = (int64_t)(this->ptr_8);
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(this->ptr_8);
                x24 = (int64_t)(this->vtable);
                goto loc_784218;
            }
            x24 = (int64_t)(x23);
            loc_784218:
            this->vtable = x21;
            this->ptr_8 = x22;
            this->ptr_10 = (x19 + (x26 << 3));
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

    // helper @ 0x9bb5d8 (976 bytes, 244 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto v0_2 = ((call_0_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 2));
        x19 = (int64_t)(arg3);
        x23 = 20;
        if (((int32_t)(*(int32_t*)((char*)(v0_2) + 0xx230))) == 3) {
            std::string sso_10 = "Play_Plant_Water";
            sub_10b0608(arg3, &sso_10, 0.0f);
        }
        sso_10 = "Play_Plant";
        sub_10b0608(arg3, &sso_10, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg3 + 272));
        auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v9_2 == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "ghostpepper", 11);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_10_2);
            if (((int32_t)(((int32_t)(call_10_1)))) != 0) goto loc_9bb774;
            goto loc_9bb8e4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_9bb774:
        auto call_13_1 = sub_ce4d8c();
        auto call_13_2 = sub_1230edc();
        auto call_13_3 = sub_aa1efc(call_13_1, call_13_2);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x18))));
        *(float*)(&local_14) = (*(float*)((char*)(arg3) + 0x1c) + -15.0f);
        auto vcall_13_4 = arg3->vfunc_44((*(float*)((char*)(arg3) + 0x1c) + -15.0f), -15.0f);
        sub_ac46dc(call_13_3, &local_10, (((int32_t)(vcall_13_4)) + 1));
        auto call_13_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_13_6) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANT_PLANTED") + 0xd);
        *(__int128*)(call_13_6) = *(__int128*)("POPANIM_EFFECTS_PLANT_PLANTED");
        *(uint8_t*)((char*)(call_13_6) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ sp);
        x20 = (int64_t)(call_13_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x20, x19, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sso_10 = "animation";
        auto call_19_2 = sub_1232824(x20, &sso_10, 0);
        x0 = (int64_t)(call_19_2);
        loc_9bb8e4:
        return x0;
        // 0x9bb5d8..0x9bb9a8: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xa96200 (104 bytes, 26 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a96200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25780f8) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("MoveBoard", call_1_2, g_data_0xa962d0);
            sub_a96328();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25780f8));
        }
        return x0;
        // 0xa96200..0xa96268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x126f438 (3640 bytes, 910 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_126e3b4(arg0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg3);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x12a) = ((int32_t)((((int32_t)(((int32_t)(arg7)))) & 1)));
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) | ((int32_t)(((int32_t)(arg1))))))) >= 0))) & ((int32_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0))));
        *(uint8_t*)((char*)(arg0) + 0xc0) = ((int32_t)(v0_3));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(((int32_t)(arg7)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((arg0 + 272));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg6)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(v0_3)) == 1) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)x26);
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)x27);
            if (x8 != 0) {
                *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232))))));
                *(float*)(&local_34) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f);
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
                arg0->vfunc_13(&local_30, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))));
            }
        }
        sub_1270308(arg0);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x25);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x25 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x26 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_9_2 = sub_148133c(x25, (x26 + 8));
        auto v9_3 = ((((int32_t)((((int32_t)(call_9_2)) - 1))) > ((int32_t)x24)) ? ((int32_t)x24) : ((int32_t)((((int32_t)(call_9_2)) - 1))));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(((((int32_t)x24) > 0) ? ((int32_t)(v9_3)) : 0)));
        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_15_2 = sub_14808d4(x24, (x23 + 8));
        auto v15_3 = ((((int32_t)x26) > 0) ? ((int32_t)(((((int32_t)x26) < ((int32_t)(call_15_2))) ? ((int32_t)x26) : ((int32_t)(call_15_2))))) : 0);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(v15_3));
        sub_126f2e8(arg0);
        sub_1270420(arg0);
        sub_12708bc(arg0, 0);
        sub_1270e38(arg0);
        auto vcall_15_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_15_8));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_15_8) + 0x8));
        if (x24 != x25) {
            do {
                x24->vfunc_5(arg0);
                x24 = (int64_t)((x24 + 48));
            } while (x25 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_7();
        auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_20_2)))))); // 0x126f738
        auto v20_3 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_20_2)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_20_2)));
        *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v20_3)))));
        sub_12714fc(arg0, 1, ((float)((int32_t)(((int32_t)(v20_3))))), ((float)((int32_t)(((int32_t)(vcall_20_2))))));
        auto call_20_5 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_5);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_20_5) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_20_5) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_20_5) + 0x1c) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        auto call_24_2 = sub_1060a78();
        auto call_24_3 = sub_9da144(x23, call_24_2);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)(call_24_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x23 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((arg0 + 288), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(72);
            memset@plt(call_27_1, 0, 72);
            *(int64_t*)(call_27_1) = &vtable_AudioMgr;
            *(int64_t*)((call_27_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = (call_27_1 + 0x18);
            auto call_27_3 = operator_new@plt(16);
            *(int32_t*)(call_27_3) = 0;
            *(int64_t*)((char*)(call_27_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_27_1 + 56)), call_27_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_27_1 + 48)), call_27_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_27_1) + 0x28) = call_27_3;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_a38e48(x8, arg0);
        Plant_GetAnimRig_0x783f8c(arg0);
        sub_5c85e4();
        auto call_28_4 = sub_64be3c(arg0);
        x23 = (int64_t)(((int32_t)(call_28_4)));
        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x24 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)((((int32_t)x23) + 1))), /* sret_x8= */ &local_30);
        Plant_GetAnimRig_0x783f8c(arg0);
        auto call_30_3 = sub_5c85d8();
        sub_a38ea8(x24, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), call_30_3);
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x25 == 0) {
            auto call_33_1 = operator_new@plt(72);
            memset@plt(call_33_1, 0, 72);
            *(int64_t*)(call_33_1) = &vtable_AudioMgr;
            *(int64_t*)((call_33_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = (call_33_1 + 0x18);
            auto call_33_3 = operator_new@plt(16);
            *(int32_t*)(call_33_3) = 0;
            *(int64_t*)((char*)(call_33_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_33_1 + 56)), call_33_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_33_1 + 48)), call_33_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_33_1) + 0x28) = call_33_3;
            *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)x23), /* sret_x8= */ &local_30);
        sub_a38ea8(x25, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_36_1 = sub_ce4d8c();
        auto call_36_2 = sub_965c54();
        auto call_36_3 = sub_a84a1c(*(int64_t*)((char*)(call_36_1) + 0x3e0), call_36_2);
        if (call_36_3 != 0) {
            auto call_37_1 = sub_96a110();
            if (((call_37_1) & 1) == 0) goto loc_1270054;
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x23 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
        }
        auto call_40_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x22);
        auto call_40_4 = sub_1182bfc(call_40_1, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x24 = (int64_t)(((int32_t)(call_40_4)));
        if (((int32_t)x21) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_45_2 = sub_c6d914(x25);
            if ((((int32_t)(((int32_t)(call_45_2)))) & 1) != 0) goto loc_126fc08;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_51_2 = sub_c6d914(x22);
            if ((((int32_t)(((int32_t)(call_51_2)))) & 1) != 0) {
                loc_126fc08: // loop header
                sub_10cc830(x23, ((int32_t)x24));
                auto call_52_2 = sub_10cc830(x23, ((int32_t)x24));
                x22 = (int64_t)(((int32_t)(call_52_2)));
                if (((int32_t)x21) == 0) goto loc_126fcdc;
                int64_t prev_x21_53 = x21;
                x21 = (int64_t)((((int32_t)x21) == 5));
                x25 = (int64_t)((((int32_t)((((int32_t)prev_x21_53) == 4))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                goto loc_126fd18;
            }
        }
        sub_ce4d8c();
        auto call_54_2 = sub_aa1ce8();
        x25 = (int64_t)(call_54_2);
        if (x25 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if (x0 == 0) goto loc_126fec0;
            x26 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_12700b8;
            auto call_57_1 = operator_new@plt(x0);
            local_40 = (int64_t)((call_57_1 + (x26 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
            x22 = (int64_t)(call_57_1);
            x25 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if ((*(int64_t*)((char*)(x25) + 0x38) - x1) <= 0) goto loc_126fe14;
            memcpy@plt(x22, x1, x25);
            local_38 = (int64_t)((x22 + x25));
            if (x25 == 0) goto loc_126fe14;
            x8 = (int64_t)(((uint64_t)(x25) >> 3));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            if ((uint64_t)(x9) > (uint64_t)(8)) goto loc_126fe24;
            x9 = (int64_t)(x22);
            x25 = 0;
            goto loc_126fe94;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_126fec0:
        auto call_82_1 = sub_14ceebc();
        auto v82_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_3 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624)) << 3));
        auto v82_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_5 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397) - (((uint64_t)(v82_4) >> 1) * 624)) << 3));
        auto v82_6 = ((v82_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v82_3)) & 1)))) & 0x9908b0df) ^ v82_5) ^ ((uint64_t)(v82_6) >> 1));
        *(int64_t*)((char*)(call_82_1) + 0x1380) = ((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 312));
        auto call_82_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_82_9, &local_10, /* sret_x8= */ &local_30);
        auto call_82_11 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_82_9);
        x22 = (int64_t)(*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)));
        if (((call_82_11) & 1) == 0) {
            auto call_83_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_83_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_83_1)));
            x0 = (int64_t)(call_83_2);
            if (x0 != 0) {
                auto call_84_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_84_1);
                goto loc_126ffb0;
            }
        }
        x21 = 0;
        loc_126ffb0:
        auto v86_1 = ((0x9d2c5680 & (((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22) << 7)) ^ ((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22));
        float fv86_2 = ((float)((uint64_t)((((0xefc60000 & (v86_1 << 15)) ^ v86_1) ^ ((uint64_t)(((0xefc60000 & (v86_1 << 15)) ^ v86_1)) >> 18)))));
        RtWeakPtr_Reset_0x14d9154(&local_30, (fv86_2 * 2.3283064e-10f), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv(((fv86_2 * 2.3283064e-10f) + 0.0f), *(float*)((char*)(x21) + 0x1bc)); // 0x1270004
        if (((fv86_2 * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(x21) + 0x1bc)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x21 != 0) {
                auto call_88_1 = sub_aab784(x21);
                if (((call_88_1) & 1) == 0) {
                    auto call_89_1 = sub_aab7bc(x21);
                    if (((call_89_1) & 1) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xe0))) == 5) {
                            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                        }
                    }
                }
            }
        }
        loc_1270054:
        if ((((int32_t)x20) & 1) != 0) {
            loc_1270058:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_109(1);
        }
        loc_127006c:
        auto vcall_94_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_8();
        x0 = (int64_t)(vcall_94_1);
        return x0;
        loc_126fcdc:
        auto call_61_1 = sub_10ccc18(x23, ((int32_t)x24), 4);
        auto v61_2 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(call_61_1))))) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0))));
        auto call_61_3 = sub_10ccc18(x23, ((int32_t)x24), 5);
        x21 = (int64_t)(((int32_t)(call_61_3)));
        x25 = (int64_t)(v61_2);
        loc_126fd18:
        x22 = (int64_t)((((int32_t)x22) == 5));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x23 != 0) {
            auto call_63_1 = sub_aab784(x23);
            if (((call_63_1) & 1) == 0) {
                auto call_64_1 = sub_aab7bc(x23);
                if (((call_64_1) & 1) == 0) {
                    x21 = (int64_t)((((int32_t)x22) | ((int32_t)x21)));
                    if ((((int32_t)x25) & 1) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                    }
                    if ((((int32_t)x21) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)))) != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x4), 3.4028235e+38f); // 0x126fd84
                            if (*(float*)((char*)(x22) + 0x4) >= 3.4028235e+38f) goto loc_1270054;
                        }
                        x21 = (int64_t)TimeMgr::GetInstance();
                        *(int32_t*)(x22) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                        *(int32_t*)((char*)(x22) + 0x4) = 0x7f7fffff;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = 1;
                        sub_1279f84(arg0);
                        arg0->vfunc_52(0);
                        if ((((int32_t)x20) & 1) != 0) goto loc_1270058;
                        goto loc_127006c;
                    }
                }
            }
        }
        goto loc_1270054;
        loc_126fe14:
        operator_delete@plt(x22);
        goto loc_126fec0;
        loc_126fe24:
        int64_t prev_x9_76 = x9;
        x9 = (int64_t)((x22 + ((x9 - (((x9 & 7) == 0) ? 8 : (x9 & 7))) << 3)));
        x10 = (int64_t)((x22 + 32));
        x11 = (int64_t)((prev_x9_76 - (((prev_x9_76 & 7) == 0) ? 8 : (prev_x9_76 & 7))));
        d0 = (double)(simd_splat_gpr(((int32_t)x24)));
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        do {
            d3 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)(x10), 0), d0)); // 0x126fe60
            d4 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)((x10 - 32)), 0), d0)); // 0x126fe64
            d3 = (double)(simd_xtn_4h(d3)); // 0x126fe68
            d4 = (double)(simd_xtn_4h(d4)); // 0x126fe6c
            d2 = (double)(simd_orr_8b(d2, d3)); // 0x126fe70
            d1 = (double)(simd_orr_8b(d1, d4)); // 0x126fe74
            x10 = (int64_t)((x10 + 64));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_orr_8b(d2, d1)); // 0x126fe7c
        d1 = (double)(simd_ext_8b(d0, d0, 4)); // 0x126fe80
        d0 = (double)(simd_orr_8b(d0, d1)); // 0x126fe84
        double prev_d0_78_1 = d0;
        d0 = (double)(simd_orr_8b(d0, simd_splat(simd_lane_elem(d0, 6)))); // 0x126fe8c
        x25 = (int64_t)(((uint16_t)simd_lane_u16(d0, 0)));
        loc_126fe94:
        x8 = (int64_t)((x22 + (x8 << 3)));
        do {
            int64_t prev_x9_80 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(int32_t*)(prev_x9_80))) == ((int32_t)x24))))));
        } while (x8 != x9);
        operator_delete@plt(x22);
        if ((((int32_t)x25) & 1) != 0) goto loc_126fc08;
        goto loc_126fec0;
        loc_12700b8:
        throw_length_error_0x5ac8b8(&local_30);
        // 0x126f438..0x1270270: 910 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 138 basic blocks (20 unwind)
    }

    // helper @ 0x127caa8 (244 bytes, 61 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127caa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b8))) == 0));
        return ((int32_t)x19);
        // 0x127caa8..0x127cb9c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d2, classCallers=14)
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
