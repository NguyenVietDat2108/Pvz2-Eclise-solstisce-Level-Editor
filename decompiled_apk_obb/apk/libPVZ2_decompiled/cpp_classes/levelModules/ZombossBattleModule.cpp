// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossBattleModule | VTable: 0x249bcd8 (21 virtual slots) | type_info 0x249bd80 | sizeof: 0x48 (72 bytes)
// C++ name: ZombossBattleModule
// Inheritance (RTTI primary bases): ZombossBattleModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossBattleModule : public LevelModule {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_spawnZombossAtTime; // +0x18 (ZombossBattleModule :: float)
    uint64_t m_currentZombossMech; // +0x20 (ZombossBattleModule :: RtWeakPtr<RtObject>)
    void* m_lastZombossMusicEventSent; // +0x28 (ZombossBattleModule :: std::string, default="")
    char* m_lastZombossMusicEventSent_data; // +0x38 (ZombossBattleModule::m_lastZombossMusicEventSent.__data_ :: char*)
    bool m_battleStarted; // +0x40 (ZombossBattleModule :: bool)
    bool m_waitingForLastStand; // +0x41 (ZombossBattleModule :: bool)
    int32_t ZombossBattleState; // +0x44 (ZombossBattleModule :: long)

    // vtable[0] @ 0x114d258 (104 bytes, 26 instructions)
    // strings: ["ZombossBattleModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, &ZombossBattleModule_construct_0x114d2c0);
            ZombossBattleModule_registerClass_0x114d370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        }
        return x0;
        // 0x114d258..0x114d2c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x114d438 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x114d438..0x114d440: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7ecc8c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombossBattleModule;
        if (((this->m_lastZombossMusicEventSent) & 1) != 0) {
            operator_delete@plt(this->m_lastZombossMusicEventSent_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentZombossMech);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7ecc8c..0x7eccec: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x114fdd0 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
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
        // 0x114fdd0..0x114fe38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x114d990 (1280 bytes, 320 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x114de90);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0x114fee8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(g_data_0x114fee8);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_c8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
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
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x114def4);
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
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x114df04);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x1e8));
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
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x114df18);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x114ff04);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x248));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x248) != *(int64_t*)((char*)(x0) + 0x250)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x248) = (*(int64_t*)((char*)(x0) + 0x248) + 48);
        } else {
            sub_5f5c04((x0 + 576), &local_8);
        }
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x114df2c);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_120 = (int64_t)(g_data_0x114ff20);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_f8);
        local_118 = 1;
        local_110 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x114dfd4);
        local_f8 = (int64_t)((x22 + 16));
        local_120 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x9e3d10, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x114e084);
        local_f8 = (int64_t)((x22 + 16));
        local_120 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5ecc7c, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x114e134);
        local_f8 = (int64_t)((x22 + 16));
        local_120 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe610, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x114e1e4);
        local_f8 = (int64_t)((x22 + 16));
        local_120 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6fc, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x114e240);
        local_f8 = (int64_t)((x22 + 16));
        local_120 = (int64_t)(x23);
        auto call_15_6 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_f8);
        x0 = (int64_t)(call_15_6);
        return x0;
        // 0x114d990..0x114de90: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x114d968 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_spawnZombossAtTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return;
        // 0x114d968..0x114d974: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x114e248 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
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
        return sub_a38b88(x8, &this->m_lastZombossMusicEventSent, 0);
        // 0x114e248..0x114e304: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x114d974 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_battleStarted = 0;
        this->ZombossBattleState = 0;
        return this->vfunc_20(0, 1) /* ZombossBattleModule::vfunc_20 */;
        // 0x114d974..0x114d990: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x114ea94 (184 bytes, 46 instructions)
    // strings: ["Play_Zomboss_Music"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa317c();
        std::string sso_0 = "Play_Zomboss_Music";
        sub_822640(call_0_2, sp);
        sub_ce4d8c();
        auto call_2_2 = sub_aa317c();
        *(uint8_t*)((char*)(call_2_2) + 0x58) = 1;
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x114ea94..0x114eb4c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[20] @ 0x114ee44 (1596 bytes, 399 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c18168
                case 0: goto loc_114ee88;
                case 1: goto loc_114f058;
                case 2: goto loc_114ef80;
                case 3: goto loc_114efec;
                case 4: goto loc_114ef28;
                default: goto loc_114f374;
            }
            loc_114ee88:
            if (((int32_t)x2) == 2) {
                if (((int32_t)(this->m_waitingForLastStand)) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_spawnZombossAtTime); // 0x114eedc
                    if (((TimeMgr*)(x20))->m_curTime > this->m_spawnZombossAtTime) {
                        x1 = (int64_t)(this->ZombossBattleState);
                        if (((int32_t)(x1)) != -1) {
                            this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
                        }
                        this->ZombossBattleState = 1;
                        auto vcall_9_1 = this->vfunc_20(1, 1) /* ZombossBattleModule::vfunc_20 */;
                        x0 = (int64_t)(vcall_9_1);
                    }
                }
            }
        }
        loc_114f374: // loop header
        return x0;
        loc_114ef28:
        if (((int32_t)x2) == 2) {
            auto call_11_1 = sub_5d8abc(&this->m_currentZombossMech);
            x0 = (int64_t)(call_11_1);
            if (((x0) & 1) == 0) {
                x1 = (int64_t)(this->ZombossBattleState);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
                }
                this->ZombossBattleState = 5;
                auto vcall_14_1 = this->vfunc_20(5, 1) /* ZombossBattleModule::vfunc_20 */;
                x0 = (int64_t)(vcall_14_1);
            }
        }
        goto loc_114f374;
        loc_114ef80:
        if (((int32_t)x2) == 2) {
            sub_114e76c(this);
            auto call_16_2 = sub_5d8abc(&this->m_currentZombossMech);
            x21 = (int64_t)(&this->m_currentZombossMech);
            if (((call_16_2) & 1) != 0) {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, x21, /* sret_x8= */ &local_8);
                auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x20 = (int64_t)(call_17_1);
                if (((call_17_3) & 1) != 0) goto loc_114f290;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_114f290;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_19_1);
                goto loc_114f294;
            }
            x1 = (int64_t)(this->ZombossBattleState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
            }
            this->ZombossBattleState = 3;
            auto vcall_37_1 = this->vfunc_20(3, 1) /* ZombossBattleModule::vfunc_20 */;
            x0 = (int64_t)(vcall_37_1);
        }
        goto loc_114f374;
        loc_114efec:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_114f374;
            auto call_22_1 = sub_5d8abc(&this->m_currentZombossMech);
            x21 = (int64_t)(&this->m_currentZombossMech);
            if (((call_22_1) & 1) == 0) goto loc_114f354;
            auto call_23_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_1, x21, /* sret_x8= */ &local_8);
            auto call_23_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_23_1);
            if (((call_23_3) & 1) != 0) goto loc_114f33c;
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 == 0) goto loc_114f33c;
            auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x20 = (int64_t)(call_25_1);
            goto loc_114f340;
        }
        auto call_31_1 = sub_5d8abc(&this->m_currentZombossMech);
        x21 = (int64_t)(&this->m_currentZombossMech);
        if (((call_31_1) & 1) != 0) {
            auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ &local_8);
            auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_32_1);
            if (((call_32_3) & 1) != 0) goto loc_114f398;
            auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_33_1)));
            x0 = (int64_t)(call_33_2);
            if (x0 == 0) goto loc_114f398;
            auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x20 = (int64_t)(call_34_1);
            goto loc_114f39c;
        }
        x1 = (int64_t)(this->ZombossBattleState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
        }
        this->ZombossBattleState = 4;
        auto vcall_50_1 = this->vfunc_20(4, 1) /* ZombossBattleModule::vfunc_20 */;
        x0 = (int64_t)(vcall_50_1);
        goto loc_114f374;
        loc_114f058:
        if (((int32_t)x2) == 1) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_28_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_28_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
                *(int64_t*)((call_28_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x620) = call_28_1;
                *(int64_t*)((char*)(call_28_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_28_1) + 0x38) = 0;
                *(int64_t*)(call_28_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_28_1) + 0x8) = (call_28_1 + 0x10);
                *(int32_t*)((char*)(call_28_1) + 0x3c) = -1;
                x20 = (int64_t)(call_28_1);
            }
            auto call_29_1 = sub_5f5ebc(this);
            auto call_29_2 = sub_5e5924((x20 + 8), (call_29_1 + 144));
            x21 = (int64_t)(call_29_2);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            auto call_39_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
            auto call_39_4 = sub_aae9f0(call_39_1, &local_18, 0xfffffffb, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_39_6 = sub_5f5ebc(this);
            float fv39_7 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_39_6) + 0x7c))) << 6))) + 232))))));
            float fv39_8 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(call_39_6) + 0x80))) * 76))) + 222))))));
            *(float*)(&local_8) = fv39_7;
            *(float*)(&local_c) = fv39_8;
            sub_628058(call_39_4, &local_8);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_39_4 + 8));
            sub_14d90fc(&local_8, sp);
            sub_14d91c8(&this->m_currentZombossMech, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            x1 = (int64_t)(this->ZombossBattleState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
            }
            this->ZombossBattleState = 2;
            this->vfunc_20(2, 1) /* ZombossBattleModule::vfunc_20 */;
            auto call_41_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_41_2);
        }
        goto loc_114f374;
        loc_114f290:
        x20 = 0;
        loc_114f294:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_43_2 = sub_b5f38c(x20);
        if (((call_43_2) & 1) == 0) {
            auto call_44_1 = sub_b5f408(x20);
            x0 = (int64_t)(call_44_1);
            if (((x0) & 1) == 0) goto loc_114f374;
        }
        x1 = (int64_t)(this->ZombossBattleState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
        }
        this->ZombossBattleState = 3;
        auto vcall_47_1 = this->vfunc_20(3, 1) /* ZombossBattleModule::vfunc_20 */;
        x0 = (int64_t)(vcall_47_1);
        goto loc_114f374;
        loc_114f33c:
        x20 = 0;
        loc_114f340:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_c4bbb4(x20, 1);
        loc_114f354:
        sub_114e514(this);
        auto call_53_2 = sub_96c79c(*(int64_t*)(0x2513070), 0x5ecc74);
        x0 = (int64_t)(call_53_2);
        goto loc_114f374;
        loc_114f398:
        x20 = 0;
        loc_114f39c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_57_2 = sub_b5f38c(x20);
        x0 = (int64_t)(call_57_2);
        if (((x0) & 1) == 0) goto loc_114f374;
        x1 = (int64_t)(this->ZombossBattleState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_20(x1, 3) /* ZombossBattleModule::vfunc_20 */;
        }
        this->ZombossBattleState = 4;
        auto vcall_60_1 = this->vfunc_20(4, 1) /* ZombossBattleModule::vfunc_20 */;
        x0 = (int64_t)(vcall_60_1);
        goto loc_114f374;
        // 0x114ee44..0x114f480: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 82 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ecc74 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ecc74..0x5ecc78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5ecc7c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecc7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ecc7c..0x5ecc80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64968c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64968c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64968c..0x649690: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x822640 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 32));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x822640..0x822678: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e3d10 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e3d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9e3d10..0x9e3d14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5b734 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5b734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 21, 0);
        // 0xb5b734..0xb5b740: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5f38c (60 bytes, 15 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0xb5f408 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5f408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(arg0, 24);
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50c))) == 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xb5f408..0xb5f444: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x114d1f0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossBattleModule_getRtClass_0x114d1f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, &ZombossBattleModule_construct_0x114d2c0);
            ZombossBattleModule_registerClass_0x114d370();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        }
        return x0;
        // 0x114d1f0..0x114d258: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114d2c0 (176 bytes, 44 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ZombossBattleModule_construct_0x114d2c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_ZombossBattleModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x20));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x114d2c0..0x114d370: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x114d370 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossBattleModule_registerClass_0x114d370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombossBattleModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombossBattleModule_buildSymbols_0x114d440, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x114d370..0x114d438: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x114d440 (1320 bytes, 330 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossBattleModule_buildSymbols_0x114d440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2e0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, &ZombossBattleModule_construct_0x114d2c0);
            ZombossBattleModule_registerClass_0x114d370();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2e0) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("ZombossBattleModule", call_3_2, &ZombossBattleModule_construct_0x114d2c0);
            ZombossBattleModule_registerClass_0x114d370();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_spawnZombossAtTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 24, vcall_6_2);
        std::string sso_18 = "m_currentZombossMech";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_2 = sub_161b22c(arg0, &local_30);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 32, x21);
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("m_lastZombossMusicEventSent") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("m_lastZombossMusicEventSent");
        auto vcall_14_2 = arg0->vfunc_7(4, 1);
        auto vcall_14_3 = arg0->vfunc_10(0, vcall_14_2, 0);
        arg0->vfunc_13(arg1, &local_30, 40, vcall_14_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_battleStarted";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_16_1);
        sso_30 = "m_waitingForLastStand";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 65, vcall_18_1);
        sso_30 = "ZombossBattleState";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_30, 68, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0x114d440..0x114d968: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x114de90 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114de90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x114de90..0x114def4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114def4 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114def4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x41))) != 0) {
            return x0;
        }
        return sub_114e35c();
        // 0x114def4..0x114df04: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114df04 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114df04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_20(*(int32_t*)((char*)(arg0) + 0x44), 2);
        // 0x114df04..0x114df18: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x114df18 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114df18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) | 1))) == 5);
        // 0x114df18..0x114df2c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x114df2c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_5f5ebc(arg0);
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xd8))) - ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x84))));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)(arg1))) >= ((int32_t)(v0_3))) {
            local_4 = 51;
            x8 = 51;
            x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
            } else {
                auto call_3_1 = sub_80e174(arg3, &local_4);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x114df2c..0x114dfd4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x114dfd4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114dfd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 101;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Set_Switch_Zomboss_Intro_Dialogue");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Set_Switch_Zomboss_Intro_Dialogue") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_114e424(arg0, sp);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x114dfd4..0x114e084: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x114e084 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 101;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Set_Switch_Zomboss_Outro_Dialogue");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Set_Switch_Zomboss_Outro_Dialogue") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_114e424(arg0, sp);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x114e084..0x114e134: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x114e134 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("Set_Switch_Zomboss_Lose") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("Set_Switch_Zomboss_Lose");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        auto call_0_2 = sub_114e424(arg0, sp);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x114e134..0x114e1e4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x114e1e4 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x41) = 1;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x44));
        x20 = 1;
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_20(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)x20);
        return arg0->vfunc_20(1, 1);
        // 0x114e1e4..0x114e240: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114e240 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        return sub_114e35c(arg0);
        // 0x114e240..0x114e248: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x114e35c (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_114e3d4;
            }
        }
        x19 = 0;
        loc_114e3d4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_b5b734(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x114e35c..0x114e424: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x114e424 (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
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
        sub_a38b88(x8, arg1, 0);
        x0 = (int64_t)((arg0 + 40));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x114e424..0x114e510: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x114e514 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_114e514(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0;
        std::string sso_0 = "UIProgressBar";
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            sub_5bfbbc(x19, 0);
        }
        auto call_4_1 = sub_62feb8();
        if (((call_4_1) & 1) != 0) {
            sso_0 = "UIRiftBossProgressBar";
            x8 = (int64_t)((sp + 22));
        } else {
            auto call_6_1 = sub_74e934();
            local_0 = 0;
            if (((call_6_1) & 1) != 0) {
                auto call_7_1 = operator_new@plt(32);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("UIBattlezBossProgressBar") + 0x10);
                *(__int128*)(call_7_1) = *(__int128*)("UIBattlezBossProgressBar");
                x8 = (int64_t)((call_7_1 + 24));
            } else {
                sso_0 = "UIBossProgressBar";
                x8 = (int64_t)((sp + 18));
            }
        }
        *(uint8_t*)(x8) = 0;
        auto call_9_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_9_1);
        x19 = (int64_t)(call_9_1);
        if (x19 != 0) {
            auto call_12_1 = sub_5bfbbc(x19, 0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x114e514..0x114e6a8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x114e76c (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_114e76c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_5d8abc(&this->m_currentZombossMech);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(&this->m_currentZombossMech);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->m_battleStarted)) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, x19, /* sret_x8= */ sp);
                auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x20_6 = x20;
                x20 = (int64_t)(call_6_2);
                s8 = (float)(*(float*)((char*)(prev_x20_6) + 0x17c));
                if (((call_6_4) & 1) == 0) {
                    auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                    x0 = (int64_t)(call_7_2);
                    if (x0 != 0) {
                        auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x19 = (int64_t)(call_8_1);
                        goto loc_114e850;
                    }
                }
                x19 = 0;
                loc_114e850:
                RtWeakPtr_Reset_0x14d9154(sp);
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x19) + 0x178) / s8), 0.0f); // 0x114e860
                bool cond_10 = ((*(float*)((char*)(x19) + 0x178) / s8) <= 0.0f);
                s0 = (float)((*(float*)((char*)(x19) + 0x178) / s8));
                s8 = (float)(0.0f);
                if (!cond_10) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x114e870
                    if (s0 < 1.0f) {
                        auto call_12_1 = sub_7ca638(1);
                        s8 = (float)(((call_12_1 * *(float*)((char*)(x19) + 0x4bc)) + 0.0f));
                    } else {
                        s8 = (float)(*(float*)((char*)(x19) + 0x4bc));
                    }
                }
                auto vcall_14_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x64968c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_14_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_14_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_14_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_15_1 = x20->vfunc_5(d8);
                        x0 = (int64_t)(vcall_15_1);
                        x20 = (int64_t)((x20 + 48));
                    } while (x22 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_18_1 = sub_96c98c(x19);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x114e76c..0x114e958: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x114fee8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114fee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x114fee8..0x114ff04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114ff04 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114ff04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x114ff04..0x114ff20: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114ff20 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114ff20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x114ff20..0x114ff3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x249bcd8) ---
    //   [0] 0x114d258  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x114d438  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7ecc8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x114fdd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x114d990  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x114d968  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x114e248  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x114d974  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x114ea94  own implementation (rendered above); introduced by ZombossBattleModule
    //   [20] 0x114ee44  own implementation (rendered above); introduced by ZombossBattleModule
};
