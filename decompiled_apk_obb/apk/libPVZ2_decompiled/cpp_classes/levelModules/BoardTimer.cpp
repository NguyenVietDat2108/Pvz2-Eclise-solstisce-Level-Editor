// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardTimer | VTable: 0x2395890 (19 virtual slots) | type_info 0x23959f0 | sizeof: 0x70 (112 bytes)
// C++ name: BoardTimer
// Inheritance (RTTI primary bases): BoardTimer -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class BoardTimer : public LevelModule {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_drawWidget; // +0x20 (BoardTimer :: bool, default=false)
    bool m_displayCountdown; // +0x21 (BoardTimer :: bool, default=false)
    uint64_t m_widget; // +0x28 (BoardTimer :: RtWeakPtr<UIWidget>)
    bool m_levelHasStarted; // +0x30 (BoardTimer :: bool, default=false)
    float m_time; // +0x34 (BoardTimer :: float, default=0)
    float m_totalTime; // +0x38 (BoardTimer :: float, default=0)
    int64_t m_onTimerExpiredDelegate; // +0x40 (BoardTimer :: RtReflectionDelegateBase)

    // vtable[0] @ 0x75f43c (104 bytes, 26 instructions)
    // strings: ["BoardTimer"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc20) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BoardTimer", call_1_2, &BoardTimer_construct_0x75f4a4);
            BoardTimer_registerClass_0x75f4e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc20));
        }
        return x0;
        // 0x75f43c..0x75f4a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x75f5ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x75f5ac..0x75f5b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x75fc44 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BoardTimer;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x75fc44..0x75fc90: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x75fc90 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BoardTimer;
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x75fc90..0x75fce4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x75fce4 (520 bytes, 130 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x75feec);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        local_90 = (int64_t)(g_data_0x7607cc);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x75ff48);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x75ff4c);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            auto call_8_1 = sub_5c433c((x0 + 256), &local_8);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x75fce4..0x75feec: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x677200 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_677200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(arg1));
        return;
        // 0x677200..0x677208: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75f050 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75f050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75f050..0x75f054: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75f3d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto BoardTimer_getRtClass_0x75f3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256fc20) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BoardTimer", call_1_2, &BoardTimer_construct_0x75f4a4);
            BoardTimer_registerClass_0x75f4e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256fc20));
        }
        return x0;
        // 0x75f3d4..0x75f43c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75f4a4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto BoardTimer_construct_0x75f4a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_75fb90();
        return call_0_1;
        // 0x75f4a4..0x75f4e4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x75f4e4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto BoardTimer_registerClass_0x75f4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BoardTimer";
                auto vcall_2_1 = x0->vfunc_5(sp, &BoardTimer_buildSymbols_0x75f5b4, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x75f4e4..0x75f5ac: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x75f5b4 (1500 bytes, 375 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto BoardTimer_buildSymbols_0x75f5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256fc20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc20) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("BoardTimer", call_1_2, &BoardTimer_construct_0x75f4a4);
            BoardTimer_registerClass_0x75f4e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc20) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("BoardTimer", call_3_2, &BoardTimer_construct_0x75f4a4);
            BoardTimer_registerClass_0x75f4e4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_60 = 0;
        local_50 = 12;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 52, vcall_6_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_totalTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 56, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("m_onTimerExpiredDelegate") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("m_onTimerExpiredDelegate");
        local_40 = 0;
        auto call_10_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_2);
        *(int64_t*)((char*)(call_10_2) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_10_2) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_2) + 0x18) = 0;
        auto call_10_3 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 64, call_10_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_drawWidget";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 32, vcall_14_1);
        sso_50 = "m_displayCountdown";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 33, vcall_16_1);
        sso_50 = "m_levelHasStarted";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 48, vcall_18_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 16;
        local_18 = 0;
        local_18 = 38;
        local_40 = 0;
        std::string sso_18 = "RtWeakPtr<UIWidget>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_20_2 = sub_161b22c(arg0, &local_50);
        auto vcall_20_3 = arg0->vfunc_10(3, call_20_2, 0);
        x21 = (int64_t)(vcall_20_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_22_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_30, 40, x21);
        x0 = (int64_t)(vcall_22_1);
        if (((local_30) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x75f5b4..0x75fb90: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (8 unwind)
    }

    // helper @ 0x75fb90 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75fb90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        *(uint16_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BoardTimer;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        *(uint8_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        return call_0_3;
        // 0x75fb90..0x75fc44: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x75feec (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75feec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        auto call_0_1 = sub_760364(arg0);
        *(int32_t*)((char*)(arg0) + 0x18) = 0x41200000;
        x0 = (int64_t)(call_0_1);
        x8 = -1;
        x9 = (int64_t)((g_data_0x256fb58 + 24));
        s0 = (float)(*(float*)((char*)(arg0) + 0x34));
        loc_75ff1c: // loop header
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x75ff20
        x8 = (int64_t)((((int32_t)x8) + 1));
        int64_t prev_x9_1 = x9;
        x9 = (int64_t)((x9 + 0x20));
        s1 = (float)(*(float*)(prev_x9_1));
        if (s0 > 0.0f) {
            s1 = (float)(simd_scvtf(s1)); // 0x75ff2c
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x75ff30
            if (s0 <= s1) goto loc_75ff1c;
        }
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x8);
        return x0;
        // 0x75feec..0x75ff48: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x75ff48 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ff48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75ff48..0x75ff4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75ff4c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75ff4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30b))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x34)), 0.0f); // 0x75ff88
            x22 = (int64_t)((arg0 + 0x34));
            if (*(float*)(x22) > 0.0f) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) == 0) {
                    *(uint8_t*)((char*)(arg0) + 0x30) = 1;
                    sub_96c79c(*(int64_t*)(0x2513070), g_data_0x75f050);
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x34) - ((TimeMgr*)(x20))->m_deltaTime), 0.0f); // 0x760004
                *(float*)((char*)(arg0) + 0x34) = (*(float*)((char*)(arg0) + 0x34) - ((TimeMgr*)(x20))->m_deltaTime);
                local_4 = 0;
                auto v6_1 = *(int32_t*)((((*(float*)((char*)(arg0) + 0x34) - ((TimeMgr*)(x20))->m_deltaTime) > 0.0f) ? x22 : &local_4));
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(v6_1));
                sub_760364(arg0, (*(float*)((char*)(arg0) + 0x34) - ((TimeMgr*)(x20))->m_deltaTime), *(float*)((char*)(arg0) + 0x34));
                auto call_6_3 = sub_7604a4(arg0);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x34), 0.0f); // 0x76002c
                x0 = (int64_t)(call_6_3);
                if (*(float*)((char*)(arg0) + 0x34) <= 0.0f) {
                    auto vcall_7_1 = ((RtObject*)((arg0 + 64)))->vfunc_13();
                    x0 = (int64_t)(vcall_7_1);
                }
            }
        }
        return x0;
        // 0x75ff4c..0x76006c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x760364 (320 bytes, 80 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((arg0 + 40));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_11_2 = sub_677200(x20, ((int32_t)(*(float*)((char*)(arg0) + 0x34))), *(float*)((char*)(arg0) + 0x34));
                    x0 = (int64_t)(call_11_2);
                }
            }
        }
        return x0;
        // 0x760364..0x7604a4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x7604a4 (468 bytes, 117 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7604a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x21))) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x34), *(float*)((char*)(arg0) + 0x18)); // 0x7604dc
            s0 = (float)(*(float*)((char*)(arg0) + 0x34));
            s8 = (float)(*(float*)((char*)(arg0) + 0x18));
            if (s0 <= s8) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x0 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                auto v4_1 = (g_data_0x256fa50 + ((int64_t)(int32_t)(((int32_t)(((int32_t)((10.0f - s8)))))) * (int64_t)(int32_t)(24)));
                auto call_4_2 = sub_a38b88(x0, v4_1, 0, (10.0f - s8));
                *(float*)((char*)(arg0) + 0x18) = (*(float*)((char*)(arg0) + 0x18) + -1.0f);
                x0 = (int64_t)(call_4_2);
                s0 = (float)(*(float*)((char*)(arg0) + 0x34));
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            x22 = (int64_t)(g_data_0x256fb58);
            if (((int32_t)(*(int32_t*)((char*)((x22 + (x8 << 5))) + 0x18))) >= ((int32_t)(((int32_t)(s0))))) {
                x9 = (int64_t)(*(uint8_t*)((char*)(x22) + (x8 << 5)));
                if (((x9) & 1) == 0) {
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_7605d8;
                    goto loc_760620;
                }
                if (*(int64_t*)((char*)((x22 + (x8 << 5))) + 0x8) != 0) {
                    loc_7605d8:
                    auto call_10_1 = sub_ce4d8c();
                    sub_14cfd1c((x22 + (*(int32_t*)((char*)(arg0) + 0x1c) << 5)), /* sret_x8= */ sp);
                    auto call_10_3 = sub_aac008(call_10_1, sp, 19, 0);
                    x0 = (int64_t)(call_10_3);
                    if (((local_0) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_11_1);
                    }
                    *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1)));
                }
            }
        }
        loc_760620:
        return x0;
        // 0x7604a4..0x760678: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x7607cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7607cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7607cc..0x7607e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2395890) ---
    //   [0] 0x75f43c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x75f5ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x75fc44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x75fc90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x75fce4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
