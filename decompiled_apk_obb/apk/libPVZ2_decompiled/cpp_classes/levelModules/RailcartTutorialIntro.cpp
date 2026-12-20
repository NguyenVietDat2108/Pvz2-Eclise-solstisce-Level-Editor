// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RailcartTutorialIntro | VTable: 0x2426908 (30 virtual slots) | type_info 0x2426a00
// C++ name: RailcartTutorialIntro
// Inheritance (RTTI primary bases): RailcartTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class RailcartTutorialIntro : public StandardLevelIntro {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_5c; // +0x5c
    uint8_t u8_70; // +0x70

    // vtable[0] @ 0xd06cc4 (104 bytes, 26 instructions)
    // strings: ["RailcartTutorialIntro"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25835f0) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("RailcartTutorialIntro", call_1_2, g_data_0xd06d2c);
            sub_d06d6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835f0));
        }
        return x0;
        // 0xd06cc4..0xd06d2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd06ef8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd06ef8..0xd06f00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd08f90 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RailcartTutorialIntro;
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 0x60));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd08f90..0xd09004: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd09004 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RailcartTutorialIntro;
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 0x60));
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd09004..0xd09080: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd07584 (1032 bytes, 258 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        local_e0 = (int64_t)(this);
        local_e8 = 1;
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xd0798c);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemRailcart);
        local_f0 = (int64_t)(g_data_0xd09080);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xd3c9a0, &local_c8);
        local_e0 = (int64_t)(this);
        local_e8 = 1;
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xd079a4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_f0 = (int64_t)(g_data_0xd0909c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_c8);
        local_e8 = 1;
        local_e0 = (int64_t)(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xd079bc);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_f0 = (int64_t)(g_data_0xd090b8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_c8);
        auto call_0_5 = sub_9e5a90(this);
        x21 = (int64_t)(&local_98);
        if (((call_0_5) & 1) != 0) {
            auto call_1_1 = sub_cabd14(*(int64_t*)(0x2574520), 12);
            x8 = (int64_t)((((int32_t)((~((int32_t)(call_1_1))))) & 1));
        } else {
            x8 = 0;
        }
        this->u8_70 = ((int32_t)x8);
        auto vcall_3_1 = this->vfunc_21() /* RailcartTutorialIntro::vfunc_21 */;
        x0 = (int64_t)(vcall_3_1);
        if (((x0) & 1) != 0) {
            auto call_4_1 = sub_10b921c(this);
            *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd079d4);
            local_98 = (int64_t)(&vtable_Sexy_Delegate0);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_4_1) + 0xc8));
            x9 = (int64_t)(&vtable_Sexy_Delegate0);
            x22 = (int64_t)(&vtable_Sexy_Delegate0);
            if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
                *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
                *(int64_t*)(x8) = x9;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
                *(int64_t*)((char*)(x8) + 0x28) = local_c0;
                *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
            } else {
                sub_5c433c((x0 + 192), &local_98);
            }
            auto call_7_1 = sub_10b921c(this);
            *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xd073c8);
            local_68 = (int64_t)((x22 + 16));
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x22 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x1c8));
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
            auto call_10_1 = sub_10b921c(this);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd07a3c);
            local_38 = (int64_t)((x22 + 16));
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)((x22 + 16));
            x9 = (int64_t)(*(int64_t*)((char*)(call_10_1) + 0x1e8));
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
            auto call_13_1 = sub_10b921c(this);
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd07d08);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
            local_30 = (int64_t)(g_data_0xd090f0);
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x288));
            x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
            if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
                *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
                *(int64_t*)(x8) = x9;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
                *(int64_t*)((char*)(x8) + 0x28) = local_30;
                *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
            } else {
                auto call_15_1 = sub_681de8((x0 + 640), &local_8);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0xd07584..0xd0798c: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xd07228 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        StandardLevelIntro_vfunc_17_0x9e5170(this);
        this->i32_5c = -1;
        auto call_0_2 = sub_1444ed4();
        auto call_0_3 = sub_8ae4cc(call_0_2, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 96), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_10 = sub_1040f64();
        auto call_0_11 = sub_8ae4cc(call_0_10, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_11 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 104), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 104));
        auto call_4_2 = sub_ac4cb8(x19, 0);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd07228..0xd073c8: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (5 unwind)
    }

    // vtable[21] @ 0xd07580 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9e5a90(this);
        // 0xd07580..0xd07584: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xd08328 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_70)) != 0) {
            auto call_1_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_1_2 = sub_5bfbbc(call_1_1, 0);
            sub_d07dec(call_1_2, 0);
            sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            return sub_d08394(this, 0);
        }
        return StandardLevelIntro_vfunc_28_0x9e6600(this);
        // 0xd08328..0xd08394: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfd00 (188 bytes, 47 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_5beb44();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x5bfd00..0x5bfdbc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66511c (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2))) == 3);
        // 0x66511c..0x665130: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 104));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            if (*(int64_t*)((char*)(call_1_1) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_ce4d8c();
                x0 = (int64_t)((call_2_2 + 864));
                x22 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x318));
                if (x0 != arg1) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v3_1);
                }
                auto call_4_1 = sub_ce4d8c();
                *(int32_t*)((char*)(call_4_1) + 0x378) = 0;
            }
        }
        sub_142ec4c(x22, arg1, ((int32_t)x20));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x22) + 0x20c) + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x18) = *(float*)((char*)(x22) + 0x20c);
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x20);
        sub_14cfd64(arg1, /* sret_x8= */ &local_30);
        local_60 = 0;
        local_50 = 0;
        auto call_7_2 = strlen@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x21 = (int64_t)(call_7_2);
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_747868;
                goto loc_747878;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_747868:
            memcpy@plt(x23, x22, x21);
            loc_747878:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sprintf@plt(&local_68, "%s %d", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((int32_t)x20));
            local_18 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_18 = 14;
            local_10 = 0;
            auto call_15_2 = strlen@plt(&local_68);
            x20 = (int64_t)(call_15_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_747a54;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_747944;
                goto loc_747954;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_19_1);
            x22 = (int64_t)((sp | 1));
            loc_747944:
            memcpy@plt(x21, &local_68, x20);
            loc_747954:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_21_1 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_21_1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_21_1);
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 32));
            x9 = (int64_t)(&local_30);
            if (x0 != x9) {
                auto call_22_1 = sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x9 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x0 = (int64_t)(call_22_1);
            }
            if (((local_30) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_747a28;
                loc_7479d4: // loop header
                if (((local_18) & 1) != 0) goto loc_747a38;
                loc_7479dc: // loop header
                if (((local_50) & 1) != 0) {
                    loc_7479e4: // loop header
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
                loc_7479ec: // loop header
                return x0;
            }
            auto call_30_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) == 0) goto loc_7479d4;
            loc_747a28:
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
            if (((local_18) & 1) == 0) goto loc_7479dc;
            loc_747a38:
            auto call_32_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) != 0) goto loc_7479e4;
            goto loc_7479ec;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_747a54:
        throw_length_error_0x5ac64c(sp);
        // 0x74770c..0x747afc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0x806c9c (140 bytes, 35 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_8 = 0, local_c = 0;
        auto v0_1 = (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)(arg1))))) | (((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))))) << 32));
        *(int64_t*)((char*)(arg0) + 0x120) = v0_1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x9 = (int64_t)(*(int32_t*)(arg1));
        if (((arg2) & 1) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222))))));
            auto vcall_1_1 = x0->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x806c9c..0x806d28: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8230a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(arg0);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 200));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823194;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823198;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8231c0:
        return x0;
        loc_823194:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823198:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8231c0;
        // 0x8230a0..0x823220: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x8e5d28 (196 bytes, 49 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = sub_5bfbbc(x20, (*(int64_t*)((char*)(arg0) + 0x10) != *(int64_t*)((char*)(arg0) + 0x18)));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8e5d28..0x8e5dec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x9e5a90 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9e5a90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return (((int32_t)((~((int32_t)(call_0_1))))) & 1);
        // 0x9e5a90..0x9e5abc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa86920 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            sub_9f5078((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x40), (arg0 + 72));
            sub_5c95e4((arg0 + 64), *(int64_t*)((char*)(arg0) + 0x48));
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = (arg0 + 72);
            sub_6b8c40(sp, *(int64_t*)((char*)(arg0) + 0x58), (arg0 + 96));
            auto call_1_4 = sub_956910(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_4);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_a869e0;
                }
                x0 = (int64_t)(arg0);
                loc_a869e0:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xa86920..0xa86a64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa86b78 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)((arg0 + 0x58)), ((arg0 + 0x58) + 8));
        sub_956fec(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)(((arg0 + 0x58) + 8));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86c10;
            }
            x0 = (int64_t)(x22);
            loc_a86c10:
            operator_delete@plt(x0);
        }
        sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x58), x20);
        auto call_9_2 = sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xa86b78..0xa86cc0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa877d4 (120 bytes, 30 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a877d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0xe0) + x21) - 0x28)))->vfunc_28();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa877d4..0xa8784c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaa09e0 (608 bytes, 152 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa09e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_0_2 = sub_5d8abc((call_0_1 + 112));
        x21 = (int64_t)((call_0_1 + 112));
        s8 = (float)(0.0f);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_1523624(x20);
            s8 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(call_5_2)))))))));
        }
        auto call_6_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_6_2 = sub_5d8abc((call_6_1 + 96));
        x21 = (int64_t)((call_6_1 + 96));
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x21, /* sret_x8= */ sp);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_aa0af4;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_aa0af4;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_9_1);
            goto loc_aa0af8;
        }
        x20 = 0;
        loc_aa0b0c:
        auto call_13_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_13_2 = sub_5d8abc((call_13_1 + 104));
        x22 = (int64_t)((call_13_1 + 104));
        if (((call_13_2) & 1) != 0) {
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x22, /* sret_x8= */ sp);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_aa0b74;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_aa0b74;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_16_1);
            goto loc_aa0b78;
        }
        x0 = 0;
        loc_aa0b88:
        *(int32_t*)((char*)(arg0) + 0x470) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)x0) + ((int32_t)x20))));
        *(int32_t*)((char*)(arg0) + 0x46c) = ((int32_t)(((int32_t)((s8 * *(float*)((char*)(arg0) + 0x460))))));
        auto v20_1 = (((int32_t)((((int32_t)x0) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x478) = ((int32_t)(v20_1));
        auto call_20_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 235, (s8 * *(float*)((char*)(arg0) + 0x460)));
        auto v20_3 = (((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x474) = ((int32_t)(v20_3));
        x0 = (int64_t)(call_20_2);
        return x0;
        loc_aa0af4:
        x20 = 0;
        loc_aa0af8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = sub_1523624(x20);
        x20 = (int64_t)(((int32_t)(call_12_2)));
        goto loc_aa0b0c;
        loc_aa0b74:
        x21 = 0;
        loc_aa0b78:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_19_2 = sub_1523624(x21);
        x0 = (int64_t)(call_19_2);
        goto loc_aa0b88;
        // 0xaa09e0..0xaa0c40: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xaa0c40 (436 bytes, 109 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)))))))));
        *(float*)((char*)(arg0) + 0x464) = fv0_2;
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0cac
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60, *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(float*)((char*)(arg0) + 0x468) = (s8 - ((float)((int32_t)(((int32_t)(call_0_3))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44c))); // 0xaa0cd8
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0ce0
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 120.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), 120.0f);
        *(float*)(&local_14) = (s8 / call_0_4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x448))); // 0xaa0d08
        s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0xaa0d10
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 140.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), 140.0f);
        nzcv = arm64_fcmp_nzcv((s9 / call_0_5), (s8 / call_0_4)); // 0xaa0d24
        *(float*)(&local_10) = (s9 / call_0_5);
        local_c = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)), 1.0f); // 0xaa0d40
        auto v0_6 = ((*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)) > 1.0f) ? (((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14) : &local_c);
        *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(v0_6)));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)(v0_6));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        x10 = (int64_t)(*(int64_t*)(0x2593760));
        if (((int32_t)(x9)) >= 1001) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0xf4))); // 0xaa0d6c
            nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x9))), 2.0f); // 0xaa0d78
            if ((s0 / ((float)((int32_t)x9))) > 2.0f) {
                local_c = (int64_t)(((int32_t)(0x3fa28f5c /* 1.27f */)));
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), 1.27f); // 0xaa0da0
                *(float*)((char*)(arg0) + 0x464) = (*(float*)((char*)(arg0) + 0x464) + (*(float*)((char*)(arg0) + 0x464) * -0.23f));
                *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(((std::bit_cast<float>(((int32_t)x8)) > 1.27f) ? (arg0 + 1120) : &local_c))));
            }
        }
        return x0;
        // 0xaa0c40..0xaa0df4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaa1334 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x308);
        // 0xaa1334..0xaa133c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab0b8 (200 bytes, 50 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x704) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x454))) == 0) {
                sub_aab180();
                sub_aab3cc();
            }
            sub_a9b244(arg0, 5);
            auto call_5_2 = sub_147d6e4();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = sub_12c1e7c();
                sub_aab864(arg0, call_6_1);
            }
            auto call_7_1 = sub_a79dec();
            return sub_aab864(arg0, call_7_1);
        }
        return x0;
        // 0xaab0b8..0xaab180: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 4) {
            return x0;
        }
        return sub_a9b244(x0, 4);
        // 0xaab614..0xaab62c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xab0774 (488 bytes, 122 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        loc_ab0824: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x19);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab0824;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xab0774..0xab095c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab6858 (648 bytes, 162 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bcc064
                case 0: goto loc_ab6888;
                case 1: goto loc_ab68b0;
                case 2: goto loc_ab68c8;
                case 3: goto loc_ab6900;
                case 4: goto loc_ab6930;
                case 5: goto loc_ab6950;
                case 6: goto loc_ab6984;
                case 7: goto loc_ab69ac;
                case 8: goto loc_ab69bc;
                case 9: goto loc_ab69fc;
                case 10: goto loc_ab6a3c;
                case 11: goto loc_ab6a68;
                case 12: goto loc_ab6a94;
                case 13: goto loc_ab6aac;
                default: goto loc_ab6a94;
            }
            loc_ab6888:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c616974696e49;
            goto loc_ab6ad4;
        }
        loc_ab6a94:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_ab68b0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("LoadingLevel");
        loc_ab6964:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6c657665;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        loc_ab6ad4:
        return x0;
        loc_ab68c8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 30305;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LoadingSave");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        goto loc_ab6ad4;
        loc_ab6900:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28530;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LevelIntro");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        goto loc_ab6ad4;
        loc_ab6930:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6169726f747554;
        loc_ab6ac8:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int64_t*)((char*)(sret_x8) + 0x1) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_ab6ad4;
        loc_ab6950:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("PlayingLevel");
        goto loc_ab6964;
        loc_ab6984:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 24941;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6943;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        goto loc_ab6ad4;
        loc_ab69ac:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("PlayerWonOutro");
        loc_ab6a74:
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)(x8) + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        goto loc_ab6ad4;
        loc_ab69bc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xa) = *(__int128*)((char*)("PlayerLostAwaitingDecision") + 0xa);
        *(__int128*)(call_11_1) = *(__int128*)("PlayerLostAwaitingDecision");
        *(uint8_t*)((char*)(call_11_1) + 0x1a) = 0;
        x0 = (int64_t)(call_11_1);
        goto loc_ab6ad4;
        loc_ab69fc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("PlayerLossAversionPlaying") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("PlayerLossAversionPlaying");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        x0 = (int64_t)(call_12_1);
        goto loc_ab6ad4;
        loc_ab6a3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("PlayerLostOutro") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("PlayerLostOutro");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_ab6ad4;
        loc_ab6a68:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("SkipBasicOutro");
        goto loc_ab6a74;
        loc_ab6aac:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6576654c646e45;
        goto loc_ab6ac8;
        // 0xab6858..0xab6ae0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xab6f34 (2892 bytes, 723 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_5bf5f8(arg0);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, "U");
        local_148 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        local_150 = (int64_t)(call_0_7);
        sub_5beed8(&local_148, 1);
        auto call_0_9 = sub_14d8788();
        sub_14d89ec(call_0_9, local_148);
        local_150 = (int64_t)(g_data_0x1c48058);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d8934(call_0_11, "U");
        local_138 = (int64_t)(((int32_t)(call_0_12)));
        auto call_0_13 = sub_14d8788();
        sub_14d89c4(call_0_13, local_138);
        auto call_0_15 = sub_14d8788();
        auto call_0_16 = sub_14d896c(call_0_15, local_138);
        local_140 = (int64_t)(call_0_16);
        sub_5beed8(&local_138, 1);
        auto call_0_18 = sub_14d8788();
        sub_14d89ec(call_0_18, local_138);
        local_140 = (int64_t)(g_data_0x1c48058);
        auto call_0_20 = sub_14d8788();
        auto call_0_21 = sub_14d8934(call_0_20, "U");
        local_128 = (int64_t)(((int32_t)(call_0_21)));
        auto call_0_22 = sub_14d8788();
        sub_14d89c4(call_0_22, local_128);
        auto call_0_24 = sub_14d8788();
        auto call_0_25 = sub_14d896c(call_0_24, local_128);
        local_130 = (int64_t)(call_0_25);
        auto call_0_26 = sub_5beed8(&local_128, 0);
        auto call_0_27 = sub_14d8788();
        sub_14d89ec(call_0_27, local_128);
        local_130 = (int64_t)(g_data_0x1c48058);
        *(uint16_t*)((char*)(call_0_26) + 0xa9) = 257;
        *(int32_t*)((char*)(call_0_26) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_26) + 0x90))) | 8)));
        auto call_0_29 = sub_14d8788();
        auto call_0_30 = sub_14d8934(call_0_29, "U");
        local_118 = (int64_t)(((int32_t)(call_0_30)));
        auto call_0_31 = sub_14d8788();
        sub_14d89c4(call_0_31, local_118);
        auto call_0_33 = sub_14d8788();
        auto call_0_34 = sub_14d896c(call_0_33, local_118);
        local_120 = (int64_t)(call_0_34);
        auto call_0_35 = sub_5beed8(&local_118, 0);
        auto call_0_36 = sub_14d8788();
        sub_14d89ec(call_0_36, local_118);
        local_120 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_35) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_35) + 0x90))) | 8)));
        auto call_0_38 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
        auto call_0_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        double fv0_40 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_38))))), 1, ((int32_t)(call_0_39)));
        d8 = (double)(simd_scvtf_2s(fv0_40)); // 0xab70f8
        auto call_0_41 = sub_5beae8(fv0_40);
        auto call_0_42 = sub_5bdc04(call_0_35);
        float vl0_43_y = ((simd_lane_f32(d8, 1) * call_0_41) + *(float*)((char*)(call_0_42) + 0x4));
        sub_5c1a08(call_0_35, simd_pack_f32x2(((simd_lane_f32(d8, 0) * call_0_41) + *(float*)(call_0_42)), vl0_43_y), vl0_43_y);
        auto call_0_45 = sub_14d8788();
        auto call_0_46 = sub_14d8934(call_0_45, "U");
        local_108 = (int64_t)(((int32_t)(call_0_46)));
        auto call_0_47 = sub_14d8788();
        sub_14d89c4(call_0_47, local_108);
        auto call_0_49 = sub_14d8788();
        auto call_0_50 = sub_14d896c(call_0_49, local_108);
        local_110 = (int64_t)(call_0_50);
        sub_5beed8(&local_108, 0);
        auto call_0_52 = sub_14d8788();
        sub_14d89ec(call_0_52, local_108);
        local_110 = (int64_t)(g_data_0x1c48058);
        auto call_0_54 = sub_14d8788();
        auto call_0_55 = sub_14d8934(call_0_54, "U");
        local_f8 = (int64_t)(((int32_t)(call_0_55)));
        auto call_0_56 = sub_14d8788();
        sub_14d89c4(call_0_56, local_f8);
        auto call_0_58 = sub_14d8788();
        auto call_0_59 = sub_14d896c(call_0_58, local_f8);
        local_100 = (int64_t)(call_0_59);
        auto call_0_60 = sub_5beed8(&local_f8, 0);
        auto call_0_61 = sub_14d8788();
        sub_14d89ec(call_0_61, local_f8);
        local_100 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_60) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_60) + 0x90))) | 8)));
        sub_5bfbbc(call_0_60, 0);
        auto call_0_64 = sub_14d8788();
        auto call_0_65 = sub_14d8934(call_0_64, "U");
        local_e8 = (int64_t)(((int32_t)(call_0_65)));
        auto call_0_66 = sub_14d8788();
        sub_14d89c4(call_0_66, local_e8);
        auto call_0_68 = sub_14d8788();
        auto call_0_69 = sub_14d896c(call_0_68, local_e8);
        local_f0 = (int64_t)(call_0_69);
        auto call_0_70 = sub_5beed8(&local_e8, 0);
        auto call_0_71 = sub_14d8788();
        sub_14d89ec(call_0_71, local_e8);
        local_f0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_70) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_70) + 0x90))) | 8)));
        auto call_0_73 = sub_14d8788();
        auto call_0_74 = sub_14d8934(call_0_73, "U");
        local_d8 = (int64_t)(((int32_t)(call_0_74)));
        auto call_0_75 = sub_14d8788();
        sub_14d89c4(call_0_75, local_d8);
        auto call_0_77 = sub_14d8788();
        auto call_0_78 = sub_14d896c(call_0_77, local_d8);
        local_e0 = (int64_t)(call_0_78);
        auto call_0_79 = sub_5beed8(&local_d8, 0);
        auto call_0_80 = sub_14d8788();
        sub_14d89ec(call_0_80, local_d8);
        local_e0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_79) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_79) + 0x90))) | 8)));
        auto call_0_82 = sub_14d8788();
        auto call_0_83 = sub_14d8934(call_0_82, "U");
        local_c8 = (int64_t)(((int32_t)(call_0_83)));
        auto call_0_84 = sub_14d8788();
        sub_14d89c4(call_0_84, local_c8);
        auto call_0_86 = sub_14d8788();
        auto call_0_87 = sub_14d896c(call_0_86, local_c8);
        auto call_0_88 = sub_5beed8(&local_c8, 0);
        auto call_0_89 = sub_14d8788();
        sub_14d89ec(call_0_89, local_c8);
        *(int32_t*)((char*)(call_0_88) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_88) + 0x90))) | 8)));
        auto call_0_91 = sub_62feb8();
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c48058);
        if (((call_0_91) & 1) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_b8 = (int64_t)(((int32_t)(call_1_2)));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, local_b8);
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, local_b8);
            auto call_1_7 = sub_5beed8(&local_b8, 0);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_b8);
            *(int32_t*)((char*)(call_1_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x90))) | 8)));
            auto call_1_10 = sub_14d8788();
            auto call_1_11 = sub_14d8934(call_1_10, "U");
            local_a8 = (int64_t)(((int32_t)(call_1_11)));
            auto call_1_12 = sub_14d8788();
            sub_14d89c4(call_1_12, local_a8);
            auto call_1_14 = sub_14d8788();
            auto call_1_15 = sub_14d896c(call_1_14, local_a8);
            auto call_1_16 = sub_5beed8(&local_a8, 0);
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_a8);
            x20 = (int64_t)(call_1_16);
            x21 = (int64_t)(&local_a8);
        } else {
            auto call_2_1 = sub_74e934();
            auto call_2_2 = sub_14d8788();
            x0 = (int64_t)(call_2_2);
            if ((((int32_t)(((int32_t)(call_2_1)))) & 1) != 0) {
                auto call_3_1 = sub_14d8934(x0, "U");
                local_98 = (int64_t)(((int32_t)(call_3_1)));
                auto call_3_2 = sub_14d8788();
                sub_14d89c4(call_3_2, local_98);
                auto call_3_4 = sub_14d8788();
                auto call_3_5 = sub_14d896c(call_3_4, local_98);
                auto call_3_6 = sub_5beed8(&local_98, 0);
                auto call_3_7 = sub_14d8788();
                sub_14d89ec(call_3_7, local_98);
                *(int32_t*)((char*)(call_3_6) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) | 8)));
                auto call_3_9 = sub_14d8788();
                auto call_3_10 = sub_14d8934(call_3_9, "U");
                local_88 = (int64_t)(((int32_t)(call_3_10)));
                auto call_3_11 = sub_14d8788();
                sub_14d89c4(call_3_11, local_88);
                auto call_3_13 = sub_14d8788();
                auto call_3_14 = sub_14d896c(call_3_13, local_88);
                auto call_3_15 = sub_5beed8(&local_88, 0);
                auto call_3_16 = sub_14d8788();
                sub_14d89ec(call_3_16, local_88);
                x20 = (int64_t)(call_3_15);
                x21 = (int64_t)(&local_88);
            } else {
                auto call_4_1 = sub_14d8934(x0, "U");
                local_78 = (int64_t)(((int32_t)(call_4_1)));
                auto call_4_2 = sub_14d8788();
                sub_14d89c4(call_4_2, local_78);
                auto call_4_4 = sub_14d8788();
                auto call_4_5 = sub_14d896c(call_4_4, local_78);
                auto call_4_6 = sub_5beed8(&local_78, 0);
                auto call_4_7 = sub_14d8788();
                sub_14d89ec(call_4_7, local_78);
                x20 = (int64_t)(call_4_6);
                x21 = (int64_t)(&local_78);
            }
        }
        *(int64_t*)((x21 + 8)) = x22;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "U");
        local_68 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_68);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_68);
        auto call_5_7 = sub_5beed8(&local_68, 0);
        auto call_5_8 = sub_14d8788();
        sub_14d89ec(call_5_8, local_68);
        *(int32_t*)((char*)(call_5_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x90))) | 8)));
        auto call_5_10 = sub_14d8788();
        auto call_5_11 = sub_14d8934(call_5_10, "U");
        local_58 = (int64_t)(((int32_t)(call_5_11)));
        auto call_5_12 = sub_14d8788();
        sub_14d89c4(call_5_12, local_58);
        auto call_5_14 = sub_14d8788();
        auto call_5_15 = sub_14d896c(call_5_14, local_58);
        sub_5beed8(&local_58, 0);
        auto call_5_17 = sub_14d8788();
        sub_14d89ec(call_5_17, local_58);
        auto call_5_19 = sub_14d8788();
        auto call_5_20 = sub_14d8934(call_5_19, "U");
        local_48 = (int64_t)(((int32_t)(call_5_20)));
        auto call_5_21 = sub_14d8788();
        sub_14d89c4(call_5_21, local_48);
        auto call_5_23 = sub_14d8788();
        auto call_5_24 = sub_14d896c(call_5_23, local_48);
        sub_5beed8(&local_48, 0);
        auto call_5_26 = sub_14d8788();
        sub_14d89ec(call_5_26, local_48);
        auto call_5_28 = sub_14d8788();
        auto call_5_29 = sub_14d8934(call_5_28, "U");
        local_38 = (int64_t)(((int32_t)(call_5_29)));
        auto call_5_30 = sub_14d8788();
        sub_14d89c4(call_5_30, local_38);
        auto call_5_32 = sub_14d8788();
        auto call_5_33 = sub_14d896c(call_5_32, local_38);
        auto call_5_34 = sub_5beed8(&local_38, 0);
        auto call_5_35 = sub_14d8788();
        sub_14d89ec(call_5_35, local_38);
        *(int32_t*)((char*)(call_5_34) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_34) + 0x90))) | 8)));
        auto call_5_37 = sub_14d8788();
        auto call_5_38 = sub_14d8934(call_5_37, "U");
        local_28 = (int64_t)(((int32_t)(call_5_38)));
        auto call_5_39 = sub_14d8788();
        sub_14d89c4(call_5_39, local_28);
        auto call_5_41 = sub_14d8788();
        auto call_5_42 = sub_14d896c(call_5_41, local_28);
        auto call_5_43 = sub_5beed8(&local_28, 0);
        auto call_5_44 = sub_14d8788();
        sub_14d89ec(call_5_44, local_28);
        *(int32_t*)((char*)(call_5_43) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_43) + 0x90))) | 8)));
        auto call_5_46 = sub_ab4bbc(arg0);
        if (((call_5_46) & 1) != 0) {
            auto call_6_1 = sub_14d8788();
            auto call_6_2 = sub_14d8934(call_6_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_3 = sub_14d8788();
            sub_14d89c4(call_6_3, ((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_5 = sub_14d8788();
            auto call_6_6 = sub_14d896c(call_6_5, ((int32_t)(((int32_t)(call_6_2)))));
            sub_5beed8(&local_18, 0);
            auto call_6_8 = sub_14d8788();
            sub_14d89ec(call_6_8, local_18);
        }
        auto call_7_1 = sub_74e934();
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        if (((call_7_1) & 1) != 0) {
            std::string sso_0 = "JoustGameHud";
            auto call_8_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_8_1);
        } else {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_9_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xab6f34..0xab7a80: 723 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xab7a80 (904 bytes, 226 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x708));
        if (((int32_t)(x0)) != -1) {
            sub_13ff070(/* sret_x8= */ &local_28);
            auto call_1_2 = sub_d6f850();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_1_2);
            if (((local_28) & 1) == 0) {
                local_10 = (int64_t)(local_38);
                *(__int128*)(&local_0) = *(__int128*)(&local_28);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab7d70;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab7b44;
                    goto loc_ab7b54;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_ab7b44:
                memcpy@plt(x23, x22, x21);
                loc_ab7b54:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d7511c(x20, sp, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_15_1 = sub_68fd80();
                auto vcall_15_2 = x20->vfunc_4(call_15_1);
                x20 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            if (x20 != 0) {
                auto call_19_1 = sub_68d620(x20);
                auto call_19_2 = sub_13fd538(*(int32_t*)((char*)(arg0) + 0x708), ((int32_t)(call_19_1)));
                auto call_19_3 = sub_8bf6fc();
                auto call_19_4 = sub_123fdc0(call_19_3, *(int32_t*)((char*)(arg0) + 0x708));
                auto vcall_19_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe71c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_5);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(((int32_t)(call_19_2)));
                x21 = (int64_t)(call_19_3);
                x22 = (int64_t)(((int32_t)(call_19_4)));
                x23 = (int64_t)(*(int64_t*)(0x2513070));
                x24 = (int64_t)(*(int64_t*)(vcall_19_5));
                x26 = 0x2513070;
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_19_5) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    s8 = (float)(((float)((int32_t)x22)));
                    do {
                        auto vcall_21_1 = x24->vfunc_5(d8);
                        x0 = (int64_t)(vcall_21_1);
                        x24 = (int64_t)((x24 + 48));
                    } while (x27 != x24);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                }
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_24_1 = sub_96c98c(x23);
                    x0 = (int64_t)(call_24_1);
                }
                if (((int32_t)x22) >= ((int32_t)x20)) {
                    auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe724);
                    *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)(vcall_26_1));
                    x24 = (int64_t)(*(int64_t*)((char*)(vcall_26_1) + 0x8));
                    if (x23 != x24) {
                        s8 = (float)(((float)((int32_t)x20)));
                        do {
                            x23->vfunc_5(d8);
                            x23 = (int64_t)((x23 + 48));
                        } while (x24 != x23);
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                    }
                    *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x22);
                    }
                    auto call_32_1 = sub_123feec(x21, *(int32_t*)((char*)(arg0) + 0x708), ((int32_t)x20));
                    x0 = (int64_t)(call_32_1);
                }
            }
            if (((local_28) & 1) != 0) {
                auto call_34_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_34_1);
            }
        }
        return x0;
        loc_ab7d70:
        throw_length_error_0x5ac64c(sp);
        // 0xab7a80..0xab7e08: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0xab7e08 (2072 bytes, 518 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_1e = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        *(double*)(&local_28) = 1.5e-323;
        x19 = (int64_t)(*(int64_t*)(g_data_0x2578130));
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2578130) + 0x8));
        if (x19 != x20) {
            do {
                sub_a3ca84(&local_28, x19);
                x19 = (int64_t)((x19 + 24));
            } while (x20 != x19);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 26;
        local_1e = 0;
        auto call_2_1 = sub_a3ca84(&local_28, &local_10);
        x0 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(local_2c)) >= 1) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 129);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 242);
            std::string sso_10 = "UISunBank";
            auto call_5_3 = sub_5beb44(&sso_10);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            x20 = (int64_t)(((int32_t)(call_5_2)));
            x21 = (int64_t)(call_5_3);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            x27 = 0x25a4618;
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x19 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(local_10))));
            }
            sso_10 = "UICoinBank";
            auto call_9_1 = sub_5beb44(&sso_10);
            x21 = (int64_t)(call_9_1);
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x8 = (int64_t)(local_10);
            } else {
                x8 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x27), (((int32_t)((((int32_t)(local_2c)) << 3))) + 8));
            x20 = (int64_t)((((int32_t)x8) - ((int32_t)x19)));
            x22 = (int64_t)((((int32_t)((((int32_t)x8) - ((int32_t)x19)))) - ((int32_t)(call_14_1))));
            x24 = 0;
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                do {
                    auto call_16_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x60))) + ((int32_t)x24)));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            x22 = (int64_t)((((int32_t)x22) - ((int32_t)x24)));
            if (x22 < 0) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 26;
                local_1e = 0;
                auto call_18_1 = sub_5beb44(&local_10);
                x21 = (int64_t)(call_18_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)((((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))))));
                sso_10 = "UIBossProgressBar";
                auto call_20_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_20_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_24_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_24_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIRiftBossProgressBar";
                auto call_28_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_28_1);
                if (x22 != 0) {
                    auto call_31_1 = sub_6d0e74(*(int64_t*)(x27), 30);
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x60))) - ((int32_t)(call_31_1)))));
                }
            }
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                x24 = 1;
                x28 = 16;
                do {
                    auto call_34_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x28));
                    local_19 = 0;
                    auto call_34_2 = sub_5beb44(&local_10);
                    sub_5be3c0(call_34_1, call_34_2);
                    x22 = (int64_t)(call_34_1);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    *(int32_t*)((char*)(x22) + 0x6c) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            auto call_37_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            sub_a3cacc(&local_28, 0, ((int32_t)x19), 0, ((int32_t)(call_37_1)), 0, ((int32_t)x20));
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 26;
            local_1e = 0;
            auto call_37_3 = sub_5beb44(&local_10);
            x0 = (int64_t)(call_37_3);
            x19 = (int64_t)(call_37_3);
            x27 = 0x25a4618;
            if (((local_10) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_38_1);
            }
            if (x19 != 0) {
                sso_10 = "UIBossProgressBar";
                auto call_40_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_40_1);
                if (x20 != 0) {
                    auto call_43_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_43_1), *(float*)((char*)(call_43_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_43_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_43_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 42;
                *(__int128*)(&local_0) = *(__int128*)("UIRiftBossProgressBar");
                sso_10 = "UIRiftBossProgressBar";
                auto call_46_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_46_1);
                if (x20 != 0) {
                    auto call_49_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_49_1), *(float*)((char*)(call_49_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_49_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_49_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                    auto call_51_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_51_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_51_3) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
                    *(__int128*)(call_51_3) = *(__int128*)("UIBattlezBossStageCounter");
                    *(uint8_t*)((char*)(call_51_3) + 0x19) = 0;
                    auto call_51_4 = sub_5beb44(&local_10);
                    x20 = (int64_t)(call_51_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto call_53_1 = sub_6d0e74(*(int64_t*)(x27), -50);
                    auto call_53_2 = sub_6d0e74(*(int64_t*)(x27), -6);
                    sub_5c1a08(x20, ((float)((int32_t)(((int32_t)(call_53_1))))), ((float)((int32_t)(((int32_t)(call_53_2))))));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 42;
                    *(__int128*)(&local_11) = *(__int128*)(&local_0);
                    auto call_53_4 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_53_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_56_1 = sub_5beb44(&sso_10);
                x0 = (int64_t)(call_56_1);
                x20 = (int64_t)(call_56_1);
                if (x20 != 0) {
                    auto call_59_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_59_1), *(float*)((char*)(call_59_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_59_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_59_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    auto call_61_2 = sub_5bd7b0(x20);
                    x0 = (int64_t)(call_61_2);
                }
            }
        }
        return x0;
        // 0xab7e08..0xab8620: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0xabb888 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_86e940(sp, 1);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x20 = 0;
            do {
                sub_8aeb28(*(int64_t*)((char*)(x0) + (x20 << 3)));
                x0 = (int64_t)(local_0);
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x20));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_4_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xabb888..0xabb938: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xcabd14 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_66511c(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12b8))) == ((int32_t)x20)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xcabd14..0xcabd54: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd06d6c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d06d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RailcartTutorialIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd06f00, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd06d6c..0xd06e34: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd07dec (1340 bytes, 335 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d07dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 16;
        sub_5bfd00(&local_28, /* sret_x8= */ &local_40);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_2_1 = sub_5be054(&local_40);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        std::string sso_28 = "UIPlantfood";
        sub_5bfd00(&sso_28, /* sret_x8= */ &local_20);
        auto call_10_1 = sub_5be054(&local_20);
        if (((call_10_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_28 = "UISunBank";
        sub_5bfd00(&sso_28, /* sret_x8= */ &local_18);
        auto call_18_1 = sub_5be054(&local_18);
        if (((call_18_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_28 = "UICoinBank";
        sub_5bfd00(&sso_28, /* sret_x8= */ &local_10);
        auto call_26_1 = sub_5be054(&local_10);
        if (((call_26_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_28 = "UIViewBoardOrZombies";
        sub_5bfd00(&sso_28, /* sret_x8= */ &local_8);
        auto call_34_1 = sub_5be054(&local_8);
        if (((call_34_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_40_5 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_40_5);
        return x0;
        // 0xd07dec..0xd08328: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 73 basic blocks (13 unwind)
    }

    // helper @ 0xd08394 (2776 bytes, 694 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d08394(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_5c);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_5c)) != ((int32_t)(x20))) {
            if (((int32_t)x8) == 1) {
                x21 = (int64_t)RtWeakPtr_Resolve((this + 96));
                sub_1446160(x21);
                x21 = (int64_t)RtWeakPtr_Resolve((this + 104));
                sub_ac4638(x21, 0);
                auto call_10_3 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                x0 = (int64_t)(call_10_3);
            }
            this->i32_5c = ((int32_t)x20);
            if (((int32_t)x20) != 3) {
                if (((int32_t)x20) != 2) {
                    if (((int32_t)x20) != 1) goto loc_d0884c;
                    sub_ab0774(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    sub_abb888(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
                    if (x20 == 0) {
                        auto call_15_1 = operator_new@plt(176);
                        *(int64_t*)((char*)(x21) + 0xd8) = call_15_1;
                        *(int32_t*)((char*)(call_15_1) + 0x8) = 100;
                        *(int64_t*)((char*)(call_15_1) + 0x88) = 0;
                        *(int64_t*)(call_15_1) = &vtable_PVZDB;
                        *(int64_t*)((char*)(call_15_1) + 0x10) = &vtable_Sexy_Event0;
                        *(int64_t*)((call_15_1 + 0x80)) = 0;
                        memset@plt((call_15_1 + 24), 0, 96);
                        *(int64_t*)((char*)(call_15_1) + 0x78) = (call_15_1 + 0x80);
                        *(int64_t*)((call_15_1 + 0x98)) = 0;
                        *(int64_t*)((char*)(call_15_1) + 0xa0) = 0;
                        *(uint16_t*)((char*)(call_15_1) + 0xac) = 0;
                        *(int64_t*)((char*)(call_15_1) + 0x90) = (call_15_1 + 0x98);
                        *(int32_t*)((char*)(call_15_1) + 0xa8) = 141;
                        x20 = (int64_t)(call_15_1);
                    }
                    sub_11beef0(x20, 73, /* sret_x8= */ &local_38);
                    loc_d08578: // loop header
                    auto call_17_1 = sub_14ea3cc(&local_38);
                    if (((call_17_1) & 1) == 0) goto loc_d08878;
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    if (x20 != 0) {
                        auto call_23_1 = sub_d3c9a4();
                        auto vcall_23_2 = x20->vfunc_4(call_23_1);
                        if (((vcall_23_2) & 1) != 0) {
                            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_18);
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            RtWeakPtr_Reset_0x14d9154(&local_18);
                            sub_10b035c(x20, /* sret_x8= */ &local_30);
                            if (((int32_t)(local_30)) == 2) {
                                sub_806c9c(x20, &local_10, 1);
                            }
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    sub_14ea3b0(&local_38);
                    goto loc_d08578;
                }
                sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                sub_8230a0(/* sret_x8= */ &local_38);
                sub_ab02f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 3, 0, 6, -1);
                loc_d0872c: // loop header
                auto call_32_1 = RtWeakPtr_Reset_0x14d9154();
                x0 = (int64_t)(call_32_1);
                goto loc_d0884c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve((this + 96));
            sub_1446160(x20);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 104));
            sub_ac4638(x20, 0);
            StandardLevelIntro_vfunc_28_0x9e6600(this, 1);
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            sub_5b5b84(&local_38, "[", 21);
            auto call_41_5 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 11, 0);
            x0 = (int64_t)(call_41_5);
            if (((local_38) & 1) != 0) {
                auto call_42_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_42_1);
            }
        }
        loc_d0884c:
        return x0;
        loc_d08878:
        sub_14ea1fc(&local_38);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_46_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
            *(int64_t*)((call_46_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_46_1;
            *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
            *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
            *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
            x20 = (int64_t)(call_46_1);
        }
        std::string sso_38 = "peashooter";
        auto call_47_1 = sub_5badac((x20 + 8), &sso_38);
        x21 = (int64_t)(call_47_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x20 == 0) {
            auto call_53_1 = operator_new@plt(8);
            sub_9b9a50(call_53_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        auto call_54_3 = sub_9bb1e0(x20, 2, 2, &local_8, 0x2513080);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_54_3);
        x22 = (int64_t)(call_54_5);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 96));
        sub_1446160(x22);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x22) + 0x10) = 0;
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_66_2 = sub_1276f34(x21);
        auto v66_3 = ((int32_t)(((int32_t)(((((int32_t)(call_66_2)) >= 0) ? ((int32_t)(call_66_2)) : (((int32_t)(call_66_2)) + 1))))) >> 1);
        auto call_66_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), ((*(float*)((char*)(x21) + 0x18) + ((float)((int32_t)(((int32_t)(v66_3)))))) + -23.0f), -23.0f);
        auto call_66_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(x21) + 0x1c) + -70.0f), -70.0f);
        *(float*)(&local_28) = call_66_4;
        *(float*)(&local_2c) = call_66_5;
        x21 = (int64_t)(call_66_6);
        s8 = (float)(*(float*)((char*)(x22) + 0x10));
        x19 = (int64_t)RtWeakPtr_Resolve((this + 104));
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac46c4(x19, &local_28, 900000);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 21);
        auto call_78_3 = sub_d281a8();
        auto call_78_4 = sub_8ae4cc(call_78_3, 65, 1);
        sub_74770c(call_78_4, &local_38, 10);
        auto call_78_6 = sub_14456ec(x19, call_78_4, &local_20, d8);
        x0 = (int64_t)(call_78_6);
        if (((local_38) & 1) != 0) {
            auto call_79_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_79_1);
        }
        sub_d07dec(x0, 0);
        goto loc_d0872c;
        // 0xd08394..0xd08e6c: 694 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 142 basic blocks (38 unwind)
    }

    // helper @ 0xd281a8 (104 bytes, 26 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d281a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583ca8) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("ShowAdvice", call_1_2, g_data_0xd28278);
            sub_d282b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583ca8));
        }
        return x0;
        // 0xd281a8..0xd28210: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd282b8 (200 bytes, 50 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d282b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ShowAdvice";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd284d8, 1672, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd282b8..0xd28380: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd3c9a4 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584330) = call_1_1;
            auto call_1_2 = sub_8051ec();
            call_1_1->vfunc_8("GridItemRailcart", call_1_2, g_data_0xd3ca74);
            sub_d3cae8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584330));
        }
        return x0;
        // 0xd3c9a4..0xd3ca0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd3cae8 (192 bytes, 48 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3cae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemRailcart";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd3cbb0, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd3cae8..0xd3cba8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1245760 (380 bytes, 95 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_14cf3cc(arg1, /* sret_x8= */ &local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
        }
        auto call_2_1 = sub_9f0a80();
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d9560c(call_3_1, arg1, &local_8, &local_c);
            if (((call_3_2) & 1) == 0) goto loc_1245830;
            auto call_4_1 = sub_1455dac(arg0, local_c, local_8);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1245830;
            *(int32_t*)((char*)(x0) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + 1)));
            if (*(int64_t*)(&g_data_0x2569fa8) != 0) goto loc_1245850;
            goto loc_1245838;
        }
        auto call_7_1 = sub_1237e50(&local_10, (arg0 + 440));
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((arg0 + 440));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v8_1 = *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10);
            *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10) = ((int32_t)((((int32_t)(v8_1)) + 1)));
        }
        loc_1245830:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            loc_1245838:
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
        }
        loc_1245850:
        auto call_11_1 = sub_9ebcec();
        x0 = (int64_t)(call_11_1);
        if (((local_10) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1245760..0x12458dc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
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

    // helper @ 0x1276f34 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1276f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 51;
        // 0x1276f34..0x1276f3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1446160 (720 bytes, 180 instructions, role=helper_d2, classCallers=4)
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

    // --- Complete Virtual Slot Table (30 slots of 0x2426908) ---
    //   [0] 0xd06cc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd06ef8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd08f90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xd09004  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd07584  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xd07228  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0xd07580  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x9e5ac4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x9e7cc4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0xd08328  own implementation (rendered above); introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
