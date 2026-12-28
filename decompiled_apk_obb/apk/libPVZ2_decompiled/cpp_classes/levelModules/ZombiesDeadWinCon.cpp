// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiesDeadWinCon | VTable: 0x24a2f50 (19 virtual slots) | type_info 0x24a30b0 | sizeof: 0x20 (32 bytes)
// C++ name: ZombiesDeadWinCon
// Inheritance (RTTI primary bases): ZombiesDeadWinCon -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiesDeadWinCon : public LevelModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_invulnZombieTargetTime; // +0x18 (ZombiesDeadWinCon :: float, default=3.4028235e+38)
    bool m_invulnZombieFound; // +0x1c (ZombiesDeadWinCon :: bool, default=false)

    // vtable[0] @ 0x119f01c (104 bytes, 26 instructions)
    // strings: ["ZombiesDeadWinCon"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ced8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ced8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiesDeadWinCon", call_1_2, &ZombiesDeadWinCon_construct_0x119f084);
            ZombiesDeadWinCon_registerClass_0x119f108();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ced8));
        }
        return x0;
        // 0x119f01c..0x119f084: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x119f1cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x119f1cc..0x119f1d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x119fcdc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x119fcdc..0x119fd18: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x119f4b8 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x119f5fc);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_60 = (int64_t)(g_data_0x119fd18);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x248));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x248) != *(int64_t*)((char*)(x0) + 0x250)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x248) = (*(int64_t*)((char*)(x0) + 0x248) + 48);
        } else {
            sub_5f5c04((x0 + 576), &local_38);
        }
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x119f634);
        auto call_3_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6ec, &local_8);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x119f4b8..0x119f5fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6ec (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6ec..0x5fe6f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d5628 (32 bytes, 8 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5))) - 1);
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) >= ((int32_t)(v0_1)));
        // 0x8d5628..0x8d5648: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab0774 (488 bytes, 122 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xb5f38c (60 bytes, 15 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5f38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(arg0, 24);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50c))) != 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xb5f38c..0xb5f3c8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc4d520 (104 bytes, 26 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x8 = (int64_t)((((int32_t)(local_0)) < ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 9)))));
        x9 = (int64_t)((((int32_t)(local_0)) >= 0));
        return (((int32_t)x8) & ((int32_t)x9));
        // 0xc4d520..0xc4d588: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119efb4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ZombiesDeadWinCon_getRtClass_0x119efb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ced8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ced8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiesDeadWinCon", call_1_2, &ZombiesDeadWinCon_construct_0x119f084);
            ZombiesDeadWinCon_registerClass_0x119f108();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ced8));
        }
        return x0;
        // 0x119efb4..0x119f01c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119f084 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto ZombiesDeadWinCon_construct_0x119f084(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_ZombiesDeadWinCon;
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        return call_0_1;
        // 0x119f084..0x119f108: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x119f108 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ZombiesDeadWinCon_registerClass_0x119f108(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombiesDeadWinCon";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombiesDeadWinCon_buildSymbols_0x119f1d4, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x119f108..0x119f1cc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x119f1d4 (636 bytes, 159 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto ZombiesDeadWinCon_buildSymbols_0x119f1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ced8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombiesDeadWinCon", call_1_2, &ZombiesDeadWinCon_construct_0x119f084);
            ZombiesDeadWinCon_registerClass_0x119f108();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed8) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("ZombiesDeadWinCon", call_3_2, &ZombiesDeadWinCon_construct_0x119f084);
            ZombiesDeadWinCon_registerClass_0x119f108();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("m_invulnZombieTargetTime") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("m_invulnZombieTargetTime");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_invulnZombieFound";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 28, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x119f1d4..0x119f450: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x119f5fc (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_119f680(arg0);
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return sub_119fb4c(arg0);
        // 0x119f5fc..0x119f634: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119f634 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119f634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_119f680(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_119fb4c(arg0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                return sub_ab0774(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            }
        }
        return x0;
        // 0x119f634..0x119f680: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x119f680 (860 bytes, 215 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119f680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x4e8) - *(int64_t*)((char*)(call_0_1) + 0x4e0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_119f938;
            auto call_2_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_2_1 + (x21 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x4e0));
            x19 = (int64_t)(call_2_1);
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x4e8) - *(int64_t*)((char*)(x20) + 0x4e0)));
            x21 = (int64_t)(((char*)(&local_8) + 8));
            if ((*(int64_t*)((char*)(x20) + 0x4e8) - x1) <= 0) goto loc_119f788;
            memcpy@plt(x19, x1, x20);
            local_10 = (int64_t)((x19 + x20));
            if (x20 == 0) goto loc_119f788;
            x23 = (int64_t)((((uint64_t)(x20) >> 3) << 3));
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & (1ULL << 1)) != 0) {
                    auto call_6_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                    auto vcall_6_2 = x20->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) == 0) goto loc_119f8d8;
                    auto call_7_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                    auto vcall_7_2 = x20->vfunc_4(call_7_1);
                    auto call_7_3 = sub_b5f38c(((((vcall_7_2) & 1) != 0) ? x20 : 0));
                    if (((call_7_3) & 1) == 0) goto loc_119f8d8;
                }
                x19 = (int64_t)((x19 + 8));
                x23 = (int64_t)((x23 - 8));
            } while (x23 != 0);
            goto loc_119f788;
        }
        x21 = (int64_t)(((char*)(&local_8) + 8));
        loc_119f788:
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x19 = (int64_t)(call_12_1);
        }
        sub_11beef0(x19, 73, /* sret_x8= */ &local_28);
        loc_119f818: // loop header
        auto call_14_1 = sub_14ea3cc(&local_28);
        if (((call_14_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x19 != 0) {
                auto vcall_20_1 = x19->vfunc_54();
                if (((vcall_20_1) & 1) != 0) goto loc_119f8e8;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_14ea3b0(&local_28);
            goto loc_119f818;
        }
        x19 = 1;
        loc_119f8f4:
        sub_14ea1fc(&local_28);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            loc_119f904:
            *(int64_t*)(x21) = x0;
            operator_delete@plt(x0);
        }
        loc_119f90c:
        return ((int32_t)x19);
        loc_119f8d8:
        x0 = (int64_t)(local_8);
        x19 = 0;
        if (x0 == 0) {
            goto loc_119f90c;
        }
        goto loc_119f904;
        loc_119f8e8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = 0;
        goto loc_119f8f4;
        loc_119f938:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x119f680..0x119f9dc: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0x119f9dc (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119f9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x4e8) - *(int64_t*)((char*)(call_0_1) + 0x4e0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x22) >> 61) != 0) goto loc_119fb20;
            auto call_2_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_2_1 + (x22 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x4e0));
            x19 = (int64_t)(call_2_1);
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x4e8) - *(int64_t*)((char*)(x20) + 0x4e0)));
            if ((*(int64_t*)((char*)(x20) + 0x4e8) - x1) > 0) {
                memcpy@plt(x19, x1, x20);
                local_8 = (int64_t)((x19 + x20));
                if (x20 != 0) {
                    x22 = (int64_t)((((uint64_t)(x20) >> 3) << 3));
                    do {
                        x20 = (int64_t)(*(int64_t*)(x19));
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & (1ULL << 1)) != 0) {
                            auto call_6_1 = sub_c4d520(x20, 1);
                            if (((call_6_1) & 1) != 0) {
                                auto call_7_1 = sub_c4cdf4(x20);
                                if (((call_7_1) & 1) != 0) {
                                    auto call_8_1 = sub_c3e258(x20);
                                    if (((call_8_1) & 1) == 0) {
                                        auto call_9_1 = sub_c3e204(x20);
                                        if (((call_9_1) & 1) == 0) goto loc_119fb0c;
                                    }
                                }
                            }
                        }
                        x19 = (int64_t)((x19 + 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x22 != 0);
                    x20 = 1;
                    if (x19 != 0) goto loc_119fad0;
                    goto loc_119fae4;
                }
            }
            x20 = 1;
            loc_119fad0: // loop header
            operator_delete@plt(x19);
            goto loc_119fae4;
        }
        x20 = 1;
        loc_119fae4: // loop header
        return ((int32_t)x20);
        loc_119fb0c:
        x20 = 0;
        if (x19 != 0) goto loc_119fad0;
        goto loc_119fae4;
        loc_119fb20:
        throw_length_error_0x5ac8b8(sp);
        // 0x119f9dc..0x119fb4c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x119fb4c (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_119f9dc(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_ce4d8c();
            auto call_1_2 = sub_aa1ba8();
            if (call_1_2 != 0) {
                sub_ce4d8c();
                sub_aa1ba8();
                auto call_2_3 = sub_8d5628();
                if (((call_2_3) & 1) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c))) == 0) goto loc_119fbf8;
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x18)); // 0x119fbcc
                    x0 = (int64_t)((((TimeMgr*)(x20))->m_curTime >= *(float*)((char*)(arg0) + 0x18)));
                    goto loc_119fbe8;
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x1c) = 0;
        *(int32_t*)((char*)(arg0) + 0x18) = 0x7f7fffff;
        x0 = 0;
        loc_119fbe8: // loop header
        return x0;
        loc_119fbf8:
        *(uint8_t*)((char*)(arg0) + 0x1c) = 1;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x18) = (((TimeMgr*)(x20))->m_curTime + 16.0f);
        x0 = 0;
        goto loc_119fbe8;
        // 0x119fb4c..0x119fc50: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x119fd18 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x119fd18..0x119fd34: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x119fd34 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119fd34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x119fd34..0x119fd50: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24a2f50) ---
    //   [0] 0x119f01c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x119f1cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x119fcdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x119f4b8  own implementation (rendered above); introduced by GameObject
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
