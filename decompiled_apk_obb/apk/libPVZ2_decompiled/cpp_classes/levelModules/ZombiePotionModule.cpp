// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePotionModule | VTable: 0x23ae9f8 (19 virtual slots) | type_info 0x23aea90 | sizeof: 0x20 (32 bytes)
// C++ name: ZombiePotionModule
// Inheritance (RTTI primary bases): ZombiePotionModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePotionModule : public LevelModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_nextPotionSpawnTime; // +0x18 (ZombiePotionModule :: float)
    bool m_waitingForLastStand; // +0x1c (ZombiePotionModule :: bool, default=false)

    // vtable[0] @ 0x8fba3c (104 bytes, 26 instructions)
    // strings: ["ZombiePotionModule"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573448) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiePotionModule", call_1_2, &ZombiePotionModule_construct_0x8fbaa4);
            ZombiePotionModule_registerClass_0x8fbb20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        }
        return x0;
        // 0x8fba3c..0x8fbaa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8fbbe8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8fbbe8..0x8fbbf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8fcfd4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8fcfd4..0x8fd010: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8fbe7c (836 bytes, 209 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x8fc1c0);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0x8fd010);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(&local_98);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_c8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x8fc364);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_98);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x8fc484);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_68);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8fbe70);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x128));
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
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8fc5e0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6fc, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8fc5ec);
        auto call_12_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x8fbe7c..0x8fc1c0: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x8fbe64 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_nextPotionSpawnTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return;
        // 0x8fbe64..0x8fbe70: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fb9d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ZombiePotionModule_getRtClass_0x8fb9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573448) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiePotionModule", call_1_2, &ZombiePotionModule_construct_0x8fbaa4);
            ZombiePotionModule_registerClass_0x8fbb20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        }
        return x0;
        // 0x8fb9d4..0x8fba3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8fbaa4 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto ZombiePotionModule_construct_0x8fbaa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_ZombiePotionModule;
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        return call_0_1;
        // 0x8fbaa4..0x8fbb20: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x8fbb20 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ZombiePotionModule_registerClass_0x8fbb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombiePotionModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombiePotionModule_buildSymbols_0x8fbbf0, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8fbb20..0x8fbbe8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8fbbf0 (628 bytes, 157 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ZombiePotionModule_buildSymbols_0x8fbbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573448) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiePotionModule", call_1_2, &ZombiePotionModule_construct_0x8fbaa4);
            ZombiePotionModule_registerClass_0x8fbb20();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573448) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("ZombiePotionModule", call_3_2, &ZombiePotionModule_construct_0x8fbaa4);
            ZombiePotionModule_registerClass_0x8fbb20();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2573448));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_nextPotionSpawnTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_6_2);
        sso_0 = "m_waitingForLastStand";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 28, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x8fbbf0..0x8fbe64: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x8fbe70 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fbe70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x18) = 0x7f7fffff;
        return;
        // 0x8fbe70..0x8fbe7c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fc1c0 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc1c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1c))) != 0) {
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                auto call_2_2 = memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(call_2_1);
            }
            *(float*)((char*)(arg0) + 0x18) = (*(float*)((char*)(x20) + 0x28) + *(float*)((char*)(arg0) + 0x18));
            goto loc_8fc30c;
        }
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            auto call_5_2 = memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)(arg0) + 0x18)); // 0x8fc270
        if (*(float*)((char*)(x20) + 0x24) > *(float*)((char*)(arg0) + 0x18)) {
            sub_8fc484(arg0);
            auto call_7_2 = sub_8fca28();
            auto call_7_3 = sub_5f5ebc(arg0);
            x0 = (int64_t)(call_7_3);
            if (((int32_t)(((int32_t)(call_7_2)))) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x84)))) {
                auto call_8_1 = sub_8fc5f4(arg0, /* sret_x8= */ &local_10);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(local_10);
                if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
                    x21 = (int64_t)(local_14);
                    if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
                        sub_8fc8e8(arg0, /* sret_x8= */ &local_8);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                        sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, ((int32_t)x20), ((int32_t)x21));
                        RtWeakPtr_Reset_0x14d9154(sp);
                        auto call_10_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                        x0 = (int64_t)(call_10_6);
                    }
                }
            }
        }
        loc_8fc30c:
        return x0;
        // 0x8fc1c0..0x8fc364: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x8fc364 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) >= 1) {
            x24 = 0;
            x25 = 0x2593760;
            do {
                sub_8fc5f4(arg0, /* sret_x8= */ &local_10);
                x20 = (int64_t)(local_10);
                if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
                    x21 = (int64_t)(local_14);
                    if ((((int32_t)(x21)) & (1ULL << 31)) == 0) {
                        sub_8fc8e8(arg0, /* sret_x8= */ &local_8);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                        sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), sp, ((int32_t)x20), ((int32_t)x21));
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                }
                auto call_5_1 = sub_5f5ebc(arg0);
                x0 = (int64_t)(call_5_1);
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (((int32_t)(x24)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x88))));
        }
        return x0;
        // 0x8fc364..0x8fc484: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x8fc484 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_5f5ebc(arg0);
        auto call_2_2 = sub_14ceebc();
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_5 = *(int64_t*)((char*)(call_2_2) + (((*(int64_t*)((char*)(call_2_2) + 0x1380) + 1) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = *(int64_t*)((char*)(call_2_2) + (((*(int64_t*)((char*)(call_2_2) + 0x1380) + 397) - (((uint64_t)(v2_4) >> 1) * 624)) << 3));
        auto v2_7 = ((v2_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_5)) & 1)))) & 0x9908b0df) ^ v2_6) ^ ((uint64_t)(v2_7) >> 1));
        *(int64_t*)((char*)(call_2_2) + 0x1380) = ((*(int64_t*)((char*)(call_2_2) + 0x1380) + 1) - (((uint64_t)(v2_3) >> 1) * 624));
        auto v2_8 = (((uint64_t)(*(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_9 = (0x9d2c5680 & ((v2_8 ^ *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3))) << 7));
        auto v2_10 = (0xefc60000 & ((v2_9 ^ (v2_8 ^ *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)))) << 15));
        auto v2_11 = (v2_10 ^ (v2_9 ^ (v2_8 ^ *(int64_t*)((char*)(call_2_2) + (*(int64_t*)((char*)(call_2_2) + 0x1380) << 3)))));
        float fv2_12 = ((*(float*)((char*)(call_2_1) + 0x80) - *(float*)((char*)(call_2_1) + 0x7c)) * ((((float)((uint64_t)((v2_11 ^ ((uint64_t)(v2_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x18) = (((TimeMgr*)(x20))->m_curTime + (*(float*)((char*)(call_2_1) + 0x7c) + fv2_12));
        return call_2_2;
        // 0x8fc484..0x8fc5e0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8fc5e0 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc5e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1c) = 1;
        return;
        // 0x8fc5e0..0x8fc5ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fc5ec (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1c) = 0;
        return;
        // 0x8fc5ec..0x8fc5f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8fc5f4 (756 bytes, 189 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc5f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x23 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(x9) + 0xdc))) > 0) {
            x20 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
        } else {
            x0 = 0;
            loc_8fc664: // loop header
            d0 = (double)(simd_splat_imm(0xffffffffffffffff));
            loc_8fc668: // loop header
            *(double*)(sret_x8) = d0;
            if (((int32_t)(local_40)) != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != 0) {
                    operator_delete@plt(x8);
                    x0 = (int64_t)(local_18);
                }
            }
            local_38 = 0;
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                auto call_8_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_8_1);
            }
            return x0;
        }
        do {
            x8 = (int64_t)(*(int32_t*)((char*)(x9) + 0xd8));
            if (((int32_t)(x8)) >= 1) {
                x25 = 0;
                x26 = (int64_t)((((int32_t)x8) + 1));
                do {
                    auto call_14_1 = sub_8fcb14(((int32_t)((((int32_t)x26) - 2))), ((int32_t)x20));
                    x0 = (int64_t)(call_14_1);
                    x21 = (int64_t)((((int32_t)x26) - 2));
                    if (x0 != 0) {
                        x25 = (int64_t)((((int32_t)x25) + 1));
                    } else {
                        auto call_16_1 = sub_8fcc0c(x0, ((int32_t)x21), ((int32_t)x20));
                        if (((call_16_1) & 1) == 0) goto loc_8fc730;
                    }
                    x26 = (int64_t)((((int32_t)x26) - 1));
                } while (((int32_t)(x26)) > 1);
                x21 = -1;
                loc_8fc730:
                if (((int32_t)x25) >= 1) {
                    x8 = (int64_t)((((int32_t)x25) + 1));
                    x25 = 360;
                    do {
                        x8 = (int64_t)((((int32_t)x8) - 1));
                        x25 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)x25) >= 0) ? ((int32_t)x25) : (((int32_t)x25) + 1))))) >> 1));
                    } while (((int32_t)(x8)) > 1);
                    if ((((int32_t)x21) & (1ULL << 31)) != 0) goto loc_8fc7f4;
                    loc_8fc75c: // loop header
                    if (((int32_t)x25) < 1) goto loc_8fc7f4;
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(local_18);
                    x11 = (int64_t)((local_20 - local_18));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 8));
                        x10 = 0;
                        x11 = (int64_t)((((int64_t)(x11) >> 2) * x24));
                        do {
                            if (((int32_t)x21) == ((int32_t)(*(int32_t*)((char*)(x9) - 0x8)))) {
                                if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x9) - 0x4)))) goto loc_8fc6c4;
                            }
                            x9 = (int64_t)((x9 + 12));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_8 = (int64_t)(((int32_t)x21));
                    local_10 = (int64_t)(((int32_t)x25));
                    if ((uint64_t)(local_28) <= (uint64_t)(x8)) goto loc_8fc7dc;
                    *(int32_t*)(x8) = ((int32_t)x21);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x20);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x25);
                    local_20 = (int64_t)((x8 + 12));
                    goto loc_8fc7e8;
                }
                x25 = 360;
                if ((((int32_t)x21) & (1ULL << 31)) == 0) goto loc_8fc75c;
            }
            loc_8fc7f4:
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
            x20 = (int64_t)((((int32_t)x20) + 1));
        } while (((int32_t)(x20)) < ((int32_t)(*(int32_t*)((char*)(x9) + 0xdc))));
        x0 = (int64_t)(local_18);
        if (local_20 == x0) goto loc_8fc664;
        x1 = (int64_t)(local_30);
        if (local_38 != 0) {
            auto call_38_1 = sub_1557fc0();
            x8 = (int64_t)(((int32_t)(call_38_1)));
        } else {
            local_8 = 0;
            local_10 = (int64_t)((x1 - 1));
            auto call_39_1 = sub_14ceebc();
            auto call_39_2 = sub_5ccfd0(&local_8, call_39_1, &local_8);
            x8 = (int64_t)(call_39_2);
        }
        x0 = (int64_t)(local_18);
        x11 = (int64_t)((local_20 - local_18));
        s0 = (float)(0.0f);
        if ((local_20 - x0) == 0) goto loc_8fc668;
        x9 = 0;
        x10 = 0;
        int64_t prev_x11_41 = x11;
        x11 = (int64_t)((x0 + 8));
        x12 = (int64_t)((((int64_t)(prev_x11_41) >> 2) * 0xaaaaaaaaaaaaaaab));
        loc_8fc87c: // loop header
        x10 = (int64_t)((((int32_t)(*(int32_t*)(x11))) + ((int32_t)x10)));
        if (((int32_t)x8) >= ((int32_t)(x10))) {
            x9 = (int64_t)((x9 + 1));
            x11 = (int64_t)((x11 + 12));
            if ((uint64_t)(x9) < (uint64_t)(x12)) goto loc_8fc87c;
            goto loc_8fc668;
        }
        d0 = (double)(*(double*)((char*)(x11) - 0x8));
        goto loc_8fc668;
        loc_8fc6c4: // loop header
        local_30 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x25) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_30))))));
        *(int32_t*)(x9) = ((int32_t)x25);
        goto loc_8fc7f4;
        loc_8fc7dc:
        sub_8fd02c(&local_18, &local_8);
        loc_8fc7e8:
        local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) + ((int32_t)x25)))));
        goto loc_8fc7f4;
        // 0x8fc5f4..0x8fc8e8: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (1 unwind)
    }

    // helper @ 0x8fc8e8 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fc8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x98) - *(int64_t*)((char*)(call_0_1) + 0x90))) >> 3))) * 0xaaaaaaab);
        local_8 = 0;
        auto call_0_3 = sub_14ceebc();
        auto call_0_4 = sub_5ccfd0(&local_8, call_0_3, &local_8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        x22 = (int64_t)(call_0_4);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5f5ebc(arg0);
        auto call_2_2 = sub_5d08ec((x21 + 8), (*(int64_t*)((char*)(call_2_1) + 0x90) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(24))));
        x20 = (int64_t)(call_2_2);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x8fc8e8..0x8fca28: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8fca28 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fca28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        sub_86e940(sp, 4);
        if (x19 != x23) {
            x20 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)(x19));
                if (x21 != 0) {
                    auto call_3_1 = GridItemZombiePotion_getRtClass_0xd82204();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x20 = (int64_t)((((int32_t)x20) + ((int32_t)((((int32_t)(vcall_3_2)) & 1)))));
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
            if (x19 != 0) goto loc_8fcab8;
            goto loc_8fcac4;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_8fcab8:
            operator_delete@plt(x19);
        }
        loc_8fcac4:
        return ((int32_t)x20);
        // 0x8fca28..0x8fcb14: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8fcb14 (248 bytes, 62 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fcb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemZombiePotion_getRtClass_0xd82204();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_8fcb9c;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_8fcb9c:
            if (x19 != 0) goto loc_8fcbb0;
            goto loc_8fcbbc;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_8fcbb0:
            operator_delete@plt(x19);
        }
        loc_8fcbbc:
        return x20;
        // 0x8fcb14..0x8fcc0c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8fcc0c (352 bytes, 88 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fcc0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        local_10 = (int64_t)(((int32_t)x20));
        local_14 = (int64_t)(((int32_t)x19));
        auto call_2_1 = sub_9b9c18(x0, &local_10);
        if (call_2_1 != 0) {
            loc_8fcc68: // loop header
            x0 = 1;
        } else {
            auto call_4_1 = sub_8fcd6c(((int32_t)x20), ((int32_t)x19));
            x21 = (int64_t)(call_4_1);
            if (x21 != 0) {
                auto call_5_1 = GridItemScoreTile_getRtClass_0xa0e1f4();
                auto vcall_5_2 = x21->vfunc_4(call_5_1);
                if (((vcall_5_2) & 1) == 0) goto loc_8fcc68;
            }
            local_c = 0;
            auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6dc);
            local_10 = (int64_t)(((int32_t)x20));
            local_14 = (int64_t)(((int32_t)x19));
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_6_1));
            x20 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            if (x19 != x20) {
                do {
                    x19->vfunc_5(&local_10, 2, &local_c);
                    x19 = (int64_t)((x19 + 48));
                } while (x20 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x0 = (int64_t)((((int32_t)(local_c)) != 0));
        }
        return x0;
        // 0x8fcc0c..0x8fcd6c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x8fd010 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8fd010..0x8fd02c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8fd02c (532 bytes, 133 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x24 = 0x1555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 2) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8fd230;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_3_1);
            loc_8fd0b4: // loop header
            *(int64_t*)((x0 + (x23 * 12))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x8 = (int64_t)((x0 + (x23 * 12)));
            x9 = (int64_t)((x0 + (x24 * 12)));
            x10 = (int64_t)(((x0 + (x23 * 12)) + 12));
            x11 = (int64_t)((x22 - x20));
            if (x11 != 0) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x11 - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x11 = (int64_t)(((uint64_t)(v5_1) >> 3));
                x12 = (int64_t)((((uint64_t)(v5_1) >> 3) + 1));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(4)) {
                    auto v6_1 = (((int32_t)(((uint64_t)((x22 - 8)) > (uint64_t)((x0 + (((x23 - 1) - x11) * 12)))))) & ((int32_t)(((uint64_t)((x22 + ((~x11) * 12))) < (uint64_t)(((x0 + (x23 * 12)) - 8))))));
                    x13 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - x11) * 12)) - 8))));
                    x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - x11) * 12)) - 4)) < (uint64_t)(x22)));
                    x15 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 8)) < (uint64_t)(((x0 + (x23 * 12)) - 4))));
                    x16 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 4)) < (uint64_t)(x8)));
                    if (((v6_1) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x13) & ((int32_t)x15)))) & 1) == 0) {
                            if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                                x8 = (int64_t)((x8 + (((((x12 & 3) - 1) - x11) + ((((x12 & 3) - 1) - x11) << 1)) << 2)));
                                int64_t prev_x11_9 = x11;
                                x11 = (int64_t)(((x0 + (x23 * 12)) - 48));
                                int64_t prev_x12_9 = x12;
                                x12 = (int64_t)((x12 - (x12 & 3)));
                                x13 = (int64_t)((prev_x12_9 & 3));
                                x14 = (int64_t)((x22 - 48));
                                x22 = (int64_t)((x22 + (((((prev_x12_9 & 3) - 1) - prev_x11_9) + ((((prev_x12_9 & 3) - 1) - prev_x11_9) << 1)) << 2)));
                                do {
                                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                                    *(__int128*)((char*)(x11) + 0x20) = *(__int128*)((char*)(x14) + 0x20);
                                    *(__int128*)(x11) = *(__int128*)(x14);
                                    x11 = (int64_t)((x11 - 0x30));
                                    x12 = (int64_t)((x12 - 4));
                                    x14 = (int64_t)((x14 - 0x30));
                                } while (x12 != 0);
                                if (x13 == 0) goto loc_8fd1f8;
                            }
                        }
                    }
                }
                do {
                    *(int64_t*)((x8 - 0xc)) = *(int64_t*)((x22 - 0xc));
                    *(int32_t*)((char*)((x8 - 0xc)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0xc)) + 0x8)));
                    x8 = (int64_t)((x8 - 0xc));
                    x22 = (int64_t)((x22 - 0xc));
                } while (x20 != x22);
            }
            loc_8fd1f8:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8fd230:
        x0 = 0;
        goto loc_8fd0b4;
        // 0x8fd02c..0x8fd240: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23ae9f8) ---
    //   [0] 0x8fba3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8fbbe8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x8fcfd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8fbe7c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x8fbe64  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
