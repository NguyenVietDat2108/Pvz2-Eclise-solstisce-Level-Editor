// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantfoodTutorialIntro | VTable: 0x24c01c8 (30 virtual slots) | type_info 0x24c02c0
// C++ name: PlantfoodTutorialIntro
// Inheritance (RTTI primary bases): PlantfoodTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantfoodTutorialIntro : public StandardLevelIntro {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_5c; // +0x5c
    uint8_t u8_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x12f2e14 (104 bytes, 26 instructions)
    // strings: ["PlantfoodTutorialIntro"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590ae0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590ae0) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("PlantfoodTutorialIntro", call_1_2, g_data_0x12f2e7c);
            sub_12f2f48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590ae0));
        }
        return x0;
        // 0x12f2e14..0x12f2e7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12f3008 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12f3008..0x12f3010: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12f6580 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantfoodTutorialIntro;
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_80);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_78);
                goto loc_12f65d8;
            }
            x0 = (int64_t)(x21);
            loc_12f65d8:
            this->ptr_80 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 104));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x12f6580..0x12f662c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12f662c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantfoodTutorialIntro;
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_80);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_78);
                goto loc_12f6684;
            }
            x0 = (int64_t)(x21);
            loc_12f6684:
            this->ptr_80 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 104));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12f662c..0x12f66e0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12f3b18 (1320 bytes, 330 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        auto call_0_1 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = StandardLevelIntro_vfunc_7_0x9e55e0(this);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_10b921c(this);
            *(uint8_t*)((char*)(call_2_1) + 0x70) = 1;
            auto call_2_2 = sub_10b921c(this);
            *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x12f4040);
            local_98 = (int64_t)(&vtable_Sexy_Delegate0);
            x0 = (int64_t)(call_2_2);
            x8 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0xc8));
            x9 = (int64_t)(&vtable_Sexy_Delegate0);
            x21 = (int64_t)(&local_98);
            x22 = (int64_t)(&vtable_Sexy_Delegate0);
            if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
                *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
                *(int64_t*)(x8) = x9;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x21 + 8));
                *(int64_t*)((char*)(x8) + 0x28) = local_c0;
                *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
            } else {
                sub_5c433c((x0 + 192), &local_98);
            }
            auto call_5_1 = sub_10b921c(this);
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12f3844);
            local_68 = (int64_t)((x22 + 16));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_5_1) + 0x1c8));
            if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
                *(int64_t*)(x9) = x8;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_90;
                *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
            } else {
                sub_5c433c((x0 + 448), &local_68);
            }
            auto call_8_1 = sub_10b921c(this);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12f4098);
            local_38 = (int64_t)((x22 + 16));
            x0 = (int64_t)(call_8_1);
            x8 = (int64_t)((x22 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_8_1) + 0x1e8));
            if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
                *(int64_t*)(x9) = x8;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_60;
                *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
            } else {
                sub_5c433c((x0 + 480), &local_38);
            }
            auto call_11_1 = sub_10b921c(this);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12f41c4);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
            local_30 = (int64_t)(g_data_0x12f66fc);
            x0 = (int64_t)(call_11_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x288));
            x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
            if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
                *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
                *(int64_t*)(x8) = x9;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
                *(int64_t*)((char*)(x8) + 0x28) = local_30;
                *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
            } else {
                sub_681de8((x0 + 640), &local_8);
            }
            local_e0 = (int64_t)(this);
            local_e8 = 1;
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f4294);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_PlantGroup);
            local_f0 = (int64_t)(g_data_0x12f6718);
            sub_96c4d8(*(int64_t*)(0x2513070), 0xc3497c, &local_c8);
            local_e8 = 1;
            local_e0 = (int64_t)(this);
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f42b4);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
            local_f0 = (int64_t)(g_data_0x12f6734);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6ac, &local_c8);
            local_e0 = (int64_t)(this);
            local_e8 = 1;
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f4324);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
            local_f0 = (int64_t)(g_data_0x12f6734);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_c8);
            local_e0 = (int64_t)(this);
            local_e8 = 1;
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f439c);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
            local_f0 = (int64_t)(g_data_0x12f6750);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_c8);
            local_e0 = (int64_t)(this);
            local_e8 = 1;
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f43f4);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_CollectablePlantfood);
            local_f0 = (int64_t)(g_data_0x12f676c);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe680, &local_c8);
            local_e0 = (int64_t)(this);
            local_e8 = 1;
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f44f8);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
            local_f0 = (int64_t)(g_data_0x12f6788);
            sub_96c4d8(*(int64_t*)(0x2513070), 0x64c3a4, &local_c8);
            local_e8 = 1;
            local_e0 = (int64_t)(this);
            *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x12f4510);
            local_c8 = (int64_t)(&vtable_Sexy_Delegate1_int);
            local_f0 = (int64_t)(g_data_0x12f67a4);
            auto call_14_7 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6b0, &local_c8);
            x0 = (int64_t)(call_14_7);
        }
        return x0;
        // 0x12f3b18..0x12f4040: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x12f370c (312 bytes, 78 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        StandardLevelIntro_vfunc_17_0x9e5170(this);
        auto call_0_2 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            this->u8_70 = 0;
            this->i32_5c = -1;
            auto call_1_1 = sub_1444ed4();
            auto call_1_2 = sub_8ae4cc(call_1_1, 65, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((this + 104), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_12425fc(vcall_3_1, 5);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x12f370c..0x12f3844: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaa1334 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x308);
        // 0xaa1334..0xaa133c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1081284 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(122)) {
            return *(int64_t*)((char*)(0x1c0e645) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return 0;
        // 0x1081284..0x10812a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10813b4 (612 bytes, 153 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10813b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 41, /* sret_x8= */ &local_8);
        x23 = (int64_t)((arg0 + 1));
        loc_1081474: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            auto call_8_2 = sub_1081284(*(int32_t*)((char*)(x21) + 0x68));
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)(arg0));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 == 0) goto loc_108156c;
                if (x8 == -1) goto loc_10815b0;
                auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x10)), x21, x8);
                if (((int32_t)(call_11_1)) == 0) goto loc_108156c;
            }
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_1081474;
        }
        sub_14ea1fc(&local_8);
        auto call_16_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_2);
        goto loc_1081574;
        loc_108156c:
        auto call_13_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_13_1);
        loc_1081574: // loop header
        return x0;
        loc_10815b0:
        throw_length_error_0x6aab58(arg0);
        // 0x10813b4..0x1081618: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1081618 (284 bytes, 71 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1081284();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = strlen@plt(x20);
            x21 = (int64_t)(call_1_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1081710;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_1081694;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_10816b4;
            goto loc_10816c4;
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10816e4:
        return x0;
        loc_1081694:
        auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_6_1);
        loc_10816b4:
        memcpy@plt(x22, x20, x21);
        loc_10816c4:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_8_1 = sub_10813b4(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_10816e4;
        loc_1081710:
        throw_length_error_0x5ac64c(sp);
        // 0x1081618..0x1081734: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x12425fc (528 bytes, 132 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12425fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_c = 0;
        local_c = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1f0) == *(int64_t*)((char*)(x0) + 0x1e8)) {
        } else {
            loc_1242644:
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) goto loc_1242638;
        }
        do {
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x1f8)) {
                    *(int32_t*)(x8) = ((int32_t)x1);
                    *(int64_t*)((char*)(x19) + 0x1f0) = (x8 + 0x4);
                } else {
                    sub_1254ca8((x19 + 488), &local_c);
                }
                sub_1081618(local_c, /* sret_x8= */ sp);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if (x20 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6c))) != 0) {
                        sub_12437fc(x19, (x20 + 8), 1);
                    }
                }
                auto vcall_15_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1237e48);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(local_c);
                x21 = (int64_t)(*(int64_t*)(vcall_15_1));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_15_1) + 0x8));
                if (x21 != x23) {
                    do {
                        x21->vfunc_5(((int32_t)x20));
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_22_1 = sub_9ebcec();
                x0 = (int64_t)(call_22_1);
            }
            return x0;
            loc_1242638: // loop header
            x9 = (int64_t)((x9 + 4));
        } while (x8 == x9);
        goto loc_1242644;
        // 0x12425fc..0x124280c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x12437fc (792 bytes, 198 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12437fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        x25 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg0);
        if (x8 == 0) {
            x26 = -1;
            if ((((int32_t)x22) & 1) != 0) goto loc_1243974;
            loc_124384c: // loop header
            if ((((int32_t)x26) & (1ULL << 31)) != 0) goto loc_1243a08;
            x21 = (int64_t)((x24 + (((int32_t)(x26)) << 5)));
            if ((x21 + 32) != x20) {
                int64_t prev_x20_4 = x20;
                x20 = (int64_t)(x21);
                x22 = (int64_t)((prev_x20_4 - 32));
                do {
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        *(uint16_t*)(x20) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                        *(int64_t*)((char*)(x20) + 0x8) = 0;
                    }
                    sub_5c4644(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    *(int64_t*)((char*)(x20) + 0x28) = 0;
                    *(int64_t*)((char*)(x20) + 0x30) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                    *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x20);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x38)));
                    int64_t prev_x20_8 = x20;
                    x20 = (int64_t)((x20 + 32));
                    x21 = (int64_t)((prev_x20_8 + 32));
                } while (x22 != x20);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x2a8));
                if (x20 == x21) goto loc_12438f0;
            }
            x19 = (int64_t)(x20);
            do {
                x19 = (int64_t)((x19 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                }
                x20 = (int64_t)(x19);
            } while (x21 != x20);
            loc_12438f0:
            *(int64_t*)((char*)(x27) + 0x2a8) = x21;
            goto loc_1243a08;
        }
        auto v15_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = (int64_t)((x24 + 16));
        x26 = 0;
        x27 = (int64_t)(((int64_t)(x8) >> 5));
        x28 = (int64_t)(v15_1);
        loc_1243920: // loop header
        x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x10));
        if (((x8) & 1) == 0) {
            x0 = (int64_t)((x25 - 15));
            x19 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)(x25));
            x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
        }
        if ((((uint64_t)(x28) < (uint64_t)(x19)) ? x28 : x19) != 0) {
            auto call_20_1 = memcmp@plt(x0, x23);
            if (((int32_t)(call_20_1)) != 0) goto loc_1243958;
        }
        if (x19 != x28) {
            loc_1243958:
            x25 = (int64_t)((x25 + 32));
            x26 = (int64_t)((x26 + 1));
            if ((uint64_t)(x27) > (uint64_t)(x26)) goto loc_1243920;
            x26 = -1;
        }
        if ((((int32_t)x22) & 1) == 0) goto loc_124384c;
        loc_1243974:
        if (((int32_t)x26) == -1) {
            local_18 = 0;
            local_30 = 0;
            local_28 = 0;
            if (&local_18 != arg1) {
                auto v27_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(&local_18, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v27_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x2a8));
            }
            local_30 = 0;
            if (x20 != *(int64_t*)((char*)(x27) + 0x2b0)) {
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                if (((local_18) & 1) != 0) goto loc_1243a5c;
                *(int64_t*)((char*)(x20) + 0x10) = local_28;
                *(__int128*)(x20) = *(__int128*)(&local_18);
                goto loc_1243abc;
            }
            sub_125460c((x27 + 672), &local_18);
            if (((local_18) & 1) != 0) {
                loc_1243a00: // loop header
                operator_delete@plt(local_28);
            }
        }
        loc_1243a08: // loop header
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_35_1 = sub_9ebcec();
        x0 = (int64_t)(call_35_1);
        return x0;
        loc_1243a5c:
        if ((uint64_t)(arg1) < (uint64_t)(-16)) {
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((arg1 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (arg1 != 0) goto loc_1243aa8;
                goto loc_1243ab8;
            }
            auto call_41_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = arg1;
            *(int64_t*)((char*)(x20) + 0x10) = call_41_1;
            *(int64_t*)(x20) = (((arg1 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_41_1);
            loc_1243aa8:
            memcpy@plt(x23, x22, arg1);
            loc_1243ab8:
            *(uint8_t*)((char*)(x23) + arg1) = 0;
            loc_1243abc:
            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_30));
            *(int64_t*)((char*)(x27) + 0x2a8) = (*(int64_t*)((char*)(x27) + 0x2a8) + 32);
            if (((local_18) & 1) != 0) goto loc_1243a00;
            goto loc_1243a08;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x12437fc..0x1243b14: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // helper @ 0x125460c (612 bytes, 153 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125460c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_125482c;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_12546bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_12546bc:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_12546c8: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_125483c;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1254740;
                    goto loc_1254750;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_1254740:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_1254750:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int32_t*)((char*)((x21 + (x27 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int32_t*)(x11) = ((int32_t)(*(int32_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_125482c:
        x21 = 0;
        goto loc_12546c8;
        loc_125483c:
        throw_length_error_0x5ac64c(x23);
        // 0x125460c..0x1254870: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1254ca8 (324 bytes, 81 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_1254dc8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_1254d54;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_1254d54:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1254d60: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_1254dc8:
        x23 = 0;
        goto loc_1254d60;
        // 0x1254ca8..0x1254dec: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12f2f48 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f2f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantfoodTutorialIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12f3010, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12f2f48..0x12f3008: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (30 slots of 0x24c01c8) ---
    //   [0] 0x12f2e14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12f3008  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12f6580  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12f662c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12f3b18  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x12f370c  own implementation (rendered above); introduced by LevelModule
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
