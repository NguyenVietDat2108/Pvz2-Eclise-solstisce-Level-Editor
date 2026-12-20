// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialLevel1 | VTable: 0x239a068 (21 virtual slots) | type_info 0x239a110
// C++ name: TutorialLevel1
// Inheritance (RTTI primary bases): TutorialLevel1 -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialLevel1 : public IntroModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int32_t i32_48; // +0x48
    double f64_54; // +0x54
    int64_t ptr_458; // +0x458

    // vtable[0] @ 0x78faa0 (104 bytes, 26 instructions)
    // strings: ["TutorialLevel1"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25703a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25703a8) = call_1_1;
            auto call_1_2 = sub_dc803c();
            call_1_1->vfunc_8("TutorialLevel1", call_1_2, g_data_0x78fb08);
            sub_78fbd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25703a8));
        }
        return x0;
        // 0x78faa0..0x78fb08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x78fc94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x78fc94..0x78fc9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7949ac (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TutorialLevel1;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 0x60));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7949ac..0x794a10: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x794a10 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TutorialLevel1;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 0x60));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x794a10..0x794a7c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7907bc (1200 bytes, 300 instructions)
    // strings: [",Ky","|^_"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_100 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        IntroModule_vfunc_7_0xdc880c(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x790c6c);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_a8);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(g_data_0x794a7c);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_a8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x790d34);
        local_78 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_78) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_78) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_a0;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_78);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x790f3c);
        local_48 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_48) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_48) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_70;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_48);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x791180);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_40 = (int64_t)(g_data_0x794a98);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_40;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_18);
        }
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7912a0);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        local_100 = (int64_t)(g_data_0x794ab4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6ac, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x791344);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate2_CollectableSun_int);
        local_100 = (int64_t)(g_data_0x794b10);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe640, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x791428);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        local_100 = (int64_t)(g_data_0x794b70);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x64c39c, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x791450);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_100 = (int64_t)(g_data_0x794b8c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe694, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x79148c);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        local_100 = (int64_t)(g_data_0x794ab4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_d8);
        local_f0 = (int64_t)(this);
        local_f8 = 1;
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x791508);
        local_d8 = (int64_t)((x22 + 16));
        local_100 = (int64_t)(x23);
        auto call_12_6 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_d8);
        x0 = (int64_t)(call_12_6);
        return x0;
        // 0x7907bc..0x790c6c: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x790540 (636 bytes, 159 instructions)
    // strings: ["[","UI_SkipTutorial"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        this->i32_48 = -1;
        auto call_0_1 = sub_1040f64(this);
        auto call_0_2 = sub_8ae4cc(call_0_1, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_0_2 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8((this + 104), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x20 = (int64_t)(call_0_9);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 104));
        sub_ac4638(x20, 0);
        auto call_4_3 = sub_1444ed4();
        auto call_4_4 = sub_8ae4cc(call_4_3, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_4_4 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8((this + 96), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->f64_54 = simd_splat_gpr(0x7f7fffff);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d91c8((this + 112), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 15);
        sub_ab9d34(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
        x20 = 0x2593760;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "UI_SkipTutorial";
        auto call_6_1 = sub_949798(*(int64_t*)(x20), &sso_8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x790540..0x7907bc: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (6 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x78fbd0 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78fbd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TutorialLevel1";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x78fc9c, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x78fbd0..0x78fc94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xab9d34 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ab9d34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 1056));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
        }
        x0 = (int64_t)(this->ptr_458);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_3();
            this->ptr_458 = 0;
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0xab9d34..0xab9d94: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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

    // helper @ 0x16448f8 (1412 bytes, 353 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16448f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x23 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
            x20 = 0;
            loc_164493c: // loop header
            return ((int32_t)x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        if (x20 != 0) {
            auto call_5_1 = sub_1652038(x20);
            if (((call_5_1) & 1) != 0) {
                auto call_6_1 = sub_14d8788();
                auto call_6_2 = sub_14d896c(call_6_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_68 = 0;
                local_58 = 0;
                auto call_6_3 = wcslen@plt();
                sub_5b5b84(&local_58, call_6_2, call_6_3);
                sub_14cf760(&local_58, 0, /* sret_x8= */ &local_70);
                std::string sso_40 = "ResourceGroup::Load";
                sub_1656510(x20, &local_70, &sso_40);
                if (((local_40) & 1) != 0) goto loc_1644d64;
                if (((local_70) & 1) != 0) goto loc_1644d74;
                loc_1644a1c: // loop header
                if (((local_58) & 1) != 0) {
                    loc_1644a24: // loop header
                    operator_delete@plt(local_68);
                }
            }
        }
        loc_1644a2c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0x180) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x190)) = 0;
            *(int64_t*)((char*)(x8) + 0x188) = 0;
        }
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - x8)) >> 3))) <= 0) goto loc_1644b44;
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x25 = (int64_t)(((char*)(&local_70) + 8));
            loc_1644a8c:
            local_58 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e0)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e4)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(local_78);
                if (x9 != local_80) {
                    *(int64_t*)(x9) = x8;
                    local_78 = (int64_t)((local_78 + 8));
                } else {
                    sub_1640314(&local_70, &local_58);
                }
                auto v25_1 = (((int32_t)x20) + ((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0x58) - *(int64_t*)((char*)(local_58) + 0x50))) >> 3))));
                x20 = (int64_t)(v25_1);
            }
            loc_1644b0c:
            x21 = (int64_t)((x21 + 1));
            if (x21 < x22) goto loc_1644a88;
            goto loc_1644b50;
        }
        sub_16502bc(&local_70, &local_58);
        x20 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3));
        x25 = (int64_t)(((char*)(&local_70) + 8));
        loc_1644b50:
        x11 = (int64_t)((*(int64_t*)(x25) - local_70));
        x12 = (int64_t)(((uint64_t)((*(int64_t*)(x25) - local_70)) >> 3));
        if (((int32_t)(((uint64_t)(x11) >> 3))) != 0) {
            local_8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            local_10 = (int64_t)(x12);
            local_18 = (int64_t)(x11);
            x13 = 0;
            int64_t prev_x20_31 = x20;
            x20 = (int64_t)("!ref:");
            x24 = 2;
            x28 = 0;
            s8 = (float)(((float)((uint32_t)(((int32_t)prev_x20_31)))));
            s9 = (float)(100.0f);
            loc_1644b94: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1644bb4;
                goto loc_1644d1c;
            }
            if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                loc_1644bb4:
                auto v36_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x58) - *(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x50));
                local_38 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x11 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x23 = (int64_t)((((uint64_t)(v36_1) >> 3) & 0xffffffff));
                x26 = 0;
                x27 = (int64_t)(*(int64_t*)((char*)(local_70) + (x13 << 3)));
                s10 = (float)(((float)((uint32_t)(((int32_t)(((uint64_t)(v36_1) >> 3)))))));
                if ((((int32_t)x9) & 1) != 0) {
                } else {
                    loc_1644bf0:
                    if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c08;
                    goto loc_1644d04;
                }
                loc_1644c00:
                if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                    loc_1644c08:
                    if (((int32_t)x11) != 0) {
                        x25 = 0;
                        if ((((int32_t)x9) & 1) != 0) {
                        } else {
                            loc_1644c24:
                            if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c3c;
                            goto loc_1644cf8;
                        }
                        loc_1644c34:
                        if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                            loc_1644c3c:
                            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x50)) + (x25 << 3)));
                            if (x21 != 0) {
                                auto call_50_1 = sub_1640d3c();
                                auto vcall_50_2 = x21->vfunc_4(call_50_1);
                                x22 = (int64_t)(((int32_t)(vcall_50_2)));
                            } else {
                                x22 = 0;
                            }
                            auto call_52_1 = strncmp@plt(*(int64_t*)((char*)(x21) + 0x40), x20, 5);
                            auto v52_2 = (((int32_t)((((((int32_t)x22) & 1) != 0) ? 0 : ((int32_t)x24)))) | ((int32_t)((((int32_t)(call_52_1)) == 0))));
                            if (((int32_t)x26) == ((int32_t)(v52_2))) {
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x80))) == 0) {
                                    x21->vfunc_9();
                                }
                                *(float*)((char*)(x27) + 0x68) = ((((float)((uint32_t)(((int32_t)((x25 + 1)))))) * s9) / s10);
                                x25 = (int64_t)((x25 + 1));
                                x28 = (int64_t)((((int32_t)x28) + 1));
                                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                                    *(float*)((char*)(arg0) + 0x68) = ((((float)((uint32_t)(((int32_t)x28)))) * s9) / s8);
                                }
                                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                                goto loc_1644cf8;
                            }
                            x25 = (int64_t)((x25 + 1));
                            if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                        }
                        loc_1644cf8:
                        x11 = (int64_t)(local_38);
                    }
                    if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(2)) goto loc_1644be0;
                }
                loc_1644d04:
                x11 = (int64_t)(local_18);
                x12 = (int64_t)(local_10);
                x13 = (int64_t)((x13 + 1));
                x25 = (int64_t)(local_20);
                if ((uint64_t)(x13) < (uint64_t)(local_8)) goto loc_1644b94;
            }
        }
        loc_1644d1c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_1644d48;
            loc_1644d30: // loop header
            x0 = (int64_t)(local_70);
            x20 = 0;
            if (x0 != 0) goto loc_1644dec;
            goto loc_164493c;
        }
        if (*(int64_t*)((char*)(x8) + 0x188) != 0) goto loc_1644d30;
        loc_1644d48:
        if (((int32_t)x12) != 0) {
            x8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            x9 = (int64_t)(local_70);
            if ((uint64_t)(x8) <= (uint64_t)(1)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x8 - (((uint64_t)(x11) >> 3) & 0x1)));
                int64_t prev_x11_74 = x11;
                x11 = (int64_t)((((uint64_t)(x11) >> 3) & 0x1));
                x12 = (int64_t)((x9 + 8));
                x13 = 1;
                x14 = (int64_t)((x8 - (((uint64_t)(prev_x11_74) >> 3) & 0x1)));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x11) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x11) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == 0) goto loc_1644dd4;
            }
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + (x10 << 3)));
            x10 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)(x9)) + 0x11) = ((int32_t)x10);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 0x8));
            } while (x8 != 0);
        }
        loc_1644dd4:
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)x20);
        }
        x0 = (int64_t)(local_70);
        if (x0 == 0) goto loc_164493c;
        loc_1644dec:
        *(int64_t*)(x25) = x0;
        operator_delete@plt(x0);
        goto loc_164493c;
        loc_1644a88: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        goto loc_1644a8c;
        loc_1644b44:
        x20 = 0;
        x25 = (int64_t)(((char*)(&local_70) + 8));
        goto loc_1644b50;
        loc_1644be0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c00;
        goto loc_1644bf0;
        loc_1644c18: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c34;
        goto loc_1644c24;
        loc_1644d64:
        operator_delete@plt(local_50);
        if (((local_70) & 1) == 0) goto loc_1644a1c;
        loc_1644d74:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_1644a24;
        goto loc_1644a2c;
        // 0x16448f8..0x1644e7c: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x239a068) ---
    //   [0] 0x78faa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x78fc94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7949ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x794a10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7907bc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x790540  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
};
