// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantfoodPurchaseTutorialIntro | VTable: 0x249e258 (30 virtual slots) | type_info 0x249e350 | sizeof: 0x98 (152 bytes)
// C++ name: PlantfoodPurchaseTutorialIntro
// Inheritance (RTTI primary bases): PlantfoodPurchaseTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantfoodPurchaseTutorialIntro : public StandardLevelIntro {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    uint64_t m_animationMgr; // +0x60 (PlantfoodPurchaseTutorialIntro :: RtWeakPtr<RtObject>)
    int64_t m_bouncingArrows; // +0x68 (PlantfoodPurchaseTutorialIntro :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_bouncingArrows_end; // +0x70 (PlantfoodPurchaseTutorialIntro::m_bouncingArrows.__end_ :: int64_t)
    uint8_t u8_80; // +0x80
    int64_t ptr_84; // +0x84

    // vtable[0] @ 0x11626f8 (104 bytes, 26 instructions)
    // strings: ["PlantfoodPurchaseTutorialIntro"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c7c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c7c0) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("PlantfoodPurchaseTutorialIntro", call_1_2, &PlantfoodPurchaseTutorialIntro_construct_0x1162760);
            PlantfoodPurchaseTutorialIntro_registerClass_0x11627a0();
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
        x21 = (int64_t)(this->m_bouncingArrows);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_bouncingArrows_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_bouncingArrows);
                goto loc_116494c;
            }
            x0 = (int64_t)(x21);
            loc_116494c:
            this->m_bouncingArrows_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_animationMgr);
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
        x21 = (int64_t)(this->m_bouncingArrows);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_bouncingArrows_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_bouncingArrows);
                goto loc_1164a00;
            }
            x0 = (int64_t)(x21);
            loc_1164a00:
            this->m_bouncingArrows_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_animationMgr);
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
            auto call_1_1 = AnimationMgr_getRtClass_0x1444ed4();
            auto call_1_2 = sub_8ae4cc(call_1_1, 65, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(&this->m_animationMgr, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_8);
        }
        return x0;
        // 0x1162e4c..0x1162f44: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ec77c (496 bytes, 124 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ec77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5ec8e8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5ec828;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5ec828:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5ec834: // loop header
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
                goto loc_5ec888;
            }
            x24 = (int64_t)(x23);
            loc_5ec888:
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
        loc_5ec8e8:
        x19 = 0;
        goto loc_5ec834;
        // 0x5ec77c..0x5ec96c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x5fe66c (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe66c..0x5fe670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe670 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe670..0x5fe674: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650288 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 128))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & 0xffffff7f))));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(v0_1));
        return;
        // 0x650288..0x6502a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6cc7cc (8 bytes, 2 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cc7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6cc7cc..0x6cc7d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0db8 (8 bytes, 2 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0db8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x994);
        // 0x6d0db8..0x6d0dc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ac9a8 (4 bytes, 1 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9ac9a8..0x9ac9ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e5ba4 (172 bytes, 43 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_ab53dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_9e5c1c;
            loc_9e5bf8: // loop header
            auto vcall_2_1 = arg0->vfunc_27(((int32_t)x19));
            x0 = (int64_t)(vcall_2_1);
            goto loc_9e5c28;
        }
        operator_delete@plt(x0);
        if (x22 != 0) goto loc_9e5bf8;
        loc_9e5c1c:
        auto call_4_1 = sub_9e5c54(arg0, ((int32_t)x19));
        x0 = (int64_t)(call_4_1);
        loc_9e5c28:
        return x0;
        // 0x9e5ba4..0x9e5c50: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x9e5c54 (960 bytes, 240 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e5c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = sub_ce7424(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x24 = 0x2593760;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_6cc7cc();
            if (((call_1_1) & 1) == 0) goto loc_9e5d78;
        }
        sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        loc_9e5cb0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x708))) != -1) {
            loc_9e5cc4: // loop header
            sub_13e4ac8(*(int64_t*)((char*)(x8) + 0x3b8));
            local_18 = 0;
            sub_8c4650(&local_18, sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x3b8));
            if (x21 == x8) goto loc_9e5dc4;
            memset@plt(&local_30, 0, 100);
            x24 = (int64_t)(&local_30);
            if (x22 == x8) goto loc_9e5e20;
            if (x24 == x22) goto loc_9e5df4;
            sub_8ca0c4(&local_30, *(int64_t*)(x22), *(int64_t*)((char*)(x22) + 0x8));
            sub_6ee24c(((char*)(&local_30) + 24), (x22 + 24));
            sub_9e8130(((char*)(&local_30) + 48), *(int64_t*)((char*)(x22) + 0x30), *(int64_t*)((char*)(x22) + 0x38), /* sret_x8= */ &local_30);
            x21 = (int64_t)(&local_30);
            goto loc_9e5e04;
        }
        if (*(int64_t*)((char*)(x8) + 0x3b8) != 0) {
            sub_13e4b24();
        }
        auto call_10_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_10_1) + 0x98))) != 0) {
            auto call_11_1 = sub_9e6014(arg0);
            x0 = (int64_t)(call_11_1);
        } else {
            auto vcall_16_1 = arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
            x0 = (int64_t)(vcall_16_1);
        }
        loc_9e5f44:
        return x0;
        loc_9e5d78:
        auto call_12_1 = sub_aa960c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto call_12_2 = sub_14047d0();
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x20);
        x21 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)(((int32_t)(call_12_1)));
        if (((x22) & 1) != 0) goto loc_9e5cb0;
        auto call_13_1 = sub_ab20d8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        if ((((int32_t)((((int32_t)x21) | ((int32_t)((((int32_t)((((int32_t)x25) >= 0))) & ((int32_t)(call_13_1)))))))) & 1) == 0) goto loc_9e5cb0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        goto loc_9e5cc4;
        loc_9e5dc4:
        auto call_15_1 = sub_13ea904(x20, local_18, 0);
        x21 = (int64_t)(call_15_1);
        loc_9e5ea8:
        sub_5afa28((x21 + 104), "Play_UI_StarObjective_Challenge", 31);
        auto call_34_2 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_34_2) + 0x98))) == 0) {
            sub_13e46b4(x20, 1);
            sub_13e507c(x20, 1);
        }
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x9e622c);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x20, &local_98);
        sub_13eb96c(x20);
        sub_5f4f0c(sp);
        auto call_36_4 = sub_5f4f0c(&local_18);
        x0 = (int64_t)(call_36_4);
        goto loc_9e5f44;
        loc_9e5df4:
        sub_6ee24c(((char*)(&local_30) + 24), ((char*)(&local_30) + 24), /* sret_x8= */ &local_30);
        loc_9e5e04:
        sub_6ee24c(((char*)(&local_30) + 72), (x22 + 72), /* sret_x8= */ &local_30);
        loc_9e5e20:
        auto call_19_1 = sub_13ea604(x20, &local_30, x21, 0);
        x0 = (int64_t)(local_78);
        x21 = (int64_t)(call_19_1);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (x22 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_30);
                goto loc_9e5ea0;
            }
            x0 = (int64_t)(x22);
            loc_9e5ea0:
            operator_delete@plt(x0);
        }
        goto loc_9e5ea8;
        // 0x9e5c54..0x9e6014: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0x9e6014 (464 bytes, 116 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            auto call_1_1 = operator_new@plt(400);
            sub_128ed1c();
            auto v1_3 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_0_void;
            local_30 = (int64_t)((v1_3 + 16));
            sub_128f42c(call_1_1, &local_30);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)(call_1_1);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_9e60a0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e609c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e609c:
            ((auto(*)(...))(x8))(x0);
            loc_9e60a0:
            auto v6_1 = &vtable_std_function_func_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_std_allocator_StandardLevelIntro_startPreSeedchooserIntro_PreSeedchooserFlowType_1_void;
            sub_128f4fc(x19, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_9e60ec;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_9e60e8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_9e60e8:
            ((auto(*)(...))(x8))(x0);
            loc_9e60ec:
            sub_81c4fc(x19);
            auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x9ac9a8);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_11_2);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_11_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_12_1 = x21->vfunc_5(x19);
                    x0 = (int64_t)(vcall_12_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_15_1 = sub_96c98c(x20);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0x9e6014..0x9e61e4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x9e622c (108 bytes, 27 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e622c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        if (x8 != 0) {
            sub_13e4b24(x8);
        }
        auto call_2_1 = sub_5f5ebc(arg0);
        if (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x98))) != 0) {
            return sub_9e6014(arg0);
        }
        return arg0->vfunc_28(*(int32_t*)((char*)(arg0) + 0x48));
        // 0x9e622c..0x9e6298: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e8288 (28 bytes, 7 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x9e8288..0x9e82a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa504ac (96 bytes, 24 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a504ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_a502e4(arg0);
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(0x2593760), 18);
            auto call_1_2 = sub_947870(*(int64_t*)(0x2593760), 19);
            auto v1_3 = (((int32_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_1_1)) & 1)))))) + ((int32_t)((((int32_t)(call_1_2)) & 1))));
            x19 = (int64_t)(v1_3);
        }
        return ((int32_t)x19);
        // 0xa504ac..0xa5050c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa72de0 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a72de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a72f00;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a72e8c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a72e8c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a72e98: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_a72f00:
        x23 = 0;
        goto loc_a72e98;
        // 0xa72de0..0xa72f24: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa1334 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x308);
        // 0xaa1334..0xaa133c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa960c (56 bytes, 14 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa960c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaa960c..0xaa9644: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab53dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xa04))) >= 1) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 984));
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)((x20 + 336));
                x24 = 0;
                x25 = 1;
                goto loc_ab552c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((x20 + 312));
            x24 = 1;
            x25 = 0;
            loc_ab552c:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ab5590;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            if (((int32_t)x25) != 0) {
                loc_ab5550: // loop header
                auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_15_1);
            }
            loc_ab5558: // loop header
            if (((int32_t)x24) != 0) {
                auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        loc_ab5590:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_ab55e0;
                *(uint8_t*)((char*)(x19) + x20) = 0;
                if (((int32_t)x25) != 0) goto loc_ab5550;
                goto loc_ab5558;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_25_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_25_1);
            loc_ab55e0:
            auto call_26_1 = memcpy@plt(x19, x21, x20);
            *(uint8_t*)((char*)(x19) + x20) = 0;
            x0 = (int64_t)(call_26_1);
            if (((int32_t)x25) != 0) goto loc_ab5550;
            goto loc_ab5558;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xab53dc..0xab567c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xc21724 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c21724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = -1;
        auto v0_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)))))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))))))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_1))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0xc21724..0xc217cc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1162690 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto PlantfoodPurchaseTutorialIntro_getRtClass_0x1162690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c7c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c7c0) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("PlantfoodPurchaseTutorialIntro", call_1_2, &PlantfoodPurchaseTutorialIntro_construct_0x1162760);
            PlantfoodPurchaseTutorialIntro_registerClass_0x11627a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c7c0));
        }
        return x0;
        // 0x1162690..0x11626f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1162760 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PlantfoodPurchaseTutorialIntro_construct_0x1162760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_1162880();
        return call_0_1;
        // 0x1162760..0x11627a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11627a0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto PlantfoodPurchaseTutorialIntro_registerClass_0x11627a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantfoodPurchaseTutorialIntro_buildSymbols_0x11629b4, 152, 0);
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

    // helper @ 0x1162880 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1162880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_dc8828(arg0);
        *(int64_t*)(arg0) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x50));
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_PlantfoodPurchaseTutorialIntro;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x68) + 40));
        return call_0_4;
        // 0x1162880..0x11629ac: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x11629b4 (1176 bytes, 294 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto PlantfoodPurchaseTutorialIntro_buildSymbols_0x11629b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c7c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7c0) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("PlantfoodPurchaseTutorialIntro", call_1_2, &PlantfoodPurchaseTutorialIntro_construct_0x1162760);
            PlantfoodPurchaseTutorialIntro_registerClass_0x11627a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7c0) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("PlantfoodPurchaseTutorialIntro", call_3_2, &PlantfoodPurchaseTutorialIntro_construct_0x1162760);
            PlantfoodPurchaseTutorialIntro_registerClass_0x11627a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_8 = 0;
        local_8 = 38;
        local_20 = 28;
        local_30 = 0;
        std::string sso_20 = "m_animationMgr";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 96, x21);
        sso_40 = "m_bouncingArrows";
        local_20 = 0;
        local_30 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x20) = 62;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
        auto call_12_2 = sub_63fcbc(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 104, call_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258c7f8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1162c8c: // loop header
            sso_40 = "startDaveNarrative";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            auto call_17_2 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 0);
            auto vcall_17_3 = arg0->vfunc_15(arg1, &sso_40, g_data_0x258c7c8, call_17_2, 0);
            x0 = (int64_t)(vcall_17_3);
            return x0;
        }
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x258c7f8);
        if (((int32_t)(call_21_1)) == 0) goto loc_1162c8c;
        *(int32_t*)((char*)(g_data_0x258c7c8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258c7c8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258c7c8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x11640c4);
        *(int64_t*)(g_data_0x258c7c8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x258c7c8) + 0x28) = g_data_0x1164a5c;
        __cxa_guard_release@plt(g_data_0x258c7f8);
        goto loc_1162c8c;
        // 0x11629b4..0x1162e4c: 294 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x1163288 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1163288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_1163c38(arg0);
        // 0x1163288..0x11632c0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11632c0 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11632c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        sub_96cad4(*(int64_t*)(0x2513070), arg0);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x20);
        sub_1163b24(arg0);
        std::string sso_0 = "UICoinBank";
        auto call_4_4 = sub_5beb44(sp);
        x19 = (int64_t)(call_4_4);
        if (x19 != 0) {
            sub_c21724(x19);
        }
        sso_0 = "UIPlantfood";
        auto call_8_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_8_1);
        x19 = (int64_t)(call_8_1);
        if (x19 != 0) {
            sub_1311054(x19, 0);
            auto call_11_2 = sub_1312d78(x19, 0);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0x11632c0..0x1163478: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1163478 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1163478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x80))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) == 4) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x88)); // 0x11634f0
                if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0x88)) {
                    sub_11645ec(arg0);
                }
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        auto call_10_2 = sub_14457c8(x19);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x1163478..0x116359c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x116359c (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116359c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x84))) == 3) {
            std::string sso_0 = "UICoinBank";
            auto call_1_1 = sub_5beb44(sp);
            x20 = (int64_t)(call_1_1);
            sub_c21724(x20);
            sso_0 = "UIPlantfood";
            auto call_3_2 = sub_5beb44(sp);
            x20 = (int64_t)(call_3_2);
            sub_1311054(x20, 0);
            sub_1312d78(x20, 0);
            auto call_5_3 = sub_1164748(arg0);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0x116359c..0x11636cc: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x11636cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11636cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x84))) == 3) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x84) = 3;
        return sub_11641e8(x0);
        // 0x11636cc..0x11636e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11636e8 (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11636e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x84))) == 1) {
            *(float*)(&local_38) = 240.0f;
            *(float*)(&local_3c) = 400.0f;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_Give_Coins", 0);
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x22 = (int64_t)((sp | 1));
            x23 = (int64_t)(*(int64_t*)((char*)("coin_gold_fake") + 0x6));
            x24 = 0x2593760;
            x25 = (int64_t)(*(int64_t*)("coin_gold_fake"));
            x26 = -1;
            x27 = 28;
            do {
                local_10 = 0;
                local_0 = (int64_t)(((int32_t)x27));
                *(int64_t*)((char*)(x22) + 0x6) = x23;
                *(int64_t*)(x22) = x25;
                auto call_4_1 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp, &local_38);
                x20 = (int64_t)(call_4_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_650288(x20, 1);
                sub_6506f4(local_18);
                x8 = (int64_t)(local_28);
                if (x8 != local_30) {
                    *(int64_t*)(x8) = local_18;
                    local_28 = (int64_t)((local_28 + 8));
                } else {
                    sub_a72de0(&local_20, &local_18);
                }
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while ((uint64_t)(((int32_t)(x26))) < (uint64_t)(4));
            auto call_10_1 = sub_aa3e9c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_20, &local_38);
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(local_20);
            if (local_28 != x8) {
                x20 = 0;
                do {
                    auto call_12_1 = sub_650034(*(int64_t*)((char*)(x8) + (x20 << 3)), 0);
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(local_20);
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x20));
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) != 2) {
                *(int32_t*)((char*)(arg0) + 0x84) = 2;
            }
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
                auto call_16_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0x11636e8..0x1163980: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0x1163980 (420 bytes, 105 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1163980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = Effect_BouncingArrow_getRtClass_0x1040f64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 75, 1);
        RtObjectIdMgr_GetInstance_0x681fec(g_data_0x258c790, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1041710(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_1041718(call_0_2, 20.0f, 40.0f);
        sub_ac4638(call_0_2, 1);
        sub_ac46c4(call_0_2, arg1, 0xf4240);
        sub_ac4cb8(call_0_2, 1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x19 = (int64_t)(call_0_2);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x78))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x70) = (*(int64_t*)((char*)(arg0) + 0x70) + 8);
        } else {
            sub_5ec77c((arg0 + 104), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x1163980..0x1163b24: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0x1163b24 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1163b24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (*(int64_t*)((char*)(x0) + 0x70) != *(int64_t*)((char*)(x0) + 0x68)) {
            x22 = 0;
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x24 + x22));
                auto call_6_2 = sub_8aeb28(x20);
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            } while ((uint64_t)(((int64_t)((x20 - x24)) >> 3)) > (uint64_t)(x23));
        }
        loc_1163be8:
        if (x24 != x20) goto loc_1163bdc;
        *(int64_t*)((char*)(arg0) + 0x70) = x24;
        return x0;
        loc_1163bdc: // loop header
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_1163be8;
        // 0x1163b24..0x1163c38: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1163c38 (1144 bytes, 286 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1163c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        local_18 = 16;
        auto call_0_1 = sub_5beb44(&local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        std::string sso_18 = "UIPauseButton";
        auto call_4_1 = sub_5beb44(&sso_18);
        x20 = (int64_t)(call_4_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sso_18 = "UISunBank";
        auto call_8_1 = sub_5beb44(&sso_18);
        x20 = (int64_t)(call_8_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sso_18 = "UIPlantfood";
        auto call_12_1 = sub_5beb44(&sso_18);
        x20 = (int64_t)(call_12_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 1);
            *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb)));
        }
        sso_18 = "UICoinBank";
        auto call_16_1 = sub_5beb44(&sso_18);
        x20 = (int64_t)(call_16_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 1);
            *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb)));
        }
        x21 = (int64_t)(call_20_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        sso_18 = "startDaveNarrative";
        auto call_28_5 = TimeEvent_getRtClass_0x1444abc();
        auto call_28_6 = sub_8ae4cc(call_28_5, 65, 1);
        sub_14d90fc(&local_30, &local_10);
        sub_68c2dc(call_28_6, &local_30, &sso_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)(call_28_6);
        s8 = (float)(*(float*)((char*)(x21) + 0x10));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_34_2 = sub_14456ec(x20, x19, &local_18, (s8 + 1.0f));
        x0 = (int64_t)(call_34_2);
        return x0;
        // 0x1163c38..0x11640b0: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (11 unwind)
    }

    // helper @ 0x11640b0 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11640b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x84))) == 1) {
            return sub_11636e8();
        }
        return x0;
        // 0x11640b0..0x11640c4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11640c4 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11640c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x84))) != 1) {
            *(int32_t*)((char*)(x0) + 0x84) = 1;
        }
        local_0 = 0;
        local_0 = 26;
        std::string sso_0 = "BUY_PLANTFOOD";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x11640b0);
        auto call_2_1 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), sp, &local_18);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x11640c4..0x11641c8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11641e8 (888 bytes, 222 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11641e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        std::string sso_10 = "UICoinBank";
        auto call_0_1 = sub_5beb44(&sso_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_1243d60(vcall_4_1, 119);
        x21 = (int64_t)(vcall_4_1);
        if (((call_4_2) & 1) == 0) {
            sub_123e734(x21, 4000);
            auto vcall_5_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe66c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_5_2));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_5_2) + 0x8));
            if (x23 != x25) {
                do {
                    x23->vfunc_5(4000);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            sub_1245d90(x21, 119, 1);
        }
        auto call_11_1 = sub_123e72c(x21);
        sub_c215cc(x20, (((int32_t)(call_11_1)) + 1000));
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_20 = 0;
        local_19 = 0x646f6f;
        auto call_11_3 = sub_5beb44(&local_10);
        x20 = (int64_t)(call_11_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_1311054(x20, 1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, "[", 22);
        sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, 17, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 22;
        local_19 = 0x646f6f;
        auto call_15_1 = sub_5beb44(&local_10);
        x21 = (int64_t)(call_15_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4)));
        sub_1311f84(x21, 1);
        sub_1311ba4(x21, /* sret_x8= */ sp);
        auto v17_3 = (((int32_t)(local_0)) + ((int32_t)(((int32_t)(((((int32_t)(local_8)) >= 0) ? ((int32_t)(local_8)) : (((int32_t)(local_8)) + 1))))) >> 1));
        auto v17_4 = (((int32_t)(local_4)) + ((int32_t)(((int32_t)(((((int32_t)(local_c)) >= 0) ? ((int32_t)(local_c)) : (((int32_t)(local_c)) + 1))))) >> 1));
        auto call_17_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), 15);
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)(v17_3)))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)(v17_4)) - ((int32_t)(call_17_5))))))));
        auto call_17_6 = sub_1163980(arg0, &local_10);
        sub_1312d78(x20, call_17_6);
        sso_10 = "UIPauseButton";
        auto call_17_8 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_17_8);
        x19 = (int64_t)(call_17_8);
        if (x19 != 0) {
            auto call_20_1 = sub_5bfbbc(x19, 1);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x11641e8..0x1164560: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x11645ec (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11645ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_1163b24(arg0);
        std::string sso_0 = "UICoinBank";
        auto call_0_3 = sub_5beb44(sp);
        x20 = (int64_t)(call_0_3);
        sub_5bfbbc(x20, 0);
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4)));
        sso_0 = "UIPlantfood";
        auto call_2_2 = sub_5beb44(sp);
        x20 = (int64_t)(call_2_2);
        sub_5bfbbc(x20, 0);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x84) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x80) = 0;
        auto call_6_1 = sub_9e5ba4(arg0, 1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x11645ec..0x1164748: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1164748 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_1163b24(arg0);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 25);
        auto call_0_3 = sub_aa3808(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 12, 0);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x88) = (((TimeMgr*)(x20))->m_curTime + 5.0f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) != 4) {
            *(int32_t*)((char*)(arg0) + 0x84) = 4;
        }
        return x0;
        // 0x1164748..0x1164860: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1164a5c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1164a5c..0x1164a78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1164a78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1164a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1164a78..0x1164a94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123e734 (88 bytes, 22 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e734..0x123e78c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x128ed1c (84 bytes, 21 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorPerkSelectionDialog + 840)), 1, (&vtable_AdaptorPerkSelectionDialog + 928));
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorPerkSelectionDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        return call_0_1;
        // 0x128ed1c..0x128ed70: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x128f42c (208 bytes, 52 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 272));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f480;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f49c;
        }
        local_20 = 0;
        loc_128f49c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f4d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f4d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f4d0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f4d4:
        return x0;
        loc_128f480:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f49c;
        // 0x128f42c..0x128f4fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x128f4fc (208 bytes, 52 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_128f4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)((arg0 + 320));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_128f550;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_128f56c;
        }
        local_20 = 0;
        loc_128f56c:
        sub_6dc0c8(sp, x19);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_128f5a4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_128f5a0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_128f5a0:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_128f5a4:
        return x0;
        loc_128f550:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_128f56c;
        // 0x128f4fc..0x128f5cc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1311054 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1311054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1b0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1311054..0x1311060: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1311ba4 (508 bytes, 127 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1311ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        sub_5bd458(/* sret_x8= */ &local_8);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_2 = sub_6d0db8(*(int64_t*)(0x2593760));
        auto call_0_3 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0), (((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f), 48.0f, ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_5d7904(g_data_0x2590e68);
        auto call_0_5 = sub_1523624();
        float fv0_6 = (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + ((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f));
        float fv0_7 = (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + (((float)((int32_t)(((int32_t)(call_0_5))))) - fv0_6));
        s0 = (float)(((((int32_t)(((int32_t)(call_0_3)))) > 3) ? fv0_7 : (((float)((int32_t)(((int32_t)(call_0_5))))) - fv0_6))); // 0x1311c40
        s8 = (float)(((((int32_t)(((int32_t)(call_0_3)))) > 4) ? (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + s0) : s0)); // 0x1311c4c
        auto call_0_8 = sub_5beae8(s0, (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + s0));
        auto call_0_9 = sub_5beae8();
        d8 = (double)(call_0_9);
        s9 = (float)((call_0_8 * s8));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2590f68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1311c70: // loop header
            x20 = (int64_t)(((int32_t)(s9)));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2590f78), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1311d68;
            loc_1311c84: // loop header
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)(&g_data_0x2590f60));
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(local_8)) + ((int32_t)x20)))) + ((int32_t)(call_2_1)))));
            auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)(&g_data_0x2590f70));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_2_2)) + ((int32_t)(local_c)))));
            sub_5d7904(g_data_0x2590f08);
            auto call_2_4 = sub_1523624();
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_2_4))))))))));
            sub_5d7904(g_data_0x2590f08, (s8 * ((float)((int32_t)(((int32_t)(call_2_4)))))));
            auto call_2_6 = sub_152362c();
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_2_6))))))))));
            x0 = (int64_t)(call_2_6);
            return x0;
        }
        auto call_4_1 = __cxa_guard_acquire@plt(g_data_0x2590f68);
        if (((int32_t)(call_4_1)) == 0) goto loc_1311c70;
        *(int32_t*)(&g_data_0x2590f60) = ((int32_t)(((int32_t)((s8 + s8)))));
        __cxa_guard_release@plt(g_data_0x2590f68, (s8 + s8));
        goto loc_1311c70;
        loc_1311d68:
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2590f78);
        if (((int32_t)(call_6_1)) == 0) goto loc_1311c84;
        *(int32_t*)(&g_data_0x2590f70) = ((int32_t)(((int32_t)((s8 * 13.0f)))));
        __cxa_guard_release@plt(g_data_0x2590f78, (s8 * 13.0f));
        goto loc_1311c84;
        // 0x1311ba4..0x1311da0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1311f84 (12 bytes, 3 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1311f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a5) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1311f84..0x1311f90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1312d78 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = arg1;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            *(int64_t*)((char*)(x0) + 0x1c8) = *(int64_t*)((char*)(x1) + 0x14);
        }
        return x0;
        // 0x1312d78..0x1312d8c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ea604 (768 bytes, 192 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_198 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_50);
        local_50 = 6;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int32_t)((((int32_t)(x22)) - 1)))) <= (uint64_t)(1)) {
            sub_14a2f54("[", /* sret_x8= */ &local_38);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea708;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea714;
        }
        if (((int32_t)x22) == 0) {
            sub_ab9dcc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ &local_38);
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) == 0) goto loc_13ea830;
            local_8 = 0;
            local_18 = 0;
            sub_5b5b84(&local_8, "[", 43);
            sub_14a4c04(&local_8, "{", &local_38, /* sret_x8= */ &local_20);
            x22 = (int64_t)(((char*)(&local_50) + 32));
            if (((local_70) & 1) != 0) goto loc_13ea84c;
            local_74 = 0;
            local_70 = 0;
            goto loc_13ea858;
        }
        loc_13ea730: // loop header
        sub_5ba964(((char*)(&local_50) + 56), g_data_0x1c48058, 0);
        sub_5ba964(((char*)(&local_50) + 80), g_data_0x1c48058, 0);
        if (*(int64_t*)(arg1) != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)(&local_50);
            if (((char*)(x22) + 216) != arg1) {
                sub_8ca0c4();
            }
            sub_6ee24c((x22 + 240), (arg1 + 24));
        }
        if (*(int64_t*)(arg2) != *(int64_t*)((char*)(arg2) + 0x8)) {
            x21 = (int64_t)(&local_50);
            if (((char*)(x21) + 264) != arg2) {
                sub_8ca0c4();
            }
            sub_6ee24c((x21 + 288), (arg2 + 24));
        }
        *(double*)(&local_198) = 7.63918485034e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_50);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x158) + 456));
        } else {
            sub_13ed5cc((arg0 + 336), &local_50);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        }
        sub_13e549c(&local_50);
        return (x20 - 456);
        loc_13ea708:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea714:
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_48;
        *(__int128*)(x22) = *(__int128*)(&local_38);
        goto loc_13ea730;
        loc_13ea830:
        sub_5ba964(((char*)(&local_50) + 32), g_data_0x1c48058, 0, /* sret_x8= */ &local_50);
        loc_13ea88c:
        if (((local_38) & 1) == 0) goto loc_13ea730;
        operator_delete@plt(local_48);
        goto loc_13ea730;
        loc_13ea84c:
        *(int32_t*)(local_80) = 0;
        local_78 = 0;
        loc_13ea858:
        sub_5b5f6c(x22, 0);
        local_20 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_13ea88c;
        // 0x13ea604..0x13ea904: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x14457c8 (1624 bytes, 406 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14457c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x14))) != 0) {
            loc_14457f8: // loop header
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
            if (x8 != 0) {
                auto v2_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3) + ((int64_t)(x8) >> 3));
                auto call_2_2 = sub_1445e20((arg0 + 0x18), v2_1);
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x18));
                x21 = (int64_t)((arg0 + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x20));
                if (x20 != *(int64_t*)((char*)(x21) + 0x20)) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        if (x22 != *(int64_t*)((char*)(arg0) + 0x28)) {
                            RtWeakPtr_InitNull_0x14d90dc(x22);
                            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
                            x0 = (int64_t)(call_4_2);
                        } else {
                            auto call_5_1 = sub_14466e8(x21, x20);
                            x0 = (int64_t)(call_5_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x24 != x20);
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    if (x21 != x20) {
                        do {
                            auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x0 = (int64_t)(call_8_1);
                            x21 = (int64_t)((x21 - 8));
                        } while (x20 != x21);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x38) = x20;
            }
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), 0.0f); // 0x1445944
                s0 = (float)(*(float*)((char*)(arg0) + 0x10));
                if (*(float*)((char*)(x21) + 0x18) == 0.0f) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x14), s0); // 0x1445950
                    if (*(float*)((char*)(x21) + 0x14) <= s0) goto loc_1445964;
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s0); // 0x144595c
                if (*(float*)((char*)(x21) + 0x10) <= s0) {
                    loc_1445964:
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x21->vfunc_14(*(float*)((char*)(arg0) + 0x10));
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x24 == x20) {
            loc_14459f0: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x10) = (((TimeMgr*)(x20))->m_deltaTime + *(float*)((char*)(arg0) + 0x10));
            goto loc_14457f8;
        }
        if (x20 != x24) {
            loc_1445a44: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_36_2 = x21->vfunc_13(*(float*)((char*)(arg0) + 0x10));
            if (((vcall_36_2) & 1) == 0) {
                auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_37_1);
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_1445a44;
                goto loc_1445ba8;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_8aeb28(x21);
            }
            auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_49_1);
        }
        loc_1445ba8:
        if (x20 != x24) {
            x21 = (int64_t)((x20 + 8));
            if (x21 != x24) {
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto vcall_56_2 = x22->vfunc_13(*(float*)((char*)(arg0) + 0x10));
                    if (((vcall_56_2) & 1) != 0) {
                        auto call_57_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_57_1, &local_8, /* sret_x8= */ &local_10);
                        auto call_57_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_57_1);
                        if (((call_57_3) & 1) != 0) goto loc_1445ca8;
                        auto call_58_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_58_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_58_1)));
                        x0 = (int64_t)(call_58_2);
                        if (x0 == 0) goto loc_1445ca8;
                        auto call_59_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x22 = (int64_t)(call_59_1);
                        goto loc_1445cac;
                    }
                    auto call_60_2 = sub_14d91c8(x20, x21);
                    x0 = (int64_t)(call_60_2);
                    x20 = (int64_t)((x20 + 8));
                    loc_1445d24:
                    x21 = (int64_t)((x21 + 8));
                } while (x24 != x21);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 == x21) goto loc_14459f0;
        if (x21 != x21) {
            int64_t prev_x21_72 = x21;
            x21 = (int64_t)((x21 - (((int64_t)((x21 - x20)) >> 3) << 3)));
            x22 = (int64_t)((((int64_t)((prev_x21_72 - x20)) >> 3) << 3));
            do {
                auto call_73_1 = sub_14d91c8(x20, (x20 + x22));
                x0 = (int64_t)(call_73_1);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x21 != x20) {
            do {
                auto call_76_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_76_1);
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        goto loc_14459f0;
        loc_1445ca8:
        x22 = 0;
        loc_1445cac:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1c))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x22);
        }
        auto call_68_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_68_1);
        goto loc_1445d24;
        // 0x14457c8..0x1445e20: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 103 basic blocks (21 unwind)
    }

    // helper @ 0x1445e20 (392 bytes, 98 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1445e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_1445f0c;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x19 = (int64_t)(call_2_1);
            x21 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)((x1 << 3));
            x26 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            if ((x22 - x20) != 0) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x26 - 8));
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c((x26 - 8), (x22 - 8));
                    x0 = (int64_t)(call_3_2);
                    x22 = (int64_t)((x22 - 8));
                    x26 = (int64_t)((x26 - 8));
                } while (x20 != x22);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x26;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + x24);
            if (x20 != x22) {
                do {
                    auto call_6_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_6_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
        }
        return x0;
        loc_1445f0c:
        auto call_10_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_10_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_10_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_10_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1445e20..0x1445fa8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1446160 (720 bytes, 180 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x21 != x20) {
                do {
                    auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_13_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x21 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x20);
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x20 != x21) {
                do {
                    auto call_27_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_27_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x38) = x21;
        return x0;
        // 0x1446160..0x1446430: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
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
