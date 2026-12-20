// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutPlantingMinigameModule | VTable: 0x23858d0 (30 virtual slots) | type_info 0x2385a80
// C++ name: SproutPlantingMinigameModule
// Inheritance (RTTI primary bases): SproutPlantingMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SproutPlantingMinigameModule : public StandardLevelIntro {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_5c; // +0x5c
    int32_t i32_60; // +0x60
    int64_t ptr_64; // +0x64
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x6877c8 (104 bytes, 26 instructions)
    // strings: ["SproutPlantingMinigameModule"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256c968) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("SproutPlantingMinigameModule", call_1_2, g_data_0x687830);
            sub_6878dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        }
        return x0;
        // 0x6877c8..0x687830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6879bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6879bc..0x6879c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x68b134 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingMinigameModule;
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x68b134..0x68b1a4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x68b1a4 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_SproutPlantingMinigameModule;
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            this->ptr_78 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x68b1a4..0x68b21c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x68833c (1044 bytes, 261 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_130 = 0, local_138 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x688750);
        local_138 = (int64_t)(&vtable_Sexy_Delegate0);
        local_160 = (int64_t)(g_data_0x68c560);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x20 = (int64_t)(&local_a8);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(g_data_0x68c560);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_138) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_138) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_160;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_138);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x688758);
        local_108 = (int64_t)((x22 + 16));
        local_130 = (int64_t)(x23);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_108) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_108) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_130;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_108);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x68889c);
        local_d8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_d8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_d8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_100;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_d8);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x6888a4);
        local_a8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_d0 = (int64_t)(g_data_0x68c57c);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_a8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_a8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_a8);
        }
        local_78 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x688944);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x689038);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_78, 6, &local_10, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_38 = 1;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x68903c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1361d80, &local_18);
        local_38 = 1;
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x689064);
        local_18 = (int64_t)((x22 + 16));
        auto call_12_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x75ae80, &local_18);
        x0 = (int64_t)(call_12_5);
        return x0;
        // 0x68833c..0x688750: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x68b224 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x68b224..0x68b22c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x68b22c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x68b22c..0x68b234: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x68ab30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_689094(this, 2);
        // 0x68ab30..0x68ab38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x68b238 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x68b238..0x68b23c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x68906c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StandardLevelIntro_vfunc_29_0x9e5acc(this);
        return sub_689094(this, 0);
        // 0x68906c..0x689094: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5be4f0 (180 bytes, 45 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_11beda0(x20, 62);
        return RtDbTable_ResolveWeakPtr_0x14ede00(call_2_1, arg0);
        // 0x5be4f0..0x5be5a4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5be5a4 (16 bytes, 4 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_14d90fc(sret_x8, (*(int64_t*)((char*)(arg0) + 0x78) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)));
        // 0x5be5a4..0x5be5b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bf894 (264 bytes, 66 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        auto call_0_2 = sub_8ae4cc(call_0_1, 62, 1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(*(int32_t*)(arg1))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf99c(call_0_2, &local_8);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, ((int32_t)(*(int32_t*)(arg1))));
        sub_5bf434(call_0_2);
        auto v0_11 = (((((int32_t)(((int32_t)(arg2)))) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x90))) & 0xfffffffe))));
        *(int32_t*)((char*)(call_0_2) + 0x90) = ((int32_t)(v0_11));
        call_0_2->vfunc_27((((int32_t)(((int32_t)(arg2)))) & 1));
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0x5bf894..0x5bf99c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6878dc (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6878dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SproutPlantingMinigameModule") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SproutPlantingMinigameModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6879c4, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6878dc..0x6879bc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x689094 (4844 bytes, 1211 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_689094(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_91 = 0, local_98 = 0, local_99 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_5c)) == ((int32_t)(x20))) {
            loc_6890d4: // loop header
            return x0;
        }
        this->i32_5c = ((int32_t)x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->i32_60 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        if ((uint64_t)(((int32_t)x20)) > (uint64_t)(8)) goto loc_6890d4;
        x23 = (int64_t)(&local_90);
        switch (((uint32_t)(((int32_t)x20)))) { // jump table @ 0x1b98644
            case 0: goto loc_68916c;
            case 1: goto loc_6894e8;
            case 2: goto loc_689230;
            case 3: goto loc_689294;
            case 4: goto loc_689180;
            case 5: goto loc_689514;
            case 6: goto loc_689724;
            case 7: goto loc_689430;
            case 8: goto loc_68977c;
            default: goto loc_6890d4;
        }
        loc_68916c:
        auto call_7_1 = sub_5f5ebc(this);
        this->ptr_64 = *(int64_t*)((char*)(call_7_1) + 0x9c);
        x0 = (int64_t)(call_7_1);
        goto loc_6890d4;
        loc_689180:
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        std::string sso_90 = "UIStartGameButton";
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_8_2 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_8_2, 0);
        x21 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + 800));
        *(uint8_t*)((char*)(x20) + 0x14) = 0;
        auto call_86_2 = sub_5f5ebc(this);
        x21 = (int64_t)(call_86_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + 800));
        sub_9e6298(5, &local_cc, &local_c8);
        auto call_90_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x84));
        sub_14456ec(x20, call_90_3, &local_c4, *(float*)((char*)(x20) + 0x10));
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, (this + 8));
        sub_14d90fc(&local_78, &local_70);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_90_8 = operator_new@plt(32);
        local_a0 = (int64_t)(call_90_8);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_90_8) + 0xa) = *(__int128*)((char*)("bringUpSeedChooserForReals") + 0xa);
        *(__int128*)(call_90_8) = *(__int128*)("bringUpSeedChooserForReals");
        *(uint8_t*)((char*)(call_90_8) + 0x1a) = 0;
        auto call_90_9 = sub_1444abc();
        auto call_90_10 = sub_8ae4cc(call_90_9, 65, 1);
        sub_14d90fc(&local_d0, &local_78);
        sub_68c2dc(call_90_10, &local_d0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_90_10, &local_d0, *(float*)(&local_c4));
        x19 = (int64_t)((this + 8));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        *(float*)(&local_c4) = (*(float*)(&local_c4) + 0.25f);
        RtWeakPtr_InitNull_0x14d90dc(&local_60, (*(float*)(&local_c4) + 0.25f), 0.25f);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, x19);
        sub_14d90fc(&local_68, &local_60);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_92_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_92_6);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_92_6) + 0xb) = *(__int128*)((char*)("onChoosersDismissedForReals") + 0xb);
        *(__int128*)(call_92_6) = *(__int128*)("onChoosersDismissedForReals");
        *(uint8_t*)((char*)(call_92_6) + 0x1b) = 0;
        auto call_92_7 = sub_1444abc();
        auto call_92_8 = sub_8ae4cc(call_92_7, 65, 1);
        sub_14d90fc(&local_d0, &local_68);
        sub_68c2dc(call_92_8, &local_d0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_92_8, &local_c4, *(float*)(&local_c4));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        auto call_94_2 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_94_2);
        goto loc_6890d4;
        loc_689230:
        auto call_13_1 = sub_5f5ebc(this);
        x21 = (int64_t)(call_13_1);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        sub_9e6298(4, &local_cc, &local_c8);
        auto call_78_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x88));
        sub_14456ec(x20, call_78_3, &local_c4, *(float*)((char*)(x20) + 0x10));
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (this + 8));
        sub_14d90fc(&local_b8, &local_b0);
        sso_90 = "onSproutPanEnd";
        auto call_78_8 = sub_1444abc();
        auto call_78_9 = sub_8ae4cc(call_78_8, 65, 1);
        sub_14d90fc(&local_d0, &local_b8);
        sub_68c2dc(call_78_9, &local_d0, &sso_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_78_9, &local_d0, *(float*)(&local_c4));
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        auto call_80_2 = RtWeakPtr_Reset_0x14d9154(&local_b0);
        sub_68a7d4(call_80_2, 1);
        auto call_80_4 = sub_14d8788();
        auto call_80_5 = sub_14d8934(call_80_4, "U");
        local_80 = (int64_t)(((int32_t)(((int32_t)(call_80_5)))));
        auto call_80_6 = sub_14d8788();
        sub_14d89c4(call_80_6, ((int32_t)(((int32_t)(call_80_5)))));
        auto call_80_8 = sub_14d8788();
        auto call_80_9 = sub_14d896c(call_80_8, ((int32_t)(((int32_t)(call_80_5)))));
        local_88 = (int64_t)(call_80_9);
        auto call_80_10 = sub_5beed8(&local_80, 1);
        auto call_80_11 = sub_14d8788();
        sub_14d89ec(call_80_11, local_80);
        local_88 = (int64_t)(g_data_0x1c48058);
        sub_5bfbbc(call_80_10, 0);
        *(int32_t*)((char*)(call_80_10) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_80_10) + 0x90))) | 8)));
        auto call_80_14 = sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), 0);
        x0 = (int64_t)(call_80_14);
        goto loc_6890d4;
        loc_689294:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        *(__int128*)(&local_0) = *(__int128*)("UIViewBoardOrZombies");
        sso_90 = "UIViewBoardOrZombies";
        auto call_16_1 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_16_1, 1);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        *(__int128*)(&local_91) = *(__int128*)(&local_0);
        auto call_18_1 = sub_5beb44(&local_90);
        *(int32_t*)((char*)(call_18_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_18_1) + 0x90))) | 4)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_99 = 0;
        auto call_20_1 = sub_5beb44(&local_90);
        sub_5bfbbc(call_20_1, 1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_99 = 0;
        auto call_22_1 = sub_5beb44(&local_90);
        *(int32_t*)((char*)(call_22_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_22_1) + 0x90))) | 4)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 34;
        *(__int128*)(&local_0) = *(__int128*)("UIStartGameButton");
        sso_90 = "UIStartGameButton";
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_24_1 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_24_1, 1);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 34;
        *(__int128*)(&local_91) = *(__int128*)(&local_0);
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_26_1 = sub_5beb44(&local_90);
        x0 = (int64_t)(call_26_1);
        loc_68975c:
        *(int32_t*)((char*)(x0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x90))) | 4)));
        if (((local_90) & 1) == 0) goto loc_6890d4;
        auto call_50_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_50_1);
        goto loc_6890d4;
        loc_689430:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_27_1 = sub_5beb44(&sso_90);
        *(int32_t*)((char*)(call_27_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_27_1) + 0x90))) & 0xfffffffb)));
        auto call_29_1 = sub_5f5ebc(this);
        x21 = (int64_t)(call_29_1);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        sub_9e6298(4, &local_cc, &local_c8);
        auto call_82_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x88));
        sub_14456ec(x20, call_82_3, &local_c4, (*(float*)((char*)(x20) + 0x10) + 0.2f));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (this + 8));
        sub_14d90fc(&local_40, &local_38);
        sso_90 = "onViewZombiesComplete";
        *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onViewZombiesComplete") + 0xd);
        auto call_82_8 = sub_1444abc();
        auto call_82_9 = sub_8ae4cc(call_82_8, 65, 1);
        sub_14d90fc(&local_d0, &local_40);
        sub_68c2dc(call_82_9, &local_d0, &sso_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_82_9, &local_d0, *(float*)(&local_c4));
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_84_2 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_84_2);
        goto loc_6890d4;
        loc_6894e8:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x454) = 1;
        auto call_32_1 = sub_9e5ba4(this, 0);
        x0 = (int64_t)(call_32_1);
        goto loc_6890d4;
        loc_689514:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_33_1 = sub_5beb44(&sso_90);
        *(int32_t*)((char*)(call_33_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_33_1) + 0x90))) & 0xfffffffb)));
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 16;
        local_91 = 0x6c65766f68534955;
        local_99 = 0;
        auto call_35_1 = sub_5beb44(&local_90);
        *(int32_t*)((char*)(call_35_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x90))) & 0xfffffffb)));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sso_90 = "UIStartGameButton";
        *(uint16_t*)((char*)(x23) + 0x11) = 110;
        auto call_37_1 = sub_5beb44(&sso_90);
        *(int32_t*)((char*)(call_37_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_37_1) + 0x90))) & 0xfffffffb)));
        auto call_39_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_d0 = 0;
        x20 = (int64_t)(call_39_1);
        x24 = 0x2593760;
        if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x20, &local_d0, /* sret_x8= */ &local_58);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb)));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
            } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        sub_aa955c(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        auto call_45_2 = sub_5f5ebc(this);
        x21 = (int64_t)(call_45_2);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8) + 800));
        sub_9e6298(5, &local_cc, &local_c8);
        auto call_96_3 = sub_68a6ac(local_cc, local_c8, 0, 0, 4, *(float*)((char*)(x21) + 0x84));
        sub_14456ec(x20, call_96_3, &local_c4, (*(float*)((char*)(x20) + 0x10) + 0.2f));
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (this + 8));
        sub_14d90fc(&local_50, &local_48);
        sso_90 = "onViewZombiesComplete";
        *(int64_t*)((char*)(x23) + 0xe) = *(int64_t*)((char*)("onViewZombiesComplete") + 0xd);
        auto call_96_8 = sub_1444abc();
        auto call_96_9 = sub_8ae4cc(call_96_8, 65, 1);
        sub_14d90fc(&local_d0, &local_50);
        sub_68c2dc(call_96_9, &local_d0, &sso_90);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        sub_14456ec(x20, call_96_9, &local_d0, *(float*)(&local_c4));
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_98_2 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_98_2);
        goto loc_6890d4;
        loc_689724:
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_48_1 = sub_5beb44(&sso_90);
        x0 = (int64_t)(call_48_1);
        goto loc_68975c;
        loc_68977c:
        auto call_51_1 = sub_aab180(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x500) = 0;
        sub_68a7d4(call_51_1, 0);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x73656962;
        sso_90 = "UIViewBoardOrZombies";
        auto call_51_3 = sub_5beb44(&sso_90);
        sub_5bfbbc(call_51_3, 0);
        x21 = 0x2593760;
        sub_ab5e98(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), 0);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x30b) = 1;
        auto call_53_2 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        x19 = (int64_t)(call_53_2);
        if (x19 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            if (x20 == 0) {
                auto call_55_1 = operator_new@plt(104);
                memset@plt(call_55_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_55_1;
                *(int64_t*)(call_55_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_55_1);
            }
            sub_8d33c8(x19, (*(float*)((char*)(x20) + 0x24) + 2.0f), 2.0f);
        }
        auto call_57_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        local_d0 = 0;
        x0 = (int64_t)(call_57_1);
        x19 = (int64_t)(call_57_1);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) < 1) goto loc_6890d4;
        x21 = 1;
        do {
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_30);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            *(uint8_t*)((char*)(x20) + 0x1d0) = ((int32_t)x21);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_1227ef4(x20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xfffffffd)));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_12d2374(x19, &local_d0, /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            *(uint8_t*)((char*)(x20) + 0x1d1) = 0;
            auto call_75_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            local_d0 = (int64_t)(((int32_t)((((int32_t)(local_d0)) + 1))));
            x0 = (int64_t)(call_75_2);
        } while (((int32_t)((((int32_t)(local_d0)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))));
        goto loc_6890d4;
        // 0x689094..0x68a380: 1211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 178 basic blocks (47 unwind)
    }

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

    // helper @ 0x68a7d4 (588 bytes, 147 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        std::string sso_10 = "UIPlantfood";
        auto call_0_1 = sub_5beb44(&sso_10);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        auto v2_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v2_1));
        sso_10 = "UIPowerupHolder";
        auto call_2_2 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))));
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v4_1));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))) >= 1) {
            x21 = 0;
            do {
                sub_5be5a4(x20, ((int32_t)x21), /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v10_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) | 4))));
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)(v10_2));
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_10_3);
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x80) - *(int64_t*)((char*)(x20) + 0x78))) >> 3))));
        }
        return x0;
        // 0x68a7d4..0x68aa20: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_14d90fc(&local_8);
        sub_68c408(&local_10, &local_8, arg2);
        sub_14d91c8((arg0 + 56), &local_10);
        x20 = (int64_t)((arg0 + 0x40));
        x22 = (int64_t)(&local_10);
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((x22 + 8));
        *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
        *(int64_t*)((x22 + 8)) = 0;
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)(&local_44);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)(&local_38);
        *(int64_t*)((char*)(arg0) + 0x80) = local_58;
        *(uint8_t*)((char*)(arg0) + 0x88) = ((int32_t)(local_60));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x68c2dc..0x68c408: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x71be38 (128 bytes, 32 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71be38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x20 = 0;
            x21 = 0;
            x22 = 0xeeeeeeeeeeeeeeef;
            do {
                x10 = (int64_t)((x8 + x20));
                if (*(int64_t*)((char*)(x10) + 0x48) == 0) {
                    if (*(int64_t*)((char*)(x10) + 0x38) == 0) goto loc_71be8c;
                }
                auto vcall_4_1 = ((RtObject*)((x10 + 48)))->vfunc_11();
                x0 = (int64_t)(vcall_4_1);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                loc_71be8c:
                x20 = (int64_t)((x20 + 120));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x22)) > (uint64_t)(x21));
        }
        return x0;
        // 0x71be38..0x71beb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8d33c8 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x2c) = farg0;
        *(float*)((char*)(arg0) + 0x30) = (farg0 + -4.0f);
        return;
        // 0x8d33c8..0x8d33d8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e5ba4 (172 bytes, 43 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x9e5c54 (960 bytes, 240 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e6298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(7)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bc2b1c
                case 0: goto loc_9e62e0;
                case 1: goto loc_9e62f8;
                case 2: goto loc_9e631c;
                case 3: goto loc_9e6324;
                case 4: goto loc_9e632c;
                case 5: goto loc_9e6334;
                case 6: goto loc_9e6348;
                case 7: goto loc_9e6370;
                default: goto loc_9e63a4;
            }
            loc_9e62e0:
            loc_9e6308:
            auto call_4_1 = sub_6d0e18();
            *(int32_t*)(arg1) = ((int32_t)(call_4_1));
            loc_9e6390:
            auto call_14_1 = sub_6d0e18(*(int64_t*)(0x25a4618));
            *(int32_t*)(arg2) = ((int32_t)(call_14_1));
            x0 = (int64_t)(call_14_1);
        }
        loc_9e63a4:
        return x0;
        loc_9e62f8:
        goto loc_9e6308;
        loc_9e631c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e634c:
        loc_9e635c:
        auto call_11_1 = sub_6d0e18();
        *(int32_t*)(arg1) = ((int32_t)(call_11_1));
        goto loc_9e6390;
        loc_9e6324:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x478));
        loc_9e6374:
        auto call_13_1 = sub_6d0e18(*(int64_t*)(0x25a4618), (-((int32_t)x8)));
        *(int32_t*)(arg1) = ((int32_t)(call_13_1));
        goto loc_9e6390;
        loc_9e632c:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x474));
        goto loc_9e6374;
        loc_9e6334:
        goto loc_9e635c;
        loc_9e6348:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e634c;
        loc_9e6370:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x46c));
        goto loc_9e6374;
        // 0x9e6298..0x9e63b4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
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

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab180 (588 bytes, 147 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        loc_aab230: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1a4))) == -2) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_8aeb28(x19);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aab230;
        }
        auto call_15_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0xaab180..0xaab3cc: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xab53dc (672 bytes, 168 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x309) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((x19) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 1;
        } else {
            *(uint8_t*)((char*)(arg0) + 0x30a) = 0;
        }
        sub_96c79c();
        auto call_3_2 = sub_8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = sub_8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1227734 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 416));
        auto call_0_3 = sub_5d8abc(&local_8);
        x19 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_12277d8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_12277d8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_12277dc;
        }
        s8 = (float)(90.0f);
        loc_1227828:
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        return d8;
        loc_12277d8:
        x21 = 0;
        loc_12277dc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_6_2 = x21->vfunc_9(*(int32_t*)((char*)(arg0) + 0x1e8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
        auto call_6_5 = sub_14049f8(sp, vcall_6_2);
        RtWeakPtr_Reset_0x14d9154(sp);
        d8 = (double)(call_6_5);
        goto loc_1227828;
        // 0x1227734..0x12278a4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // helper @ 0x1227ef4 (236 bytes, 59 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xd0));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d0))) != 0) {
            ((auto(*)(...))(x2))(arg0, 3);
            auto call_1_2 = sub_5d8abc((arg0 + 416));
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_1227734(arg0);
                nzcv = arm64_fcmp_nzcv(fabsf(call_2_1), 0.001f); // 0x1227f4c
                x0 = (int64_t)(call_2_1);
                d8 = (double)(call_2_1);
                if (fabsf(x0) >= 0.001f) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(float*)((char*)(arg0) + 0x1c4) = (s8 + ((TimeMgr*)(x20))->m_curTime);
                    auto vcall_5_1 = arg0->vfunc_55(((TimeMgr*)(x20))->m_curTime);
                    *(float*)((char*)(arg0) + 0x94) = ((s8 + ((TimeMgr*)(x20))->m_curTime) - vcall_5_1);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
            return x0;
        }
        return ((auto(*)(...))(x2))(arg0, 2);
        // 0x1227ef4..0x1227fe0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x12d2374 (248 bytes, 62 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d2374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5be5a4(arg0, *(int32_t*)(arg1), /* sret_x8= */ &local_10);
        sub_14d90fc(sp, &local_10);
        auto call_0_3 = sub_5be4f0(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x12d2374..0x12d246c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x1444abc (176 bytes, 44 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1444abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2594d08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2594d00));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd00) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("AnimationController", call_2_2, g_data_0x14445bc);
                sub_1444604();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd00));
            }
            ((auto(*)(...))(x22))(x19, "TimeEvent", x2, g_data_0x1444b70);
            sub_1444c28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594d08));
        }
        return x0;
        // 0x1444abc..0x1444b6c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1444c28 (196 bytes, 49 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1444c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TimeEvent";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1444cf4, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1444c28..0x1444cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (30 slots of 0x23858d0) ---
    //   [0] 0x6877c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6879bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x68b134  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x68b1a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x68833c  own implementation (rendered above); introduced by GameObject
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
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x68b224  own implementation (rendered above); introduced by StandardLevelIntro
    //   [22] 0x68b22c  own implementation (rendered above); introduced by StandardLevelIntro
    //   [23] 0x68ab30  own implementation (rendered above); introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x68b238  own implementation (rendered above); introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x68906c  own implementation (rendered above); introduced by StandardLevelIntro
};
