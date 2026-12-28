// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossRiftBattleModule | VTable: 0x239e738 (21 virtual slots) | type_info 0x239e7e0 | sizeof: 0x50 (80 bytes)
// C++ name: ZombossRiftBattleModule
// Inheritance (RTTI primary bases): ZombossRiftBattleModule -> ZombossBattleModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossRiftBattleModule : public ZombossBattleModule {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_spawnZombossAtTime; // +0x18 (ZombossBattleModule :: float)
    uint64_t m_currentZombossMech; // +0x20 (ZombossBattleModule :: RtWeakPtr<RtObject>)
    void* m_lastZombossMusicEventSent; // +0x28 (ZombossBattleModule :: std::string, default="")
    char* m_lastZombossMusicEventSent_data; // +0x38 (ZombossBattleModule::m_lastZombossMusicEventSent.__data_ :: char*)
    bool m_battleStarted; // +0x40 (ZombossBattleModule :: bool)
    bool m_waitingForLastStand; // +0x41 (ZombossBattleModule :: bool)
    int32_t ZombossBattleState; // +0x44 (ZombossBattleModule :: long)
    int32_t m_zombossPhaseReached; // +0x48 (ZombossRiftBattleModule :: long, default=0)

    // vtable[0] @ 0x7eb8b4 (104 bytes, 26 instructions)
    // strings: ["ZombossRiftBattleModule"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571030) = call_1_1;
            auto call_1_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            call_1_1->vfunc_8("ZombossRiftBattleModule", call_1_2, &ZombossRiftBattleModule_construct_0x7eb91c);
            ZombossRiftBattleModule_registerClass_0x7eb9e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        }
        return x0;
        // 0x7eb8b4..0x7eb91c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7ebac0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7ebac0..0x7ebac8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7eccec (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossBattleModule;
        if (((this->m_lastZombossMusicEventSent) & 1) != 0) {
            operator_delete@plt(this->m_lastZombossMusicEventSent_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentZombossMech);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7eccec..0x7ecd54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x7ebce0 (1116 bytes, 279 instructions)
    // strings: ["D^"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        ZombossBattleModule_vfunc_7_0x114d990(this);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x7ec13c);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_120 = (int64_t)(g_data_0x7ecd54);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x649674, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x7ec348);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_120 = (int64_t)(g_data_0x7ecd70);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x649684, &local_f8);
        auto call_0_4 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x7ec42c);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0x7ecd54);
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(&vtable_Sexy_Delegate0);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0xe8));
        x21 = (int64_t)(&local_98);
        x22 = 0x2513070;
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_c8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x7ec4f0);
        local_98 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_98);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x7ec4f4);
        local_68 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            sub_5c433c((x0 + 256), &local_68);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x7ec4f8);
        local_38 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x168));
        if (*(int64_t*)((char*)(x0) + 0x168) != *(int64_t*)((char*)(x0) + 0x170)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x168) = (*(int64_t*)((char*)(x0) + 0x168) + 48);
        } else {
            sub_5c433c((x0 + 352), &local_38);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7ec68c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x7ecd8c);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x268));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x268) != *(int64_t*)((char*)(x0) + 0x270)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x268) = (*(int64_t*)((char*)(x0) + 0x268) + 48);
        } else {
            sub_5f5c04((x0 + 608), &local_8);
        }
        local_118 = 1;
        local_110 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x7ec694);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate1_ProfileUtils_ChallengeStatusHolder);
        local_120 = (int64_t)(g_data_0x7ecda8);
        auto call_15_1 = sub_96c4d8(*(int64_t*)(x22), 0x5fe6d8, &local_f8);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0x7ebce0..0x7ec13c: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x7ec984 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossBattleModule_vfunc_19_0x114ea94();
        return sub_63522c();
        // 0x7ec984..0x7ec998: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63522c (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63522c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_ce4d8c();
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_630200();
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) != 0) {
                        auto call_4_1 = sub_ce4d8c();
                        local_8 = 0;
                        local_10 = 0;
                        local_0 = 0;
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)((call_4_1 + 0xe8));
                        if ((((int32_t)(*(uint8_t*)((x0 + 0xe8)))) & 1) == 0) {
                            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_0) = *(__int128*)(x8);
                        } else {
                            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
                            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6353e0;
                            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
                            if ((uint64_t)(x20) < (uint64_t)(23)) {
                                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                                x22 = (int64_t)((sp | 1));
                                if (x20 != 0) goto loc_635300;
                                goto loc_635310;
                            }
                            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                            x22 = (int64_t)(call_10_1);
                            loc_635300:
                            memcpy@plt(x22, x21, x20);
                            loc_635310:
                            *(uint8_t*)((char*)(x22) + x20) = 0;
                        }
                        sub_8bf6fc();
                        auto call_13_2 = sub_123f588();
                        Sexy_RtObject_InitVtable_0x1639f68(&local_20);
                        local_20 = (int64_t)(&vtable_RiftIncompleteMatchData);
                        local_48 = 0;
                        local_38 = 0;
                        sub_5afa28(((char*)(&local_20) + 24), ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                        sub_1459d38(&local_20);
                        local_20 = (int64_t)(&vtable_RiftIncompleteMatchData);
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        auto call_15_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_20);
                        x0 = (int64_t)(call_15_1);
                        if (((local_0) & 1) != 0) {
                            auto call_16_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_16_1);
                        }
                    }
                }
            }
        }
        return x0;
        loc_6353e0:
        throw_length_error_0x5ac64c(sp);
        // 0x63522c..0x635438: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x649674 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649674..0x649678: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649680 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649680..0x649684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649684 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649684..0x649688: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649694 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649694..0x649698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x677200 (8 bytes, 2 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_677200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(arg1));
        return;
        // 0x677200..0x677208: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6f97b8 (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f97b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f97b8..0x6f97d0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71a84c (32 bytes, 8 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        return;
        // 0x71a84c..0x71a86c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71aae8 (300 bytes, 75 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71aae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71abd0;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto vcall_4_1 = ((RtObject*)(&local_8))->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        loc_71abd0:
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)x19);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        return x0;
        // 0x71aae8..0x71ac14: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x71ac14 (20 bytes, 5 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x44) = farg0;
        *(float*)((char*)(arg0) + 0x48) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        *(uint8_t*)((char*)(arg0) + 0x41) = 1;
        return;
        // 0x71ac14..0x71ac28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7600fc (484 bytes, 121 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7600fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x34) = farg0;
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x21) = ((int32_t)((((int32_t)(arg2)) & 1)));
        *(__int128*)((char*)(arg0) + 0x54) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg3) + 0x28);
        if (((arg1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            auto call_1_2 = sub_5ab660((arg0 + 40), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if ((((int32_t)(((int32_t)(call_1_2)))) & 1) != 0) {
                auto call_2_1 = sub_14d8788();
                auto call_2_2 = sub_14d8934(call_2_1, "U");
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
                auto call_2_5 = sub_14d8788();
                auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
                local_10 = (int64_t)(call_2_6);
                auto call_2_7 = sub_5beed8(&local_8, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_2_7 + 8));
                sub_14d90fc(&local_20, &local_18);
                sub_14d91c8((arg0 + 40), &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_2_14 = sub_14d8788();
                sub_14d89ec(call_2_14, local_8);
                local_10 = (int64_t)(g_data_0x1c48058);
            }
        }
        auto call_3_1 = sub_760364(arg0);
        *(int32_t*)((char*)(arg0) + 0x18) = 0x41200000;
        x0 = (int64_t)(call_3_1);
        x8 = -1;
        x9 = (int64_t)((g_data_0x256fb58 + 24));
        s0 = (float)(*(float*)((char*)(arg0) + 0x34));
        loc_760234: // loop header
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x760238
        x8 = (int64_t)((((int32_t)x8) + 1));
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + 0x20));
        s1 = (float)(*(float*)(prev_x9_4));
        if (s0 > 0.0f) {
            s1 = (float)(simd_scvtf(s1)); // 0x760244
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x760248
            if (s0 <= s1) goto loc_760234;
        }
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x8);
        return x0;
        // 0x7600fc..0x7602e0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x760364 (320 bytes, 80 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x7eb3ac (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7eb3ac..0x7eb3b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7eb84c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto ZombossRiftBattleModule_getRtClass_0x7eb84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571030) = call_1_1;
            auto call_1_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            call_1_1->vfunc_8("ZombossRiftBattleModule", call_1_2, &ZombossRiftBattleModule_construct_0x7eb91c);
            ZombossRiftBattleModule_registerClass_0x7eb9e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        }
        return x0;
        // 0x7eb84c..0x7eb8b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7eb91c (196 bytes, 49 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    auto ZombossRiftBattleModule_construct_0x7eb91c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_ZombossBattleModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x20));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossRiftBattleModule;
        *(int32_t*)((char*)(call_0_1) + 0x48) = 0;
        return call_0_1;
        // 0x7eb91c..0x7eb9e0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x7eb9e0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto ZombossRiftBattleModule_registerClass_0x7eb9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombossRiftBattleModule") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossRiftBattleModule");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossRiftBattleModule_buildSymbols_0x7ebac8, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7eb9e0..0x7ebac0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7ebac8 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto ZombossRiftBattleModule_buildSymbols_0x7ebac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571030) = call_1_1;
            auto call_1_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            call_1_1->vfunc_8("ZombossRiftBattleModule", call_1_2, &ZombossRiftBattleModule_construct_0x7eb91c);
            ZombossRiftBattleModule_registerClass_0x7eb9e0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571030) = call_3_1;
            auto call_3_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            call_3_1->vfunc_8("ZombossRiftBattleModule", call_3_2, &ZombossRiftBattleModule_construct_0x7eb91c);
            ZombossRiftBattleModule_registerClass_0x7eb9e0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571030));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombossBattleModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_zombossPhaseReached";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 72, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x7ebac8..0x7ebcc8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x7ec13c (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec13c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_1405e28(*(int32_t*)((char*)(call_0_1) + 0xac));
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x649680);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = 0x2513070;
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (x21 != x24) {
            do {
                x21->vfunc_5(((int32_t)x20));
                x21 = (int64_t)((x21 + 48));
            } while (x24 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        sub_96c79c(*(int64_t*)(x23), 0x649694);
        std::string sso_10 = "UIProgressBar";
        auto call_5_2 = sub_5beb44(&sso_10);
        x0 = (int64_t)(call_5_2);
        x19 = (int64_t)(call_5_2);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 8));
            auto call_8_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_8_3) & 1) != 0) {
                auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, &local_8, /* sret_x8= */ &local_10);
                auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_9_1);
                if (((call_9_3) & 1) != 0) goto loc_7ec2b4;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_7ec2b4;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_11_1);
                goto loc_7ec2b8;
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_12_1);
        }
        loc_7ec2d4:
        return x0;
        loc_7ec2b4:
        x20 = 0;
        loc_7ec2b8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_14_2);
        if (x20 != 0) {
            auto call_15_1 = sub_8aeb28(x19);
            x0 = (int64_t)(call_15_1);
        }
        goto loc_7ec2d4;
        // 0x7ec13c..0x7ec348: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x7ec348 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = sub_1405e28(*(int32_t*)((char*)(call_0_1) + 0xac));
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == ((int32_t)(x19))) {
            auto call_1_1 = sub_ce4d8c();
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 26);
            sub_aa3808(call_1_1, sp, 19, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_3_1 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x7eb3ac);
            x0 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)x19);
        return x0;
        // 0x7ec348..0x7ec42c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7ec42c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec42c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = BoardTimer_getRtClass_0x75f3d4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        auto call_0_4 = sub_5f5ebc(arg0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x7eca90);
        auto call_0_5 = sub_7600fc(call_0_3, 1, 1, &local_8, *(float*)((char*)(call_0_4) + 0xb0));
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x7ec42c..0x7ec4f0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7ec4f0 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7ec4f0..0x7ec4f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7ec4f4 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec4f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7ec4f4..0x7ec4f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7ec4f8 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = SecurityGourdModule_getRtClass_0xa4ac18();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 == 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "D");
            local_20 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_10 = (int64_t)(((int32_t)(((int32_t)(call_1_8)))));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, ((int32_t)(((int32_t)(call_1_8)))));
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, ((int32_t)(((int32_t)(call_1_8)))));
            sub_14d913c(&local_30, &local_20, &local_10);
            auto call_1_14 = sub_14d8788();
            sub_14d89ec(call_1_14, local_10);
            auto call_1_16 = sub_14d8788();
            sub_14d89ec(call_1_16, local_20);
            auto call_1_18 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            sub_a860f4(*(int64_t*)((char*)(call_1_18) + 0x3e0), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_23 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_1_23);
        }
        return x0;
        // 0x7ec4f8..0x7ec68c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x7ec68c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x7ec68c..0x7ec694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7ec694 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ec694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        auto call_0_2 = sub_5f5ebc(arg0);
        auto call_0_3 = sub_1405e28(*(int32_t*)((char*)(call_0_2) + 0xac));
        sub_14a4dc8(&local_20, "{", ((int32_t)(call_0_3)), /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_24 = 0;
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        auto call_3_2 = sub_5f5ebc(arg0);
        sub_14a4dc8(&local_20, "{", ((int32_t)((*(float*)((char*)(call_3_2) + 0xb0) / 60.0f))), (*(float*)((char*)(call_3_2) + 0xb0) / 60.0f), 60.0f, /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_24 = 0;
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x0 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int64_t*)((char*)(x0) + 0x8) = 0;
            *(int64_t*)((char*)(x0) + 0x10) = 0;
            *(int64_t*)(x0) = 0;
            if (((local_20) & 1) != 0) goto loc_7ec7dc;
            *(int64_t*)((char*)(x0) + 0x10) = local_30;
            *(__int128*)(x0) = *(__int128*)(&local_20);
            goto loc_7ec7e4;
        }
        auto call_9_1 = sub_6efb8c(arg1, &local_20);
        x0 = (int64_t)(call_9_1);
        loc_7ec7f0:
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_7ec944;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v15_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            auto call_17_1 = sub_5b25a8();
            x0 = (int64_t)(call_17_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        }
        *(int64_t*)((char*)(arg1) + 0x50) = (x8 + 1);
        auto v18_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x48)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x48)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v18_1;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if (x8 == (x9 << 6)) {
            if (x8 < 0) goto loc_7ec948;
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                auto v21_1 = (((uint64_t)((x9 << 7)) < (uint64_t)(((x8 + 64) & 0xffffffffffffffc0))) ? ((x8 + 64) & 0xffffffffffffffc0) : (x9 << 7));
            } else {
            }
            auto call_23_1 = sub_5b25a8();
            x0 = (int64_t)(call_23_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        }
        *(int64_t*)((char*)(arg1) + 0x20) = (x8 + 1);
        auto v24_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) & (~(1 << ((x8 & 63) & 63))));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + (((uint64_t)(x8) >> 3) & 0x1ffffffffffffff8)) = v24_1;
        local_8 = 0x7f7fffff;
        x8 = 0x7f7fffff;
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x40))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg1) + 0x38) = (x9 + 0x4);
            if (((local_20) & 1) != 0) goto loc_7ec914;
            goto loc_7ec91c;
        }
        auto call_27_1 = sub_64bcf8((arg1 + 48), &local_8);
        x0 = (int64_t)(call_27_1);
        if (((local_20) & 1) != 0) {
            loc_7ec914:
            auto call_28_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_28_1);
        }
        loc_7ec91c:
        return x0;
        loc_7ec7dc:
        auto call_10_1 = sub_5b5b84(x0, local_30, local_28);
        x0 = (int64_t)(call_10_1);
        loc_7ec7e4:
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
        goto loc_7ec7f0;
        loc_7ec944:
        throw_length_error_0x5ac8b8();
        loc_7ec948:
        throw_length_error_0x5ac8b8();
        // 0x7ec694..0x7ec984: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0x7eca90 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = sub_1405e28(*(int32_t*)((char*)(call_0_1) + 0xac));
        auto call_0_3 = sub_ce4d8c();
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) < ((int32_t)(((int32_t)(call_0_2))))) {
            return sub_aa4748(x0, 0);
        }
        return sub_ab3960();
        // 0x7eca90..0x7ecadc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7ecd54 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ecd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7ecd54..0x7ecd70: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7ecd70 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ecd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x7ecd70..0x7ecd8c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7ecd8c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ecd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x7ecd8c..0x7ecda8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7ecda8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ecda8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x7ecda8..0x7ecdc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x958854 (56 bytes, 14 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_958854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3064));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x958854..0x95888c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa842e8 (4 bytes, 1 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a842e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842e8..0xa842ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa85a5c (952 bytes, 238 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
        sub_a873fc(*(int64_t*)(0x2513070), g_data_0xa842e8, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_0_5 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((call_0_5) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x22 != 0) {
                auto call_6_1 = LevelModuleProperties_getRtClass_0x11c7604();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto vcall_11_2 = x22->vfunc_14();
                    auto call_11_3 = sub_8ae4cc(vcall_11_2, 78, 1);
                    local_30 = (int64_t)(call_11_3);
                    x0 = (int64_t)(call_11_3);
                    x8 = (int64_t)(local_48);
                    if (x8 != local_50) {
                        *(int64_t*)(x8) = x0;
                        local_48 = (int64_t)((local_48 + 8));
                    } else {
                        sub_a892f8(&local_40, &local_30);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
                    sub_10b918c(x22, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    local_10 = 0;
                    local_30->vfunc_13(&local_10);
                    if (arg1 != x22) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                            sub_a85a5c(arg0, sp, &local_40);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            x21 = (int64_t)((x21 + 8));
                        } while (x22 != x21);
                    }
                    sub_a874e0(arg2, *(int64_t*)((char*)(arg2) + 0x8), local_40, local_48);
                    if (arg0 != 0) {
                        if (arg2 != arg0) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (arg0 != x19);
                            x0 = (int64_t)(local_10);
                            goto loc_a85ce4;
                        }
                        x0 = (int64_t)(arg0);
                        loc_a85ce4:
                        operator_delete@plt(x0);
                    }
                }
            }
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xa85a5c..0xa85e14: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0xa85e14 (228 bytes, 57 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_a89578((arg0 + 8), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xa85e14..0xa85ef8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xa85fdc (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        x21->vfunc_13(arg2);
        auto vcall_4_4 = arg1->vfunc_14(arg2);
        x0 = (int64_t)(vcall_4_4);
        return x0;
        // 0xa85fdc..0xa860f4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa860f4 (396 bytes, 99 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a860f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_a85a5c(arg0, &local_18, &local_20);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(arg1);
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_a85e14(arg0, *(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            if (x22 != x20) {
                do {
                    auto call_3_1 = sub_10b9210(*(int64_t*)(x22));
                    x0 = (int64_t)(call_3_1);
                    x22 = (int64_t)((x22 + 8));
                } while (x20 != x22);
                goto loc_a861a0;
            }
        }
        x22 = (int64_t)(x20);
        loc_a861a0:
        local_8 = 0;
        if (x22 != x20) {
            do {
                auto call_7_1 = sub_a85fdc(x0, *(int64_t*)(x22), sp);
                x0 = (int64_t)(call_7_1);
                x22 = (int64_t)((x22 + 8));
            } while (x20 != x22);
        }
        sub_a86280(arg0, sp);
        sub_5c95e4(sp, local_8);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa860f4..0xa86280: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xa86280 (308 bytes, 77 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)(arg1), (arg1 + 0x8));
        sub_956c78(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)((arg1 + 0x8));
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
                goto loc_a86318;
            }
            x0 = (int64_t)(x22);
            loc_a86318:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)(arg1), arg1);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xa86280..0xa863b4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa863b4 (316 bytes, 79 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a863b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = OutroModule_getRtClass_0x105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) goto loc_a864a0;
        }
        auto call_2_1 = sub_a864f0(arg0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 136));
            sub_a860f4(arg0, &local_8);
            auto call_7_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_7_5);
        }
        loc_a864a0:
        return x0;
        // 0xa863b4..0xa864f0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa864f0 (496 bytes, 124 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a864f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_a9f6f0();
        if (((call_0_2) & 1) != 0) {
            local_30 = 2;
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "E");
            local_20 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_10 = (int64_t)(((int32_t)(call_1_8)));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, local_10);
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, local_10);
            sub_14d913c(((char*)(&local_30) + 8), &local_20, &local_10, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, ((char*)(&local_30) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_30) + 8));
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_10);
            auto call_1_19 = sub_14d8788();
            sub_14d89ec(call_1_19, local_20);
            auto call_1_21 = sub_5d8abc(&local_40);
            if (((call_1_21) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_40);
                sub_a860f4(arg0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x0 = 1;
                goto loc_a86628;
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        x0 = 0;
        loc_a86628:
        return x0;
        // 0xa864f0..0xa866e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (5 unwind)
    }

    // helper @ 0xa866e0 (576 bytes, 144 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a866e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = OutroModule_getRtClass_0x105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            auto call_1_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x24 = 0;
                goto loc_a86760;
            }
        }
        auto call_3_1 = sub_a864f0(arg0);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            x24 = 1;
            loc_a86760:
            x22 = (int64_t)(call_5_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            auto call_9_2 = sub_5d8abc((x22 + 144));
            if (((int32_t)((((int32_t)x24) & ((int32_t)(call_9_2))))) == 1) {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x21, /* sret_x8= */ &local_10);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_a86860;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_a86860;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_12_1);
                goto loc_a86864;
            }
            sub_10f0550(((int32_t)x20), /* sret_x8= */ &local_10);
            if (((int32_t)x24) != 0) {
                auto call_14_1 = sub_5d8abc(&local_10);
                if (((call_14_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                    sub_a860f4(arg0, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
            loc_a86894:
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_a86860:
        x20 = 0;
        loc_a86864:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 144));
        sub_a860f4(arg0, &local_8);
        goto loc_a86894;
        // 0xa866e0..0xa86920: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xa873fc (228 bytes, 57 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a873fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(arg0);
        }
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xa873fc..0xa874e0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa874e0 (756 bytes, 189 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a874e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_a877b8;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_a87664;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a877b0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a87668;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_a87790:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_a87600;
            }
            x9 = (int64_t)(x8);
            loc_a87600:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_a87790;
        loc_a87664:
        x26 = 0x1fffffffffffffff;
        loc_a87668:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_a87674: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_a87714;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_a87724;
            }
            loc_a87714: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_a87714;
            loc_a87724:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a87734;
        }
        x21 = (int64_t)(x27);
        loc_a87734:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_a87790;
        loc_a877b0:
        x23 = 0;
        goto loc_a87674;
        loc_a877b8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa874e0..0xa877d4: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xa892f8 (324 bytes, 81 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a892f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a89418;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a893a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a893a4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a893b0: // loop header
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
        loc_a89418:
        x23 = 0;
        goto loc_a893b0;
        // 0xa892f8..0xa8943c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa89578 (496 bytes, 124 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a896e4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a89624;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a89624:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a89630: // loop header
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
                goto loc_a89684;
            }
            x24 = (int64_t)(x23);
            loc_a89684:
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
        loc_a896e4:
        x19 = 0;
        goto loc_a89630;
        // 0xa89578..0xa89768: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa9f1a8 (848 bytes, 212 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x4f8))) == ((uint8_t)(((int32_t)(x21))))) {
            if ((((int32_t)x2) & 1) == 0) goto loc_a9f494;
        }
        auto call_2_1 = sub_71a84c((arg0 + 1352));
        *(uint8_t*)((char*)(arg0) + 0x4f8) = ((int32_t)x21);
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 1352));
        x23 = (int64_t)(((int8_t)(((int32_t)x21))));
        if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x23)))) { // jump table @ 0x1bcbf3c
                case 0: goto loc_a9f214;
                case 1: goto loc_a9f280;
                case 2: goto loc_a9f244;
                case 3: goto loc_a9f384;
                default: goto loc_a9f494;
            }
            loc_a9f214:
            sub_71aae8(x19, g_data_0x25780b8, g_data_0x25780c8, 8, 0.35f);
            loc_a9f270:
            auto call_6_1 = sub_71ac14(x19, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_a9f494:
        return x0;
        loc_a9f244:
        sub_71aae8(x19, g_data_0x25780d8, g_data_0x25780e8, 8, 0.65f);
        goto loc_a9f270;
        loc_a9f280:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_150_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3fc00000;
        std::string sso_0 = "FastForward";
        auto call_11_1 = sub_1687b88(sp, 1);
        x0 = (int64_t)(call_11_1);
        loc_a9f484:
        goto loc_a9f494;
        loc_a9f384:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_Normal_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3f800000;
        sso_0 = "FastForward";
        auto call_16_1 = sub_1687b88(sp, 0);
        x0 = (int64_t)(call_16_1);
        goto loc_a9f484;
        // 0xa9f1a8..0xa9f4f8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xaa44c8 (628 bytes, 157 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa44c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_aa4824(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_LoseMusic", 0);
        sub_a9f1a8(arg0, 3, 0);
        *(int32_t*)((char*)(arg0) + 0x3b0) = 2;
        auto call_2_3 = sub_ce4d8c();
        auto call_2_4 = JoustGameModule_getRtClass_0xa62efc();
        auto call_2_5 = sub_a84a1c(*(int64_t*)((char*)(call_2_3) + 0x3e0), call_2_4);
        if (call_2_5 == 0) {
            auto call_3_1 = sub_ce4d8c();
            auto call_3_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
            auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(call_3_1) + 0x3e0), call_3_2);
            if (call_3_3 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) == -1) goto loc_aa471c;
            }
        }
        loc_aa45cc: // loop header
        sub_a9b244(arg0);
        sub_a866e0(*(int64_t*)((char*)(arg0) + 0x3e0), ((int32_t)x20));
        *(uint8_t*)((char*)(arg0) + 0x30b) = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe610);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v6_5 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v6_5) >> 4) * 0xaaaaaaaaaaaaaaab));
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
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = OutroModule_getRtClass_0x105f848();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        x20 = (int64_t)(call_10_3);
        if (x20 != 0) {
            auto call_11_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_11_2 = x20->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                auto v12_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x188) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x180));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x180));
                x8 = (int64_t)((((int64_t)(v12_1) >> 4) * 0xaaaaaaaaaaaaaaab));
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_13_1 = x0->vfunc_5();
                    x0 = (int64_t)(vcall_13_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_15_1 = ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x180) + x21) - 0x28)))->vfunc_48();
                            x0 = (int64_t)(vcall_15_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                return x0;
            }
        }
        return sub_aa49bc(arg0);
        loc_aa471c:
        goto loc_aa45cc;
        // 0xaa44c8..0xaa473c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xaa4748 (220 bytes, 55 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == 5) {
            sub_a866e0(*(int64_t*)((char*)(arg0) + 0x3e0), ((int32_t)x20));
            auto v1_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x168) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x160));
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x160));
            x8 = (int64_t)((((int64_t)(v1_2) >> 4) * 0xaaaaaaaaaaaaaaab));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            if (((int32_t)(x8)) >= 1) {
                x0->vfunc_5();
                x22 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x22 != 0) {
                    x23 = 88;
                    do {
                        ((RtObject*)(((*(int64_t*)((char*)(x21) + 0x160) + x23) - 0x28)))->vfunc_44();
                        x22 = (int64_t)((x22 - 1));
                        x23 = (int64_t)((x23 + 48));
                    } while (x22 != 0);
                }
            }
            auto call_5_1 = sub_ce7424();
            if (((call_5_1) & 1) == 0) goto loc_aa47f4;
        }
        x0 = 0;
        loc_aa47e0: // loop header
        return x0;
        loc_aa47f4:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) & 0xfffffffe))) == 8) {
            *(int32_t*)((char*)(arg0) + 0x544) = ((int32_t)x20);
            x0 = 0;
            goto loc_aa47e0;
        }
        sub_aa44c8(arg0, ((int32_t)x20));
        x0 = 1;
        goto loc_aa47e0;
        // 0xaa4748..0xaa4824: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xab0e98 (496 bytes, 124 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        loc_ab0f48: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19->vfunc_51();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab0f48;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xab0e98..0xab1088: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab3960 (616 bytes, 154 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab3960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ab0e98(arg0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_1240f14(x20, /* sret_x8= */ sp);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) == 0) {
                auto call_4_1 = sub_1429ba8();
                auto call_4_2 = sub_d95710(call_4_1, sp);
                if (call_4_2 != 0) {
                    sub_958854(*(int64_t*)(0x2593760), sp);
                }
            }
            auto call_6_1 = sub_6300f4();
            if (((call_6_1) & 1) == 0) {
                sub_1241678(x20, sp, 1);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        if (call_10_3 == 0) {
            auto call_11_1 = sub_ce4d8c();
            auto call_11_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
            auto call_11_3 = sub_a84a1c(*(int64_t*)((char*)(call_11_1) + 0x3e0), call_11_2);
            if (call_11_3 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) == -1) goto loc_ab3b94;
            }
        }
        loc_ab3a68: // loop header
        sub_a9b244(arg0);
        sub_141cb50((arg0 + 232));
        *(int32_t*)((char*)(arg0) + 0x3b0) = 1;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe60c);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        sub_ab3bc8(arg0);
        sub_a863b4(*(int64_t*)((char*)(arg0) + 0x3e0));
        *(uint8_t*)((char*)(arg0) + 0x30b) = 0;
        auto v14_7 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v14_7) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x23 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x23 != 0) {
                x24 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x22) + 0x120) + x24) - 0x28)))->vfunc_36();
                    x23 = (int64_t)((x23 - 1));
                    x24 = (int64_t)((x24 + 48));
                } while (x23 != 0);
            }
        }
        auto v18_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x148) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x140));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x140));
        x8 = (int64_t)((((int64_t)(v18_1) >> 4) * x20));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x140) + x22) - 0x28)))->vfunc_40();
                    x20 = (int64_t)((x20 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x20 != 0);
            }
        }
        sub_d6f850();
        auto call_22_2 = sub_d6f728();
        x0 = (int64_t)(call_22_2);
        return x0;
        loc_ab3b94:
        goto loc_ab3a68;
        // 0xab3960..0xab3bc8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xab3bc8 (3580 bytes, 895 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab3bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x51a))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51b))) == 0) goto loc_ab3c64;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x518))) != 0) {
            loc_ab3c0c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x519))) == 0) {
                auto call_4_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_4_2 = strlen@plt(*(int64_t*)(0x25132b0));
                x20 = (int64_t)(call_4_1);
                x21 = (int64_t)(*(int64_t*)(0x25132b0));
                x22 = (int64_t)(call_4_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab3d7c;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3d9c;
                goto loc_ab3dac;
            }
        }
        loc_ab3d1c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51e))) != 0) {
            loc_ab3d24: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51f))) == 0) {
                auto call_19_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_19_2 = strlen@plt(*(int64_t*)(0x2513368));
                x20 = (int64_t)(call_19_1);
                x21 = (int64_t)(*(int64_t*)(0x2513368));
                x22 = (int64_t)(call_19_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab3e50;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3e70;
                goto loc_ab3e80;
            }
        }
        loc_ab3de4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51d))) != 0) {
            loc_ab3dec: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51c))) == 0) {
                sub_8bf6fc();
                sub_12412fc(/* sret_x8= */ sp);
                x20 = (int64_t)(local_0);
                x21 = (int64_t)(sp);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 5) {
                    auto call_31_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_10), "beach", 5);
                    x21 = (int64_t)((((int32_t)(call_31_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_ab3ec4;
                    goto loc_ab3ecc;
                }
                x21 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_ab3ec4:
                    operator_delete@plt(local_10);
                }
                loc_ab3ecc:
                if (((int32_t)x21) != 0) {
                    auto call_42_1 = sub_8a52f4();
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    auto call_42_2 = strlen@plt(*(int64_t*)(0x25132f0));
                    x20 = (int64_t)(call_42_1);
                    x21 = (int64_t)(*(int64_t*)(0x25132f0));
                    x22 = (int64_t)(call_42_2);
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x22 << 1))));
                        x23 = (int64_t)((sp | 1));
                        if (x22 != 0) goto loc_ab3f40;
                        goto loc_ab3f50;
                    }
                    auto call_46_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_46_1);
                    loc_ab3f40:
                    memcpy@plt(x23, x21, x22);
                    loc_ab3f50:
                    *(uint8_t*)((char*)(x23) + x22) = 0;
                    sub_8a8538(x20, sp, 100.0f);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    sub_8a52f4();
                    sub_8a8674();
                }
            }
        }
        loc_ab3f80:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x520))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x521))) == 0) goto loc_ab3ff0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x523))) != 0) {
            loc_ab3f98: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x522))) == 0) {
                auto call_55_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_55_2 = strlen@plt(*(int64_t*)(0x2513320));
                x20 = (int64_t)(call_55_1);
                x21 = (int64_t)(*(int64_t*)(0x2513320));
                x22 = (int64_t)(call_55_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab4178;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4198;
                goto loc_ab41a8;
            }
        }
        loc_ab40a8:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x528))) != 0) {
            loc_ab40b0: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x524))) >= 5) {
                auto call_70_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_70_2 = strlen@plt(*(int64_t*)(0x2513318));
                x20 = (int64_t)(call_70_1);
                x21 = (int64_t)(*(int64_t*)(0x2513318));
                x22 = (int64_t)(call_70_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab412c;
                    goto loc_ab413c;
                }
                auto call_74_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_74_1);
                loc_ab412c:
                memcpy@plt(x23, x21, x22);
                loc_ab413c:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x529))) != 0) goto loc_ab41e8;
                goto loc_ab42a0;
            }
        }
        loc_ab41e0:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x529))) != 0) {
            loc_ab41e8:
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x52a))) == 0) {
                auto call_87_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_87_2 = strlen@plt(*(int64_t*)(0x2513338));
                x20 = (int64_t)(call_87_1);
                x21 = (int64_t)(*(int64_t*)(0x2513338));
                x22 = (int64_t)(call_87_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab4260;
                    goto loc_ab4270;
                }
                auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_91_1);
                loc_ab4260:
                memcpy@plt(x23, x21, x22);
                loc_ab4270:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        loc_ab42a0:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x530))) >= 3) {
            auto call_97_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_97_2 = strlen@plt(*(int64_t*)(0x2513348));
            x20 = (int64_t)(call_97_1);
            x21 = (int64_t)(*(int64_t*)(0x2513348));
            x22 = (int64_t)(call_97_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab431c;
                goto loc_ab432c;
            }
            auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_101_1);
            loc_ab431c:
            memcpy@plt(x23, x21, x22);
            loc_ab432c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x538))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x539))) == 0) goto loc_ab43cc;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53a))) != 0) {
            loc_ab4374: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53b))) == 0) {
                auto call_110_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_110_2 = strlen@plt(*(int64_t*)(0x2513390));
                x20 = (int64_t)(call_110_1);
                x21 = (int64_t)(*(int64_t*)(0x2513390));
                x22 = (int64_t)(call_110_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab44a8;
                    goto loc_ab44b8;
                }
                auto call_124_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_124_1);
                loc_ab44a8:
                memcpy@plt(x23, x21, x22);
                loc_ab44b8:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        loc_ab44e8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x540))) >= 10) {
            auto call_130_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_130_2 = strlen@plt(*(int64_t*)(0x25133a8));
            x20 = (int64_t)(call_130_1);
            x21 = (int64_t)(*(int64_t*)(0x25133a8));
            x22 = (int64_t)(call_130_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4564;
                goto loc_ab4574;
            }
            auto call_134_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_134_1);
            loc_ab4564:
            memcpy@plt(x23, x21, x22);
            loc_ab4574:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x52b))) != 0) {
            auto call_140_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_140_2 = strlen@plt(*(int64_t*)(0x25133c0));
            x20 = (int64_t)(call_140_1);
            x21 = (int64_t)(*(int64_t*)(0x25133c0));
            x22 = (int64_t)(call_140_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab461c;
                goto loc_ab462c;
            }
            auto call_144_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_144_1);
            loc_ab461c:
            memcpy@plt(x23, x21, x22);
            loc_ab462c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53c))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53d))) == 0) {
                auto call_151_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_151_2 = strlen@plt(*(int64_t*)(0x25133d8));
                x20 = (int64_t)(call_151_1);
                x21 = (int64_t)(*(int64_t*)(0x25133d8));
                x22 = (int64_t)(call_151_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab46dc;
                    goto loc_ab46ec;
                }
                auto call_155_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_155_1);
                loc_ab46dc:
                memcpy@plt(x23, x21, x22);
                loc_ab46ec:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        auto call_160_1 = sub_ab49c4();
        if (((int32_t)(call_160_1)) >= 20) {
            auto call_161_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_161_2 = strlen@plt(*(int64_t*)(0x25133e0));
            x20 = (int64_t)(call_161_1);
            x21 = (int64_t)(*(int64_t*)(0x25133e0));
            x22 = (int64_t)(call_161_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4798;
                goto loc_ab47a8;
            }
            auto call_165_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_165_1);
            loc_ab4798:
            memcpy@plt(x23, x21, x22);
            loc_ab47a8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        auto call_170_1 = sub_ab4bbc(arg0);
        x0 = (int64_t)(call_170_1);
        if (((x0) & 1) != 0) {
            sub_8bf6fc();
            auto call_171_2 = sub_12412fc(/* sret_x8= */ sp);
            x0 = (int64_t)(call_171_2);
            x20 = (int64_t)(local_0);
            x21 = (int64_t)(sp);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 6) {
                auto call_172_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_10), "modern", 6);
                x0 = (int64_t)(call_172_1);
                if (((int32_t)(x0)) == 0) goto loc_ab4844;
            }
            if ((((int32_t)x20) & 1) != 0) {
                auto call_174_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_174_1);
            }
        }
        loc_ab4930:
        return x0;
        loc_ab3c64:
        auto call_8_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_8_2 = strlen@plt(*(int64_t*)(0x25132c0));
        x20 = (int64_t)(call_8_1);
        x21 = (int64_t)(*(int64_t*)(0x25132c0));
        x22 = (int64_t)(call_8_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3cd4;
                goto loc_ab3ce4;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_ab3cd4:
            memcpy@plt(x23, x21, x22);
            loc_ab3ce4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x518))) != 0) goto loc_ab3c0c;
            goto loc_ab3d1c;
        }
        loc_ab495c:
        throw_length_error_0x5ac64c(sp);
        loc_ab3d7c:
        auto call_23_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_23_1);
        loc_ab3d9c:
        memcpy@plt(x23, x21, x22);
        loc_ab3dac:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51e))) != 0) goto loc_ab3d24;
        goto loc_ab3de4;
        loc_ab3e50:
        auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_33_1);
        loc_ab3e70:
        memcpy@plt(x23, x21, x22);
        loc_ab3e80:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51d))) != 0) goto loc_ab3dec;
        goto loc_ab3f80;
        loc_ab3ff0:
        auto call_59_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_59_2 = strlen@plt(*(int64_t*)(0x25132e8));
        x20 = (int64_t)(call_59_1);
        x21 = (int64_t)(*(int64_t*)(0x25132e8));
        x22 = (int64_t)(call_59_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4060;
                goto loc_ab4070;
            }
            auto call_63_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_63_1);
            loc_ab4060:
            memcpy@plt(x23, x21, x22);
            loc_ab4070:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x523))) != 0) goto loc_ab3f98;
            goto loc_ab40a8;
        }
        goto loc_ab495c;
        loc_ab4178:
        auto call_80_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_80_1);
        loc_ab4198:
        memcpy@plt(x23, x21, x22);
        loc_ab41a8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x528))) != 0) goto loc_ab40b0;
        goto loc_ab41e0;
        loc_ab43cc:
        auto call_114_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_114_2 = strlen@plt(*(int64_t*)(0x2513378));
        x20 = (int64_t)(call_114_1);
        x21 = (int64_t)(*(int64_t*)(0x2513378));
        x22 = (int64_t)(call_114_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab443c;
                goto loc_ab444c;
            }
            auto call_118_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_118_1);
            loc_ab443c:
            memcpy@plt(x23, x21, x22);
            loc_ab444c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53a))) != 0) goto loc_ab4374;
            goto loc_ab44e8;
        }
        goto loc_ab495c;
        loc_ab4844:
        auto call_175_1 = sub_ce4d8c();
        auto call_175_2 = BeghouledModule_getRtClass_0x127f8e0();
        auto call_175_3 = sub_a84a1c(*(int64_t*)((char*)(call_175_1) + 0x3e0), call_175_2);
        x0 = (int64_t)(call_175_3);
        x20 = (int64_t)(call_175_3);
        if (((local_0) & 1) != 0) {
            auto call_176_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_176_1);
        }
        if (x20 == 0) {
            auto call_178_1 = sub_ab4ecc(arg0);
            x0 = (int64_t)(call_178_1);
            if (((x0) & 1) != 0) {
                auto call_179_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_179_2 = strlen@plt(*(int64_t*)(0x25133c8));
                x19 = (int64_t)(call_179_1);
                x20 = (int64_t)(*(int64_t*)(0x25133c8));
                x21 = (int64_t)(call_179_2);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab48f0;
                    goto loc_ab4900;
                }
                auto call_183_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_183_1);
                loc_ab48f0:
                memcpy@plt(x22, x20, x21);
                loc_ab4900:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                sub_8a8538(x19, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                auto call_187_2 = sub_8a8674();
                x0 = (int64_t)(call_187_2);
            }
        }
        goto loc_ab4930;
        // 0xab3bc8..0xab49c4: 895 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 210 basic blocks (15 unwind)
    }

    // helper @ 0xab49c4 (504 bytes, 126 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab49c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 70, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_ab4a84:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_127bbdc(x20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(((int32_t)(call_9_2)));
            goto loc_ab4a7c;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_ab4a7c: // loop header
        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)x20) & 1)))));
        goto loc_ab4a84;
        // 0xab49c4..0xab4bbc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xab4ecc (1232 bytes, 308 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab4ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_8 = 0;
        auto call_0_1 = sub_aa1be8();
        local_3c = 0;
        x19 = (int64_t)(call_0_1);
        x21 = 0;
        x23 = (int64_t)(*(int8_t*)((char*)(call_0_1) + 0x1f8));
        if (((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x19, &local_3c, /* sret_x8= */ &local_30);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                sub_1225590(x20, /* sret_x8= */ &local_28);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x98));
                if (((x8) & 1) == 0) {
                    x20 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                if (x20 != 0) {
                    x8 = (int64_t)(local_3c);
                    loc_ab5004:
                    local_24 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                    if (((int32_t)((((int32_t)x8) + 1))) < ((int32_t)x23)) {
                        sub_12d2374(x19, &local_24, /* sret_x8= */ &local_18);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        sub_1225590(x20, /* sret_x8= */ &local_10);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        sub_1225590(x21, /* sret_x8= */ &local_8);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto v32_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1) : *(int64_t*)((char*)(x20) + 0xa0));
                        auto v32_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x98))) >> 1) : *(int64_t*)((char*)((x21 + 0x98)) + 0x8));
                        x2 = (int64_t)(v32_2);
                        x8 = (int64_t)((x21 + 0x98));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x98));
                        x11 = (int64_t)(*(uint8_t*)((x21 + 0x98)));
                        if (x2 == v32_3) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : ((x20 + 152) + 1)));
                            x8 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa8) : (x8 + 1)));
                            x12 = (int64_t)((x20 + 152));
                            if ((((int32_t)x10) & 1) != 0) goto loc_ab523c;
                            if (x2 == 0) goto loc_ab5290;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)((x12 + 1));
                            loc_ab51fc: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x8)))) {
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_ab51fc;
                                goto loc_ab5290;
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        goto loc_ab5000;
                    }
                    x21 = 1;
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                local_3c = (int64_t)(((int32_t)((((int32_t)(local_3c)) + 1))));
            } while (((int32_t)((((int32_t)(local_3c)) + 1))) < ((int32_t)x23));
        }
        loc_ab52b4:
        return (((int32_t)x21) & 1);
        loc_ab5000: // loop header
        x8 = (int64_t)(local_24);
        goto loc_ab5004;
        loc_ab523c:
        if (x2 != 0) {
            auto call_41_1 = memcmp@plt(x0, x8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((int32_t)(((int32_t)(call_41_1)))) != 0) goto loc_ab5000;
            goto loc_ab52a8;
        }
        loc_ab5290:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_ab52a8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = 0;
        goto loc_ab52b4;
        // 0xab4ecc..0xab539c: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 75 basic blocks (12 unwind)
    }

    // helper @ 0x10b918c (132 bytes, 33 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b918c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_14d91c8((arg0 + 16), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_4 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0x10b918c..0x10b9210: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b9210 (12 bytes, 3 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b9210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_18();
        // 0x10b9210..0x10b921c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f0550 (492 bytes, 123 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f0550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 984));
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 144));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_10f06a0;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, ((g_data_0x258afe0 + (((int64_t)(int32_t)(((int32_t)x20))) << 4)) + 8));
        loc_10f06a0:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x10f0550..0x10f073c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x123f588 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x148);
        // 0x123f588..0x123f590: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1241678 (104 bytes, 26 instructions, role=helper_d4, classCallers=8)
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

    // helper @ 0x12416e0 (820 bytes, 205 instructions, role=helper_d5, classCallers=10)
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

    // helper @ 0x1241a6c (648 bytes, 162 instructions, role=helper_d7, classCallers=10)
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

    // helper @ 0x12421c0 (340 bytes, 85 instructions, role=helper_d6, classCallers=10)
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

    // helper @ 0x1242534 (200 bytes, 50 instructions, role=helper_d6, classCallers=11)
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

    // helper @ 0x125402c (316 bytes, 79 instructions, role=helper_d8, classCallers=12)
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

    // helper @ 0x1254168 (616 bytes, 154 instructions, role=helper_d8, classCallers=12)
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

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1405e28 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorRiftZombossPhasesModule_getRtClass_0x6f9670();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (call_0_3 != 0) {
            return sub_6f97b8();
        }
        return ((int32_t)x19);
        // 0x1405e28..0x1405e70: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x141cb50 (424 bytes, 106 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141cb50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
        x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_8c538c(52);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 7) {
            auto call_4_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "egypt14", 7);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) == 0) {
                auto call_5_1 = sub_8c538c(53);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x3231657461726970) {
                auto call_8_1 = sub_8c538c(54);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x3631796f62776f63) {
                auto call_11_1 = sub_8c538c(55);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 7) {
            auto call_13_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "iceage4", 7);
            x0 = (int64_t)(call_13_1);
            if (((int32_t)(x0)) == 0) goto loc_141cce4;
        }
        return x0;
        loc_141cce4:
        return sub_8c538c(56);
        // 0x141cb50..0x141ccf8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1459d38 (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1457830(1);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x138));
        x21 = (int64_t)(call_0_1);
        if (x19 != *(int64_t*)((char*)(x21) + 0x140)) {
            *(int64_t*)(x19) = &vtable_RiftIncompleteMatchData;
            *(int64_t*)((x19 + 0x18)) = 0;
            *(int64_t*)((char*)((x19 + 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((x19 + 0x18)) + 0x10) = 0;
            *(__int128*)((char*)((x19 + 0x18)) - 0x10) = *(__int128*)((char*)(arg0) + 0x8);
            x8 = (int64_t)((arg0 + 0x18));
            x22 = (int64_t)((x19 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1459dc0;
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
            goto loc_1459e1c;
        }
        sub_145e668((x21 + 304), arg0);
        loc_1459e30:
        return sub_14574ac();
        loc_1459dc0:
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1459e08;
                goto loc_1459e18;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x20) = x23;
            *(int64_t*)((char*)(x19) + 0x28) = call_8_1;
            *(int64_t*)((char*)(x19) + 0x18) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_1459e08:
            memcpy@plt(x22, x24, x23);
            loc_1459e18:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_1459e1c:
            *(int32_t*)((char*)(x19) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            *(int64_t*)((char*)(x21) + 0x138) = (*(int64_t*)((char*)(x21) + 0x138) + 56);
            goto loc_1459e30;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x1459d38..0x1459e64: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x145e668 (640 bytes, 160 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145e668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x28 = 0x492492492492492;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x22)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_145e8b0;
            }
            auto call_3_1 = operator_new@plt((x28 * 56));
            x0 = (int64_t)(call_3_1);
            x24 = (int64_t)(call_3_1);
            loc_145e710: // loop header
            *(int64_t*)((x24 + (x27 * 56))) = &vtable_RiftIncompleteMatchData;
            *(__int128*)((char*)((x24 + (x27 * 56))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)(((x24 + (x27 * 56)) + 0x18)) = 0;
            *(int64_t*)((char*)((x24 + (x27 * 56))) + 0x20) = 0;
            *(int64_t*)((char*)((x24 + (x27 * 56))) + 0x28) = 0;
            x8 = (int64_t)((arg1 + 0x18));
            x10 = 56;
            x21 = (int64_t)((x24 + (x27 * 56)));
            x25 = (int64_t)(((x24 + (x27 * 56)) + 0x18));
            x26 = (int64_t)(&vtable_RiftIncompleteMatchData);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x25) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_145e8c0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x25 + 0x1));
                    if (x20 != 0) goto loc_145e7b4;
                    goto loc_145e7c4;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x24 + (x27 * 56))) + 0x20) = x20;
                *(int64_t*)((char*)((x24 + (x27 * 56))) + 0x28) = call_10_1;
                *(int64_t*)(x25) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = (int64_t)(&vtable_RiftIncompleteMatchData);
                loc_145e7b4:
                auto call_11_1 = memcpy@plt(x25, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_145e7c4:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x10 = 56;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int32_t*)((char*)((x24 + (x27 * 56))) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            x8 = (int64_t)((x24 + (x28 * x10)));
            x9 = (int64_t)((x21 + 56));
            if (x20 != x22) {
                x10 = 0;
                x11 = (int64_t)((x22 - x20));
                x12 = (int64_t)((x26 + 16));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x38) = x12;
                    *(__int128*)((char*)((x21 + x10)) - 0x30) = *(__int128*)((char*)((x20 + x10)) - 0x30);
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = *(int64_t*)((char*)((x20 + x10)) - 0x10);
                    *(__int128*)((char*)((x21 + x10)) - 0x20) = *(__int128*)((char*)((x20 + x10)) - 0x20);
                    *(int64_t*)((char*)((x20 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x20 + x10)) - 0x20) = 0;
                    *(int32_t*)((char*)((x21 + x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x20 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 56));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((x21 + x10));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x22) {
                do {
                    auto vcall_18_1 = ((RtObject*)((x20 - 0x38)))->vfunc_2();
                    x0 = (int64_t)(vcall_18_1);
                    x20 = (int64_t)((x20 - 0x38));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_145e8b0:
        x24 = 0;
        goto loc_145e710;
        loc_145e8c0:
        throw_length_error_0x5ac64c(x25);
        // 0x145e668..0x145e8e8: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x239e738) ---
    //   [0] 0x7eb8b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7ebac0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7ecc8c  inherited, implemented by ZombossBattleModule; introduced by Sexy::RtObject
    //   [3] 0x7eccec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x7ebce0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x114d968  inherited, implemented by ZombossBattleModule; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x114e248  inherited, implemented by ZombossBattleModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x114d974  inherited, implemented by ZombossBattleModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x7ec984  own implementation (rendered above); introduced by ZombossBattleModule
    //   [20] 0x114ee44  inherited, implemented by ZombossBattleModule; introduced by ZombossBattleModule
};
