// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CowboyMinigameModule | VTable: 0x24994e8 (19 virtual slots) | type_info 0x2499580 | sizeof: 0x48 (72 bytes)
// C++ name: CowboyMinigameModule
// Inheritance (RTTI primary bases): CowboyMinigameModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CowboyMinigameModule : public LevelModule {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int32_t m_gameMode; // +0x18 (CowboyMinigameModule :: long)
    int32_t m_state; // +0x1c (CowboyMinigameModule :: long)
    uint64_t m_animationMgr; // +0x20 (CowboyMinigameModule :: RtWeakPtr<RtObject>)
    int64_t m_zombieGates; // +0x28 (CowboyMinigameModule :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_zombieGates_end; // +0x30 (CowboyMinigameModule::m_zombieGates.__end_ :: int64_t)
    float m_delayStart; // +0x40 (CowboyMinigameModule :: float)

    // vtable[0] @ 0x1128c50 (104 bytes, 26 instructions)
    // strings: ["CowboyMinigameModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b878) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CowboyMinigameModule", call_1_2, &CowboyMinigameModule_construct_0x1128cb8);
            CowboyMinigameModule_registerClass_0x1128d68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        }
        return x0;
        // 0x1128c50..0x1128cb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1128e34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1128e34..0x1128e3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x112d034 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CowboyMinigameModule;
        x21 = (int64_t)(this->m_zombieGates);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombieGates_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombieGates);
                goto loc_112d08c;
            }
            x0 = (int64_t)(x21);
            loc_112d08c:
            this->m_zombieGates_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_animationMgr);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x112d034..0x112d0c8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x112d0c8 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CowboyMinigameModule;
        x21 = (int64_t)(this->m_zombieGates);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombieGates_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombieGates);
                goto loc_112d120;
            }
            x0 = (int64_t)(x21);
            loc_112d120:
            this->m_zombieGates_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_animationMgr);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x112d0c8..0x112d164: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x112a2fc (1452 bytes, 363 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(uint8_t*)((char*)(call_0_1) + 0x70) = 1;
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x112a8a8);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_120 = (int64_t)(g_data_0x112d16c);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(g_data_0x112d16c);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_f8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_f8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_120;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_f8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x112a8fc);
        local_c8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_c8);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x112aa6c);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_98);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x112aebc);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x1c8));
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
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x112af7c);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_60 = (int64_t)(g_data_0x112d188);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_38);
        }
        auto call_15_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x112b04c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x112d1a4);
        x0 = (int64_t)(call_15_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_15_1) + 0x248));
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
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x112b05c);
        local_128 = (int64_t)((x22 + 16));
        local_150 = (int64_t)(x23);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1361d80, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x112b08c);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_SeedPacket);
        local_150 = (int64_t)(g_data_0x112d1c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe690, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x112b0a8);
        local_128 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_150 = (int64_t)(g_data_0x112d1dc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x112b364);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_150 = (int64_t)(g_data_0x112d1f8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_128);
        local_148 = 1;
        local_140 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x112b368);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_150 = (int64_t)(g_data_0x112d214);
        auto call_18_5 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_128);
        x0 = (int64_t)(call_18_5);
        return x0;
        // 0x112a2fc..0x112a8a8: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x112d164 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x112d164..0x112d16c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1129434 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_state = -1;
        sub_112950c(this, 0);
        auto call_0_2 = AnimationMgr_getRtClass_0x1444ed4();
        auto call_0_3 = sub_8ae4cc(call_0_2, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_animationMgr, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->m_gameMode = 0;
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x1129434..0x112950c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf3c0 (116 bytes, 29 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 0) {
            return x0;
        }
        if (*(int64_t*)((arg0 + 0xb0)) != *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8)) {
            sub_956fec(*(int64_t*)(0x2593760));
        }
        arg0->vfunc_24();
        return arg0->vfunc_26(1);
        // 0x5bf3c0..0x5bf434: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5bf5f0 (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe0);
        // 0x5bf5f0..0x5bf5f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5bfd00 (188 bytes, 47 instructions, role=helper_d3, classCallers=16)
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

    // helper @ 0x5ccdc4 (92 bytes, 23 instructions, role=helper_d7, classCallers=27)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5ccdc4(arg0, *(int64_t*)(arg1));
            sub_5ccdc4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5ccdc4..0x5cce20: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5fe690 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe690..0x5fe694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e4 (4 bytes, 1 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e4..0x5fe6e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x62febc (60 bytes, 15 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62febc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_630200(arg0);
        sub_10eaaf4();
        if ((((int32_t)(((int32_t)(call_0_1)))) & 1) != 0) {
            return sub_10ebda0();
        }
        return sub_10ebc90();
        // 0x62febc..0x62fef8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6335c8 (164 bytes, 41 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6335c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_RiftStatus;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256b2b0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = 0;
            auto call_1_2 = sub_5afa28((call_1_1 + 0x10), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b2b0));
        }
        *(int32_t*)((char*)(x8) + 0x28) = 0;
        return x0;
        // 0x6335c8..0x63366c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x637920 (64 bytes, 16 instructions, role=helper_d7, classCallers=27)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) >= (uint64_t)(3)) {
            if (((int32_t)x8) == 4) goto loc_63794c;
            if (((int32_t)x8) != 5) {
                return 0;
            }
        }
        return sub_152362c(*(int64_t*)((x0 + 8)));
        loc_63794c:
        return sub_152362c(*(int64_t*)((x0 + 16)));
        // 0x637920..0x637960: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68a6ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = MoveBoard_getRtClass_0xa96200(arg0);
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

    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d3, classCallers=18)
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

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x71a84c (32 bytes, 8 instructions, role=helper_d5, classCallers=9)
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

    // helper @ 0x71aae8 (300 bytes, 75 instructions, role=helper_d5, classCallers=10)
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

    // helper @ 0x71ac14 (20 bytes, 5 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x44) = farg0;
        *(float*)((char*)(arg0) + 0x48) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        *(uint8_t*)((char*)(arg0) + 0x41) = 1;
        return;
        // 0x71ac14..0x71ac28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d2, classCallers=20)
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

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8ab308 (1944 bytes, 486 instructions, role=helper_d6, classCallers=27)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ab308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)(arg0) = &vtable_GameObject;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0x8), (arg1 + 8));
        *(int64_t*)(arg0) = &vtable_PropertySheetBase;
        auto call_0_3 = sub_8abaa0((arg0 + 0x10), (arg1 + 16));
        *(int64_t*)(arg0) = &vtable_LevelOfTheDayEventEntry;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8a8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8ab3fc;
                goto loc_8ab40c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x20;
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8ab3fc:
            auto call_7_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_8ab40c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x27 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab48c;
                goto loc_8ab49c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x20;
            *(int64_t*)((char*)(arg0) + 0x50) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_8ab48c:
            auto call_16_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_16_1);
            loc_8ab49c:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x26 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8b8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x24 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab51c;
                goto loc_8ab52c;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x20;
            *(int64_t*)((char*)(arg0) + 0x68) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_8ab51c:
            auto call_25_1 = memcpy@plt(x24, x21, x20);
            x0 = (int64_t)(call_25_1);
            loc_8ab52c:
            *(uint8_t*)((char*)(x24) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x70));
        x24 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x20 << 1)));
                x25 = (int64_t)((x24 + 0x1));
                if (x20 != 0) goto loc_8ab5ac;
                goto loc_8ab5bc;
            }
            auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x20;
            *(int64_t*)((char*)(arg0) + 0x80) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_33_1);
            loc_8ab5ac:
            auto call_34_1 = memcpy@plt(x25, x21, x20);
            x0 = (int64_t)(call_34_1);
            loc_8ab5bc:
            *(uint8_t*)((char*)(x25) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x88));
        x25 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8c8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x20 << 1)));
                x26 = (int64_t)((x25 + 0x1));
                if (x20 != 0) goto loc_8ab638;
                goto loc_8ab648;
            }
            auto call_42_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x20;
            *(int64_t*)((char*)(arg0) + 0x98) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_42_1);
            loc_8ab638:
            auto call_43_1 = memcpy@plt(x26, x21, x20);
            x0 = (int64_t)(call_43_1);
            loc_8ab648:
            *(uint8_t*)((char*)(x26) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x26 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((x20 << 1)));
                x27 = (int64_t)((x26 + 0x1));
                if (x20 != 0) goto loc_8ab6c4;
                goto loc_8ab6d4;
            }
            auto call_51_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x20;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_8ab6c4:
            auto call_52_1 = memcpy@plt(x27, x21, x20);
            x0 = (int64_t)(call_52_1);
            loc_8ab6d4:
            *(uint8_t*)((char*)(x27) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xb8));
        x27 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8d8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x20 << 1)));
                x28 = (int64_t)((x27 + 0x1));
                if (x20 != 0) goto loc_8ab750;
                goto loc_8ab760;
            }
            auto call_60_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x20;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_60_1);
            loc_8ab750:
            auto call_61_1 = memcpy@plt(x28, x21, x20);
            x0 = (int64_t)(call_61_1);
            loc_8ab760:
            *(uint8_t*)((char*)(x28) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xd0));
        x28 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8ab8e0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((x28 + 0x1));
                if (x20 != 0) goto loc_8ab7e4;
                goto loc_8ab7f4;
            }
            auto call_69_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd8) = x20;
            *(int64_t*)((char*)(arg0) + 0xe0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_69_1);
            loc_8ab7e4:
            auto call_70_1 = memcpy@plt(x23, x21, x20);
            x0 = (int64_t)(call_70_1);
            loc_8ab7f4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xf0)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xe8);
        x8 = (int64_t)((arg1 + 0xf0));
        x20 = (int64_t)((arg0 + 0xf0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ab8ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_8ab874;
                goto loc_8ab884;
            }
            auto call_78_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xf8) = x21;
            *(int64_t*)((char*)(arg0) + 0x100) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xf0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_78_1);
            loc_8ab874:
            auto call_79_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_79_1);
            loc_8ab884:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_8ab8a8:
        throw_length_error_0x5ac64c(arg0);
        loc_8ab8b0:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8b8:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8c0:
        throw_length_error_0x5ac64c(x24);
        loc_8ab8c8:
        throw_length_error_0x5ac64c(x25);
        loc_8ab8d0:
        throw_length_error_0x5ac64c(x26);
        loc_8ab8d8:
        throw_length_error_0x5ac64c(x27);
        loc_8ab8e0:
        throw_length_error_0x5ac64c(x28);
        loc_8ab8ec:
        throw_length_error_0x5ac64c(x20);
        // 0x8ab308..0x8abaa0: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 131 basic blocks (12 unwind)
    }

    // helper @ 0x8c1d4c (40 bytes, 10 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        return sub_1241534(arg0, (call_0_1 + 232));
        // 0x8c1d4c..0x8c1d74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8cccf4 (4 bytes, 1 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccf4..0x8cccf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8cccf8 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccf8..0x8cccfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8cccfc (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccfc..0x8ccd00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ccd00 (4 bytes, 1 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ccd00..0x8ccd04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d4f38 (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(((((arg1) & 1) != 0) ? 3 : (0 + 1))));
        return sub_8d5050(arg0, ((((arg1) & 1) != 0) ? 3 : (0 + 1)));
        // 0x8d4f38..0x8d4f4c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d4f4c (136 bytes, 34 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) != 4) {
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)) > (uint64_t)(((int32_t)(x1)))) {
                    auto call_3_1 = sub_8d5648(arg0);
                    x0 = (int64_t)(call_3_1);
                    x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                }
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x1) + 1))))))) {
                return sub_8d5820(arg0);
            }
            *(int32_t*)((char*)(arg0) + 0x3c) = 4;
        }
        return x0;
        // 0x8d4f4c..0x8d4fd4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8d5050 (368 bytes, 92 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 2) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8cccfc);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_1));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != x24) {
                x22 = (int64_t)((((int32_t)x22) + 1));
                x25 = (int64_t)((((int32_t)(((uint64_t)((x26 - x25)) >> 5))) - 1));
                do {
                    x21->vfunc_5((((int32_t)x25) == ((int32_t)x22)), ((int32_t)x22));
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
            *(float*)((char*)(arg0) + 0x2c) = (*(float*)((char*)(x20) + 0xc0) + *(float*)((char*)(arg0) + 0x2c));
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x8d5050..0x8d51c0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x8d5628 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5))) - 1);
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) >= ((int32_t)(v0_1)));
        // 0x8d5628..0x8d5648: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d5648 (472 bytes, 118 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x10) + (((int32_t)(((int32_t)(arg1)))) << 5))) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x25 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        x26 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x10) + (((int32_t)(((int32_t)(arg1)))) << 5))) + 0x10));
        if (*(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x10) + (((int32_t)(x19)) << 5))) + 0x8) != *(int64_t*)((char*)((*(int64_t*)((char*)(x20) + 0x10) + (((int32_t)(x19)) << 5))) + 0x10)) {
            x22 = (int64_t)((arg0 + 72));
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                x23->vfunc_15(((int32_t)x19), x22);
                x21 = (int64_t)((x21 + 8));
            } while (x26 != x21);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8cccf8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_8_1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int32_t*)((char*)(x23) + (x25 << 5)));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((((int32_t)(((uint64_t)((x26 - x23)) >> 5))) - 1));
            do {
                auto vcall_10_1 = x20->vfunc_5(((int32_t)x19), ((int32_t)x22), (((int32_t)x23) == ((int32_t)x19)));
                x0 = (int64_t)(vcall_10_1);
                x20 = (int64_t)((x20 + 48));
            } while (x25 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(x21);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8d5648..0x8d5820: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8d5820 (1676 bytes, 419 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x26 = (int64_t)(__tp_idr_el0());
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x24)));
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5))) - 1);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8cccf4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((int64_t)((uint64_t)(x19) << 32)) >> 27)));
        x23 = (int64_t)(*(int64_t*)(vcall_2_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_2) + 0x8));
        x25 = (int64_t)(v2_1);
        if (x23 != x24) {
            do {
                x23->vfunc_5(((int32_t)x19), ((int32_t)x22), (((int32_t)x25) == ((int32_t)x19)));
                x23 = (int64_t)((x23 + 48));
            } while (x24 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        x28 = (int64_t)(((int32_t)(x19)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x10) + (x28 << 5))) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x10) + (x28 << 5))) + 0x10));
        if (x21 != x27) {
            x22 = (int64_t)((arg0 + 72));
            x26 = (int64_t)((x28 << 5));
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                x23->vfunc_13(((int32_t)x19), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + x26), ((int32_t)((((int32_t)x25) == ((int32_t)x19)))), x22);
                x21 = (int64_t)((x21 + 8));
            } while (x27 != x21);
            goto loc_8d5a0c;
        }
        x22 = (int64_t)((arg0 + 72));
        loc_8d5a0c:
        auto call_16_1 = sub_1405e70(((int32_t)x19));
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(call_16_1));
        x23 = (int64_t)(call_16_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        auto call_20_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_2, x21, /* sret_x8= */ &local_20);
        auto call_20_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x23_20 = x23;
        x23 = (int64_t)(call_20_2);
        s8 = (float)(*(float*)((char*)(prev_x23_20) + 0xb0));
        if (((call_20_4) & 1) == 0) {
            auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_21_1)));
            x0 = (int64_t)(call_21_2);
            if (x0 != 0) {
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_22_1);
                goto loc_8d5ac4;
            }
        }
        x23 = 0;
        loc_8d5ac4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_24_2 = sub_15580a8(x22, d8, *(float*)((char*)(x23) + 0xb4));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x34))); // 0x8d5ae8
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(((int32_t)((call_24_2 * s1)))));
        x0 = (int64_t)(call_24_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)((x28 + 1));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 5)) > (uint64_t)(x24)) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + (x24 << 5)))) == 2) {
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x22 == 0) {
                    auto call_27_1 = operator_new@plt(104);
                    auto call_27_2 = memset@plt(call_27_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_27_1;
                    *(int64_t*)(call_27_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_27_2);
                    x22 = (int64_t)(call_27_1);
                }
                s0 = (float)((*(float*)((char*)(x22) + 0x24) + 45.0f));
                goto loc_8d5bb0;
            }
        }
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x23 == 0) {
            auto call_30_1 = operator_new@plt(104);
            memset@plt(call_30_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_30_1;
            *(int64_t*)(call_30_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_30_1);
        }
        auto call_31_1 = sub_155806c(x22, 6.0f, 25.0f);
        x0 = (int64_t)(call_31_1);
        s0 = (float)(((*(float*)((char*)(x23) + 0x24) + 25.0f) + call_31_1));
        loc_8d5bb0:
        *(float*)((char*)(arg0) + 0x2c) = s0;
        if (((int32_t)(*(int32_t*)((char*)(local_10) + (x28 << 5)))) == 2) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x40));
            if (((int32_t)(x8)) >= 1) {
                x22 = (int64_t)((((int32_t)(((int32_t)(((int32_t)x24)) / (int32_t)(((int32_t)x8))))) & 255));
            } else {
                x22 = 0;
            }
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_44_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_2, x21, /* sret_x8= */ &local_20);
            auto call_44_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            int64_t prev_x20_44 = x20;
            x20 = (int64_t)(call_44_2);
            x23 = (int64_t)(*(int64_t*)((char*)(prev_x20_44) + 0x48));
            if (((call_44_4) & 1) == 0) {
                auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_45_1)));
                x0 = (int64_t)(call_45_2);
                if (x0 != 0) {
                    auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_46_1);
                    goto loc_8d5cdc;
                }
            }
            x20 = 0;
            loc_8d5cdc:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
            if (x23 != x8) {
                x9 = (int64_t)((((uint64_t)(((x8 - 4) - x23)) >> 2) + 1));
                if ((uint64_t)(x9) >= (uint64_t)(4)) goto loc_8d5d28;
                x10 = 0x2513070;
                x21 = 0;
                goto loc_8d5d98;
            }
            x10 = 0x2513070;
            x21 = 0;
            loc_8d5dac:
            auto vcall_56_1 = ((RtObject*)(*(int64_t*)(x10)))->vfunc_3(g_data_0x8ccd00);
            *(int32_t*)((char*)(*(int64_t*)(x10)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x10)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_56_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x10)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(x10));
            x20 = (int64_t)(*(int64_t*)(vcall_56_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_56_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                x21 = (int64_t)((((int32_t)x22) + ((int32_t)x21)));
                do {
                    auto vcall_58_1 = x20->vfunc_5(((int32_t)x21));
                    x0 = (int64_t)(vcall_58_1);
                    x20 = (int64_t)((x20 + 48));
                } while (x23 != x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_61_1 = sub_96c98c(x19);
                x0 = (int64_t)(call_61_1);
            }
        }
        return x0;
        loc_8d5d28:
        x10 = (int64_t)((x9 & 0x7ffffffffffffffc));
        x11 = (int64_t)((x23 + 8));
        x12 = (int64_t)((x9 & 0x7ffffffffffffffc));
        x23 = (int64_t)((x23 + ((x9 & 0x7ffffffffffffffc) << 2)));
        d0 = (double)(simd_splat_gpr(((int32_t)x19)));
        d1 = (double)(0.0);
        d2 = (double)(simd_splat_gpr(1));
        d3 = (double)(0.0);
        do {
            d4 = (double)(simd_cmge_2s(d0, *(double*)((char*)(x11) - 0x8))); // 0x8d5d58
            d5 = (double)(simd_cmge_2s(d0, *(double*)(x11))); // 0x8d5d5c
            d4 = (double)(simd_and_16b(simd_splat_imm(0x4), d2)); // 0x8d5d68
            d5 = (double)(simd_and_16b(simd_splat_imm(0x5), d2)); // 0x8d5d6c
            d1 = (double)(simd_add_2d(d1, d4)); // 0x8d5d70
            d3 = (double)(simd_add_2d(d3, d5)); // 0x8d5d74
            x11 = (int64_t)((x11 + 16));
            x12 = (int64_t)((x12 - 4));
        } while (x12 != 0);
        d0 = (double)(simd_add_2d(d3, d1)); // 0x8d5d88
        bool cond_54 = (x9 == x10);
        x10 = 0x2513070;
        x21 = (int64_t)(std::bit_cast<uint64_t>((simd_lane_i64(d0, 0) + simd_lane_i64(d0, 1))));
        if (!cond_54) {
            loc_8d5d98: // loop header
            x21 = (int64_t)(((((int32_t)(*(int32_t*)(x23))) > ((int32_t)x19)) ? x21 : (x21 + 1)));
            x23 = (int64_t)((x23 + 0x4));
            if (x8 != x23) goto loc_8d5d98;
        }
        goto loc_8d5dac;
        // 0x8d5820..0x8d5eac: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 80 basic blocks (10 unwind)
    }

    // helper @ 0x8e14ec (4 bytes, 1 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14ec..0x8e14f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2170 (364 bytes, 91 instructions, role=helper_d6, classCallers=21)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5f6140((x20 + 8), arg0);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
        return x0;
        // 0x8e2170..0x8e22dc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x8e22dc (812 bytes, 203 instructions, role=helper_d6, classCallers=22)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e22dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        x20 = (int64_t)(((int32_t)(arg0)));
        x23 = 0;
        x24 = 0;
        x26 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
        x27 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
        x28 = -1;
        if (x0 == 0) {
            loc_8e2334: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = x27;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = ((int32_t)x28);
            x0 = (int64_t)(call_1_1);
        }
        loc_8e2378:
        if (x24 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x256a928) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = (x26 + 16);
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = ((int32_t)x28);
                x0 = (int64_t)(call_5_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x0) + 0x20) + x23));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) != ((int32_t)x20)) goto loc_8e2360;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_8, /* sret_x8= */ &local_10);
            auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_1);
            if (((call_13_3) & 1) != 0) goto loc_8e24f4;
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) goto loc_8e24f4;
            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_15_1);
            goto loc_8e24f8;
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_8e2560:
        return x0;
        loc_8e2360: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        x23 = (int64_t)((x23 + 8));
        x24 = (int64_t)((x24 + 1));
        if (x0 == 0) goto loc_8e2334;
        goto loc_8e2378;
        loc_8e24f4:
        x21 = 0;
        loc_8e24f8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_18_2 = sub_6bafe4((x20 + 8), (x21 + 8));
        x21 = (int64_t)(call_18_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_21_4);
        goto loc_8e2560;
        // 0x8e22dc..0x8e2608: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // helper @ 0x8e39e0 (168 bytes, 42 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e39e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_9550d0(*(int64_t*)(0x2593760));
        sub_aa8858(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), /* sret_x8= */ sp);
        auto call_0_3 = sub_8e3a88(arg0, sp);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x8e39e0..0x8e3a88: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8e3a88 (1600 bytes, 400 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e3a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)(__tp_idr_el0());
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x28 = (int64_t)(vcall_2_1);
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x19) + 0xd8) = call_3_1;
            *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
            *(int64_t*)(call_3_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_3_1 + 0x80)) = 0;
            memset@plt((call_3_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
            *(int64_t*)((call_3_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
            *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
            x21 = (int64_t)(call_3_1);
        }
        sub_14cfd1c(arg1, /* sret_x8= */ &local_20);
        auto call_4_2 = sub_14d8788();
        auto call_4_3 = sub_14d8934(call_4_2, ((((local_20) & 1) == 0) ? (&local_20 | 4) : arg1));
        local_38 = (int64_t)(((int32_t)(call_4_3)));
        auto call_4_4 = sub_14d8788();
        sub_14d89c4(call_4_4, local_38);
        auto call_4_6 = sub_14d8788();
        auto call_4_7 = sub_14d896c(call_4_6, local_38);
        local_40 = (int64_t)(call_4_7);
        sub_11bedc4(x21, 10, &local_38, /* sret_x8= */ &local_48);
        auto call_4_9 = sub_14d8788();
        sub_14d89ec(call_4_9, local_38);
        local_40 = (int64_t)(g_data_0x1c48058);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_48);
        x19 = (int64_t)(&local_20);
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
        if (x26 != x27) {
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_PowerupType);
            x20 = (int64_t)((x19 | 1));
            do {
                local_30 = 0;
                local_20 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x26);
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x478));
                    if (x21 != 0) goto loc_8e3d94;
                    goto loc_8e3d5c;
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8e3f94;
                x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x20);
                    if (x21 != 0) goto loc_8e3d44;
                    goto loc_8e3d50;
                }
                auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_19_1);
                x26 = (int64_t)(x1);
                loc_8e3d44:
                memcpy@plt(x23, x1, x21);
                loc_8e3d50:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x478));
                if (x21 == 0) {
                    loc_8e3d5c:
                    auto call_22_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_22_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x19) + 0x478) = call_22_1;
                    *(int64_t*)(call_22_1) = local_8;
                    *(int64_t*)((call_22_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x8) = (call_22_1 + 0x10);
                    *(int64_t*)((char*)(call_22_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_22_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_22_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_22_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_22_1);
                }
                loc_8e3d94:
                auto call_23_1 = sub_6bafe4((x21 + 8), &local_20);
                x22 = (int64_t)(call_23_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_26_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_10);
                if (((call_26_4) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xb9))) != 0) {
                            auto call_37_1 = sub_1243b14(x28, &local_20);
                            if (((call_37_1) & 1) != 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                sub_8e40c8(x24, &local_20, *(uint8_t*)((char*)(x21) + 0x28), 0);
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        auto call_46_2 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_46_2);
        return x0;
        loc_8e3f94:
        throw_length_error_0x5ac64c(&local_20);
        // 0x8e3a88..0x8e40c8: 400 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 78 basic blocks (16 unwind)
    }

    // helper @ 0x8e40c8 (1500 bytes, 375 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e40c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x23 + 8), arg1);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x23 = (int64_t)((arg0 + 0x10));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((char*)(x23) + 0x8) == *(int64_t*)(x23)) {
            loc_8e41b4: // loop header
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_60, /* sret_x8= */ &local_38);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x24 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_8e42ec;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_8e42ec;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x24 = (int64_t)(call_8_1);
            goto loc_8e42f0;
        }
        x27 = 0;
        x28 = 0;
        loc_8e4208: // loop header
        x24 = (int64_t)RtWeakPtr_Resolve((x25 + x27));
        sub_7ef588(x24);
        x25 = (int64_t)(call_14_3);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_60);
        if (x24 != x25) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x27 = (int64_t)((x27 + 8));
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x28)) goto loc_8e4208;
            goto loc_8e41b4;
        }
        loc_8e4544:
        auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_44_1);
        return x0;
        loc_8e42ec:
        x24 = 0;
        loc_8e42f0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x8 = (int64_t)((x24 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_25_1 = sub_163a83c();
        auto call_25_2 = sub_8ae4cc(call_25_1, 80, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_60);
        RtWeakPtr_CopyAssign_0x14d920c((call_25_2 + 16), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        *(uint8_t*)((char*)(call_25_2) + 0x19) = ((int32_t)((((int32_t)x22) & 1)));
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_25_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_50);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x0, &local_38);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
        } else {
            sub_8e60d0(x23, &local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        std::string sso_38 = "UIPowerupHolder";
        auto call_28_3 = sub_5beb44(&sso_38);
        x21 = (int64_t)(call_28_3);
        if (x21 == 0) {
            auto call_31_1 = sub_14d8788();
            auto call_31_2 = sub_14d8934(call_31_1, "U");
            local_28 = (int64_t)(((int32_t)(call_31_2)));
            auto call_31_3 = sub_14d8788();
            sub_14d89c4(call_31_3, local_28);
            auto call_31_5 = sub_14d8788();
            auto call_31_6 = sub_14d896c(call_31_5, local_28);
            local_30 = (int64_t)(call_31_6);
            auto call_31_7 = sub_5beed8(&local_28, 0);
            auto call_31_8 = sub_14d8788();
            sub_14d89ec(call_31_8, local_28);
            local_30 = (int64_t)(g_data_0x1c48058);
            x21 = (int64_t)(call_31_7);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_60);
        sub_ca3658(x21, &local_20, (((int32_t)x20) & 1));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)x20) & 1) == 0) {
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg1);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8e4580;
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_8e450c;
                    goto loc_8e451c;
                }
                auto call_39_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_39_1);
                loc_8e450c:
                memcpy@plt(x22, x19, x21);
                loc_8e451c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            sub_6aa9dc(x20, g_data_0x8e14ec, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        goto loc_8e4544;
        loc_8e4580:
        throw_length_error_0x5ac64c(sp);
        // 0x8e40c8..0x8e46a4: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 77 basic blocks (20 unwind)
    }

    // helper @ 0x8e60d0 (496 bytes, 124 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e60d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8e623c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8e617c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8e617c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8e6188: // loop header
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
                goto loc_8e61dc;
            }
            x24 = (int64_t)(x23);
            loc_8e61dc:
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
        loc_8e623c:
        x19 = 0;
        goto loc_8e6188;
        // 0x8e60d0..0x8e62c0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9037c4 (440 bytes, 110 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9037c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)((arg0 + 424));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1222800);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_2_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x0 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_9_1 = sub_137fe58(x0, arg1);
        x20 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(call_9_1));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1ba7e40) /* rodata 0x1ba7e40: i32x4={0, 0, 1, 1} */;
        auto call_13_2 = sub_90397c(arg0, x20, sp);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0x9037c4..0x90397c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x90397c (252 bytes, 63 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_14d90fc(&local_8, (x1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x21 = (int64_t)(&local_10);
            x23 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x21 = (int64_t)(&local_10);
            x23 = 0;
        }
        sub_14d91c8((arg0 + 200), x21);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x21);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x23) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        *(__int128*)((char*)(arg0) + 0xd0) = *(__int128*)(arg2);
        return x0;
        // 0x90397c..0x903a78: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x92b864 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92b864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x92b864..0x92b868: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x92da94 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92da94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x28c) = farg0;
        return;
        // 0x92da94..0x92da9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x92dd5c (488 bytes, 122 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = strncasecmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "tool_", 5);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (((int32_t)(call_0_1)) != 0) {
            auto call_1_1 = strncasecmp@plt(x25, "powerup", 7);
            if (((int32_t)(call_1_1)) == 0) goto loc_92de74;
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x25 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x25 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5badac((x25 + 8), arg1);
            x24 = (int64_t)(call_4_1);
            if ((x25 + 16) == x24) goto loc_92de8c;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x24 + 56));
            goto loc_92de90;
        }
        auto call_6_1 = sub_92df44(arg0, arg1, 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_92ded4:
        return x0;
        loc_92de74:
        auto call_7_1 = sub_92e350(arg0, arg1, 0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_7_1);
        goto loc_92ded4;
        loc_92de8c:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_92de90:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_92e75c(arg0, &local_8, 0, (((int32_t)x23) & 1), ((int32_t)x21), ((int32_t)x20), /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_9_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_9_5);
        goto loc_92ded4;
        // 0x92dd5c..0x92df44: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x92df44 (1036 bytes, 259 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92df44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_2c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8)))) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_20 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_18, 1);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_7 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            sub_12d34b0(arg0, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_18 = sub_152362c();
            auto vcall_1_19 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_18))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_19) + 0xc))); // 0x92e078
            float fv1_20 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e090
            float fv1_21 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_20));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)) = fv1_21;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e0ac
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)) = s0;
            sub_12d2374(arg0, &local_2c, s0, s1, fv1_20, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_9037c4(x22, arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 8)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5be3c0(x21, arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)));
        sub_14d90ec(sret_x8, &local_8);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_4);
        goto loc_92e280;
        // 0x92df44..0x92e350: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x92e350 (1036 bytes, 259 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92e350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_2c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8)))) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            local_20 = (int64_t)(call_1_6);
            auto call_1_7 = sub_5beed8(&local_18, 1);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_18);
            local_20 = (int64_t)(g_data_0x1c48058);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_7 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
            sub_12d34b0(arg0, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_18 = sub_152362c();
            auto vcall_1_19 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_18))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_19) + 0xc))); // 0x92e484
            float fv1_20 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e49c
            float fv1_21 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_18))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_20));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)) = fv1_21;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e4b8
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)) = s0;
            sub_12d2374(arg0, &local_2c, s0, s1, fv1_20, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_a3bd3c(x22, arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) | 8)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5be3c0(x21, arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_2c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_2c << 2)));
        sub_14d90ec(sret_x8, &local_8);
        auto call_18_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_4);
        goto loc_92e68c;
        // 0x92e350..0x92e75c: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x92e75c (1432 bytes, 358 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92e75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        local_1c = (int64_t)(((int32_t)(*(int8_t*)((char*)(arg0) + 0x1f8))));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(*(int8_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x250))) > ((int32_t)(x25))) {
            sub_12d1df4(arg0, (((int32_t)x25) + 1), 1);
            sub_5d7904(g_data_0x25741f8);
            auto call_1_3 = sub_152362c();
            auto vcall_1_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72(*(float*)((char*)(arg0) + 0x2e0), ((float)((int32_t)(((int32_t)(call_1_3))))));
            s0 = (float)(simd_scvtf(*(float*)((char*)(vcall_1_4) + 0xc))); // 0x92e810
            float fv1_5 = ((float)((int32_t)(((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)(call_1_3))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0))))))));
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x64))); // 0x92e828
            float fv1_6 = (s1 - (((((float)((int32_t)(((int32_t)(call_1_3))))) - *(float*)((char*)(arg0) + 0x2e0)) + s0) - fv1_5));
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (((int64_t)((uint64_t)(x25) << 32)) >> 30)) = fv1_6;
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x2e4))); // 0x92e840
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (((int64_t)((uint64_t)(x25) << 32)) >> 30)) = s0;
            sub_12d2374(arg0, &local_1c, s0, s1, fv1_5, /* sret_x8= */ &local_10);
            x25 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        x25->vfunc_47(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(uint8_t*)((char*)(x24) + 0x1d5) = 1;
        *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) | 0x10000)));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) | 8)));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_5be3c0(x24, arg0);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_1228688(x24, ((int32_t)x23));
        x23 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_122891c(x23, ((int32_t)x22));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
        *(uint8_t*)((char*)(x22) + 0x1f4) = 1;
        if ((((int32_t)x21) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            *(int32_t*)((char*)(x21) + 0x1cc) = 4;
            *(uint16_t*)((char*)(x21) + 0x1d2) = 257;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_5c1a08(x21, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + (local_1c << 2)), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x270)) + (local_1c << 2)));
        sub_14d90ec(sret_x8, &local_10);
        auto call_40_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_40_4);
        goto loc_92ec38;
        // 0x92e75c..0x92ecf4: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (18 unwind)
    }

    // helper @ 0x92f04c (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92f04c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x92f04c..0x92f05c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x92f758 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92f758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_92f75c(arg0);
        // 0x92f758..0x92f75c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x92f75c (796 bytes, 199 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92f75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x92b864);
        sub_92fa78(arg0, /* sret_x8= */ &local_28);
        x19 = (int64_t)(arg0);
        if (local_30 != local_28) {
            local_14 = -1;
            x1 = (int64_t)(local_40);
            if (local_48 != 0) {
                auto call_2_1 = sub_1557fc0();
                x0 = (int64_t)(call_2_1);
            } else {
                local_18 = 0;
                auto call_3_1 = sub_14ceebc();
                auto call_3_2 = sub_5ccfd0(&local_18, call_3_1, &local_18);
                x0 = (int64_t)(call_3_2);
            }
            x10 = (int64_t)(local_28);
            x11 = (int64_t)((local_30 - local_28));
            if ((local_30 - x10) != 0) {
                x8 = 0;
                x9 = 0;
                x10 = (int64_t)((x10 + 4));
                x11 = (int64_t)(((int64_t)(x11) >> 3));
                do {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_92f838;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x10 + 8));
                } while ((uint64_t)(x8) < (uint64_t)(x11));
            }
            x8 = 0;
            loc_92f83c:
            local_14 = (int64_t)(((int32_t)x8));
            auto v10_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72)))) + 0x40);
            auto v10_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72)))) + 0x44);
            auto v10_3 = *(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72)))) + 0x3c);
            sub_92dd5c(arg0, (*(int64_t*)((char*)(arg0) + 0x2c8) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(72))), 0, v10_3, v10_1, v10_2, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + (local_14 * 72))) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + (local_14 * 72))) + 0x2c))) + 1)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x9 = (int64_t)(local_14);
            x20 = (int64_t)((arg0 + 752));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x300)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                *(int64_t*)((char*)(arg0) + 0x2f8) = (x8 + 0x4);
                x8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(x20, &local_14);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            }
            x20 = (int64_t)(*(int64_t*)(x20));
            if (((int32_t)(((uint64_t)((x8 - x20)) >> 2))) >= 6) {
                x22 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
                if ((x8 - (x20 + 4)) != 0) {
                    memmove@plt(x20);
                }
                *(int64_t*)((char*)(arg0) + 0x2f8) = (x20 + (x22 << 2));
            }
            x8 = (int64_t)(local_14);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
            if (((int32_t)(*(int32_t*)((char*)((x9 + (x8 * 72))) + 0x24))) >= 1) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x9 + (x8 * 72))) + 0x34), 0.0f); // 0x92f914
                if (*(float*)((char*)((x9 + (x8 * 72))) + 0x34) != 0.0f) {
                    auto call_19_1 = sub_92fe48(arg0, (x9 + (x8 * 72)));
                    x20 = (int64_t)(local_14);
                    x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                    if (((int32_t)(call_19_1)) >= ((int32_t)(*(int32_t*)((char*)((x22 + (x20 * 72))) + 0x24)))) {
                        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        x23 = (int64_t)(((x22 + (x20 * 72)) + 0x38));
                        s8 = (float)(*(float*)(((x22 + (x20 * 72)) + 0x38)));
                        if (x19 == 0) {
                            auto call_21_1 = operator_new@plt(104);
                            memset@plt(call_21_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_21_1;
                            *(int64_t*)(call_21_1) = &vtable_TimeMgr;
                            x19 = (int64_t)(call_21_1);
                        }
                        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x19) + 0x24)); // 0x92f994
                        if (s8 < *(float*)((char*)(x19) + 0x24)) {
                            if (x19 == 0) {
                                auto call_24_1 = operator_new@plt(104);
                                memset@plt(call_24_1, 0, 104);
                                *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
                                *(int64_t*)(call_24_1) = &vtable_TimeMgr;
                                x19 = (int64_t)(call_24_1);
                            }
                            *(float*)(x23) = (*(float*)((char*)(x19) + 0x24) + *(float*)((char*)((x22 + (x20 * 72))) + 0x34));
                        }
                    }
                }
            }
        }
        if (((int32_t)(local_50)) != 0) {
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_48 = 0;
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_92f838:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_92f83c;
        // 0x92f75c..0x92fa78: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (1 unwind)
    }

    // helper @ 0x92fa78 (976 bytes, 244 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92fa78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d6 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x28) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
        if (*(int64_t*)((char*)(x0) + 0x2d0) != *(int64_t*)((char*)(x0) + 0x2c8)) {
            local_8 = (int64_t)(&vtable_TimeMgr);
            x23 = 0;
            x24 = 72;
            x28 = 0x8e38e38e38e38e39;
            s8 = (float)(100.0f);
            s9 = (float)(1.0f);
            do {
                x25 = (int64_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x18));
                if (((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x24))) <= 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x1c))) < 1) goto loc_92fbc4;
                }
                auto call_4_1 = sub_92fe48(arg0, (x27 + (x23 * x24)));
                auto call_4_2 = sub_abafa4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (*(int64_t*)((char*)(arg0) + 0x2c8) + (x23 * x24)));
                x0 = (int64_t)(call_4_2);
                x8 = (int64_t)((((int32_t)(call_4_2)) + ((int32_t)(((int32_t)(call_4_1))))));
                x9 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x2c8) + (x23 * x24))) + 0x24));
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                if (((int32_t)(x9)) >= 1) {
                    if (((int32_t)x8) >= ((int32_t)x9)) {
                        x25 = (int64_t)(((int32_t)((*(float*)((char*)((x27 + (x23 * x24))) + 0x28) * ((float)((int32_t)x25))))));
                    }
                }
                if (((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x1c)))) {
                    x25 = (int64_t)(((int32_t)((*(float*)((char*)((x27 + (x23 * x24))) + 0x20) * ((float)((int32_t)x25))))));
                }
                loc_92fbc4:
                x8 = (int64_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x30));
                if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                    x25 = (int64_t)(((((int32_t)(*(int32_t*)((char*)((x27 + (x23 * x24))) + 0x2c))) < ((int32_t)x8)) ? ((int32_t)x25) : 0));
                }
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                s10 = (float)(*(float*)((char*)((x27 + (x23 * x24))) + 0x38));
                if (x21 == 0) {
                    auto call_12_1 = operator_new@plt(104);
                    auto call_12_2 = memset@plt(call_12_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_12_1;
                    *(int64_t*)(call_12_1) = local_8;
                    x0 = (int64_t)(call_12_2);
                    x21 = (int64_t)(call_12_1);
                }
                nzcv = arm64_fcmp_nzcv(s10, *(float*)((char*)(x21) + 0x24)); // 0x92fc28
                x8 = (int64_t)(((s10 > *(float*)((char*)(x21) + 0x24)) ? 0 : ((int32_t)x25)));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2f8) - *(int64_t*)((char*)(arg0) + 0x2f0)));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x2f8) - x9)) >> 2))) >= 1) {
                    auto v14_1 = (((((int64_t)((uint64_t)(x10) << 30)) >> 32) > 1) ? (((int64_t)((uint64_t)(x10) << 30)) >> 32) : (0 + 1));
                    x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 30)) >> 32));
                    x12 = (int64_t)(v14_1);
                    if ((uint64_t)(x12) > (uint64_t)(7)) goto loc_92fc6c;
                    x11 = 0;
                    x12 = 0;
                    goto loc_92fce0;
                }
                x12 = 0;
                if (((int32_t)x8) <= 0) {
                } else {
                    loc_92fd00:
                    float fv23_1 = ((s9 / ((((float)((int32_t)x12)) + ((float)((int32_t)x12))) + s9)) * ((float)((int32_t)x8)));
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(sret_x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - *(int64_t*)(sret_x8)));
                    x21 = (int64_t)(((int32_t)((fv23_1 * s8))));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        do {
                            if (x23 == *(int32_t*)((char*)(x9) - 0x4)) goto loc_92fd9c;
                            x9 = (int64_t)((x9 + 8));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x10) < (uint64_t)(x11));
                    }
                    local_10 = (int64_t)(((int32_t)x23));
                    if ((uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10)) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_10;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        auto call_29_1 = sub_70b01c(sret_x8, &local_10);
                        x0 = (int64_t)(call_29_1);
                    }
                    *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x18))) + ((int32_t)x21))));
                    x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
                }
                loc_92fdb4:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x2d0) - x27)) >> 3) * x28)) > (uint64_t)(x23));
        }
        return x0;
        loc_92fc6c:
        x11 = (int64_t)((x12 & 0x7ffffffffffffff8));
        x13 = (int64_t)((x9 + 16));
        x14 = (int64_t)((x12 & 0x7ffffffffffffff8));
        d0 = (double)(simd_splat_gpr(x23));
        d1 = (double)(0.0);
        d2 = (double)(0.0);
        do {
            d5 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x3))); // 0x92fca0
            d6 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x4))); // 0x92fca4
            d3 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x3))); // 0x92fca8
            d4 = (double)(simd_cmeq_2d(d0, simd_splat_imm(0x4))); // 0x92fcac
            d5 = (double)(simd_xtn_2s(d5)); // 0x92fcb0
            d6 = (double)(simd_xtn_2s(d6)); // 0x92fcb4
            d5 = (double)(simd_xtn2_4s(d5, d3)); // 0x92fcb8
            d6 = (double)(simd_xtn2_4s(d6, d4)); // 0x92fcbc
            d1 = (double)(simd_sub_4s(d1, d5)); // 0x92fcc0
            d2 = (double)(simd_sub_4s(d2, d6)); // 0x92fcc4
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 - 8));
        } while (x14 != 0);
        d0 = (double)(simd_add_4s(d2, d1)); // 0x92fccc
        s0 = (float)(simd_addv(d0)); // 0x92fcd0
        bool cond_20 = (x12 == x11);
        x12 = (int64_t)(std::bit_cast<uint32_t>(s0));
        if (!cond_20) {
            loc_92fce0: // loop header
            int64_t prev_x11_21 = x11;
            x11 = (int64_t)((x11 + 1));
            x12 = (int64_t)(((x23 != *(int32_t*)((char*)(x9) + (prev_x11_21 << 2))) ? ((int32_t)x12) : (((int32_t)x12) + 1)));
            if (x11 < x10) goto loc_92fce0;
        }
        if (((int32_t)x8) <= 0) goto loc_92fdb4;
        goto loc_92fd00;
        loc_92fd9c:
        auto v31_1 = (((int32_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x18))));
        *(int32_t*)((char*)(sret_x8) + 0x18) = ((int32_t)(v31_1));
        *(int32_t*)(x9) = ((int32_t)x21);
        goto loc_92fdb4;
        // 0x92fa78..0x92fe48: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 43 basic blocks (1 unwind)
    }

    // helper @ 0x92fe48 (468 bytes, 117 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_92fe48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_c = 0;
        local_c = 0;
        x20 = 0;
        x24 = (int64_t)(*(int8_t*)((char*)(arg0) + 0x1f8));
        if (((int32_t)(x24)) >= 1) {
            x25 = (int64_t)((arg1 + 1));
            do {
                sub_12d2374(arg0, &local_c, /* sret_x8= */ sp);
                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_6_2 = sub_1227c80(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_92ff84;
                    if (x2 == 0) goto loc_92ff9c;
                    x8 = (int64_t)((x0 + 1));
                    x9 = (int64_t)((-x10));
                    loc_92ff58: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_92ff58;
                        goto loc_92ff9c;
                    }
                }
                x22 = 0;
                loc_92ffa0:
                RtWeakPtr_Reset_0x14d9154(sp);
                local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x22)));
            } while (((int32_t)((((int32_t)(local_c)) + 1))) < ((int32_t)x24));
        }
        return ((int32_t)x20);
        loc_92ff84:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt(x8);
            x22 = (int64_t)((((int32_t)(call_15_1)) == 0));
        } else {
            loc_92ff9c:
            x22 = 1;
        }
        goto loc_92ffa0;
        // 0x92fe48..0x93001c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x930700 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_930700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5bf5f0(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != 0) {
            auto call_1_1 = sub_5bf5f0(arg0);
            x0 = (int64_t)((((int32_t)(call_1_1)) != 1));
        }
        return x0;
        // 0x930700..0x930734: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x947a70 (280 bytes, 70 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(((int32_t)(arg3)));
        x9 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(arg0) + 0xb58) == 0) {
            *(int64_t*)((char*)(arg0) + 0xb58) = arg1;
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) + 1));
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) + 1));
            arg1->vfunc_52(((int32_t)(((int32_t)(v1_1))) >> 1), ((int32_t)(((int32_t)(v1_2))) >> 1), ((int32_t)x9), ((int32_t)x8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(arg1);
        }
        return arg0->vfunc_115();
        // 0x947a70..0x947b88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9550d0 (1320 bytes, 330 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9550d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 36;
        *(__int128*)(&local_0) = *(__int128*)("poweruppinchzombie");
        std::string sso_38 = "poweruppinchzombie";
        auto call_2_1 = sub_6bafe4((x19 + 8), &sso_38);
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x478));
        if (x19 == 0) {
            auto call_8_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((call_8_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x478) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
            *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
            x19 = (int64_t)(call_8_1);
        }
        local_38 = 0;
        local_40 = 0;
        local_38 = 30;
        local_48 = 0;
        auto call_9_1 = sub_6bafe4((x19 + 8), &local_38);
        x20 = (int64_t)(call_9_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_14_1 = sub_75c2b8();
        sso_38 = "PowerupSnowball";
        auto call_14_2 = sub_75c7c0(call_14_1, &sso_38);
        x19 = (int64_t)(((int32_t)(call_14_2)));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        *(uint8_t*)((char*)(x20) + 0xb9) = ((int32_t)((((int32_t)((~((int32_t)x19)))) & 1)));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        *(uint8_t*)((char*)(x20) + 0xb9) = ((int32_t)((((int32_t)x19) & 1)));
        if ((((int32_t)x19) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_26_1 = operator_new@plt(232);
                sub_9ea554(call_26_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            auto vcall_27_1 = x0->vfunc_2();
            if (((vcall_27_1) & 1) != 0) {
                auto call_28_1 = sub_8bf6fc();
                auto call_28_2 = sub_1243d60(call_28_1, 24);
                if (((call_28_2) & 1) != 0) {
                    auto call_29_1 = sub_8bf6fc();
                    auto call_29_2 = sub_1243d60(call_29_1, 34);
                    sub_1245d90(call_29_1, 34, 1);
                    x19 = (int64_t)(call_29_1);
                    if ((((int32_t)(((int32_t)(call_29_2)))) & 1) == 0) {
                        local_38 = 0;
                        local_40 = 0;
                        local_38 = 30;
                        local_18 = 0;
                        local_28 = 0;
                        local_48 = 0;
                        local_18 = 36;
                        *(__int128*)(&local_19) = *(__int128*)(&local_0);
                        auto call_30_1 = sub_1243d94(x19, &local_18);
                        sub_1243e68(x19, &local_38, ((int32_t)(call_30_1)));
                        if (((local_18) & 1) != 0) {
                            operator_delete@plt(local_28);
                        }
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                    }
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_34_2 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_34_2);
        return x0;
        // 0x9550d0..0x9555f8: 330 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 68 basic blocks (15 unwind)
    }

    // helper @ 0x9bc3f4 (752 bytes, 188 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bc3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x19 = (int64_t)(call_2_1);
        if ((x20 + 16) != x19) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x19 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(&local_18);
        if (((call_5_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_7_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_7_1;
                *(int32_t*)((char*)(call_7_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_7_1) + 0x88) = 0;
                *(int64_t*)(call_7_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_7_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_7_1 + 0x80)) = 0;
                memset@plt((call_7_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_7_1) + 0x78) = (call_7_1 + 0x80);
                *(int64_t*)((call_7_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_7_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_7_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x90) = (call_7_1 + 0x98);
                *(int32_t*)((char*)(call_7_1) + 0xa8) = 141;
                x19 = (int64_t)(call_7_1);
            }
            sub_11beef0(x19, 70, /* sret_x8= */ &local_28);
            x19 = 0;
            loc_9bc538: // loop header
            auto call_9_1 = sub_14ea3cc(&local_28);
            if (((call_9_1) & 1) == 0) goto loc_9bc64c;
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_10_5 = sub_5d8abc(&local_10);
            if (((call_10_5) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 272));
                auto call_15_4 = sub_5ab660(&local_8, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(((int32_t)(call_15_4)))) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_28);
            goto loc_9bc538;
        }
        x19 = 0;
        loc_9bc61c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_18);
        return ((int32_t)x19);
        loc_9bc64c:
        sub_14ea1fc(&local_28);
        goto loc_9bc61c;
        // 0x9bc3f4..0x9bc6e4: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (8 unwind)
    }

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0xa389cc (48 bytes, 12 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a389cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ccdc4(((arg0 + 0x18) - 8), *(int64_t*)((arg0 + 0x18)));
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        return call_0_1;
        // 0xa389cc..0xa389fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3bd3c (444 bytes, 111 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3bd3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x248) = 0;
        x0 = (int64_t)((arg0 + 424));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x1222800);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_2_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x0 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_9_1 = sub_137fe58(x0, arg1);
        x20 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)(call_9_1));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1ba7e40) /* rodata 0x1ba7e40: i32x4={0, 0, 1, 1} */;
        auto call_13_2 = sub_90397c(arg0, x20, sp);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0xa3bd3c..0xa3bef8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a52efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_a52f6c;
            }
        }
        x19 = 0;
        loc_a52f6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa52efc..0xa52fb8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa842e8 (4 bytes, 1 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a842e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842e8..0xa842ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa85a5c (952 bytes, 238 instructions, role=helper_d5, classCallers=12)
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

    // helper @ 0xa85e14 (228 bytes, 57 instructions, role=helper_d5, classCallers=12)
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

    // helper @ 0xa85fdc (280 bytes, 70 instructions, role=helper_d5, classCallers=12)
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

    // helper @ 0xa860f4 (396 bytes, 99 instructions, role=helper_d4, classCallers=12)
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

    // helper @ 0xa86280 (308 bytes, 77 instructions, role=helper_d5, classCallers=14)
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

    // helper @ 0xa864f0 (496 bytes, 124 instructions, role=helper_d4, classCallers=11)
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

    // helper @ 0xa866e0 (576 bytes, 144 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0xa8726c (108 bytes, 27 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a8726c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_957370(*(int64_t*)(0x2593760), (arg0 + 32));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        // 0xa8726c..0xa872d8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa873fc (228 bytes, 57 instructions, role=helper_d6, classCallers=12)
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

    // helper @ 0xa874e0 (756 bytes, 189 instructions, role=helper_d6, classCallers=12)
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

    // helper @ 0xa892f8 (324 bytes, 81 instructions, role=helper_d6, classCallers=12)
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

    // helper @ 0xa89578 (496 bytes, 124 instructions, role=helper_d6, classCallers=12)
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

    // helper @ 0xa9f1a8 (848 bytes, 212 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa44c8 (628 bytes, 157 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0xaa4748 (220 bytes, 55 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0xaa49bc (4420 bytes, 1105 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa49bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_16c = 0, local_190 = 0, local_194 = 0, local_1a8 = 0, local_1d8 = 0, local_208 = 0, local_238 = 0, local_24 = 0, local_268 = 0, local_28 = 0, local_298 = 0, local_2c8 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_m38 = 0, local_m68 = 0, local_m98 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 7));
        x19 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) - 7)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf4c) + (x8 << 2)) + g_data_0x1bcbf4c)))))) { // jump table @ 0x1bcbf4c
                case 0: goto loc_aa4a10;
                case 1: case 2: goto loc_aa5948;
                case 3: goto loc_aa4a60;
                case 4: goto loc_aa4a58;
                case 5: goto loc_aa4ac4;
                default: goto loc_aa5948;
            }
            loc_aa4a10:
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3b8));
            x23 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x12b));
            x24 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x128));
            x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x12a));
            x26 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x129));
            x27 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x127));
            x28 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x126));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)((x8 + 304)) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)((x8 + 304));
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x138));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_aa59a0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x140));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_aa4e6c;
                    goto loc_aa4e7c;
                }
                local_24 = (int64_t)(((int32_t)x27));
                auto call_29_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x19 = (int64_t)(arg0);
                x22 = (int64_t)(call_29_1);
                x23 = (int64_t)(((int32_t)x23));
                x25 = (int64_t)(((int32_t)x25));
                x26 = (int64_t)(((int32_t)x26));
                x27 = (int64_t)(local_24);
                loc_aa4e6c:
                memcpy@plt(x22, x21, x20);
                loc_aa4e7c:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            x20 = (int64_t)((x19 + 920));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x398))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x3a8)) = 0;
                *(int64_t*)((char*)(x19) + 0x3a0) = 0;
            }
            sub_5c4644(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_90;
            *(__int128*)(x20) = *(__int128*)(&local_80);
            *(int32_t*)((char*)(x19) + 0x3b4) = 1;
            auto call_35_2 = sub_aa5b14(x19);
            x0 = (int64_t)(call_35_2);
            x21 = 1;
            if (((int32_t)x24) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38c) = ((int32_t)x21);
            }
            if (((int32_t)x28) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38d) = 1;
            }
            if (((int32_t)x27) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38e) = 1;
            }
            if (((int32_t)x26) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38f) = 1;
            }
            if (((int32_t)x25) != 0) {
                *(uint8_t*)((char*)(x19) + 0x390) = 1;
            }
            if (((int32_t)x23) != 0) {
                *(uint8_t*)((char*)(x19) + 0x391) = 1;
            }
        }
        loc_aa5948:
        return x0;
        loc_aa4a58:
        x8 = 1;
        loc_aa4ac8:
        *(int32_t*)((char*)(arg0) + 0x3b4) = ((int32_t)x8);
        auto call_9_1 = sub_aa5b14(arg0);
        x0 = (int64_t)(call_9_1);
        goto loc_aa5948;
        loc_aa4a60:
        x21 = (int64_t)((arg0 + 984));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        auto call_11_3 = operator_new@plt(608);
        sub_1081a0c(call_11_3, ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x130))) ^ 1))) & 255))));
        auto call_11_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 600);
        auto call_11_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 570);
        sub_947a70(*(int64_t*)(0x2593760), call_11_3, ((int32_t)(((int32_t)(call_11_5)))), ((int32_t)(call_11_6)));
        sub_10dec14(call_11_3, 7);
        x24 = 0x2593760;
        x25 = 0x25a4618;
        x26 = (int64_t)(call_11_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x21);
        x22 = (int64_t)(&local_2c8);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) != 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 18);
            *(__int128*)((char*)(x22) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xaa63fc);
            local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_16_2 = sub_10dd298(x26, &local_80, &local_m38, 3);
            x20 = (int64_t)(g_data_0xabe6d4);
            x21 = (int64_t)(call_16_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_18_1 = sub_c5e294();
            auto vcall_18_2 = call_18_1->vfunc_9();
            x0 = (int64_t)(vcall_18_2);
            if (((x0) & 1) == 0) goto loc_aa5948;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 11);
            auto call_19_2 = sub_6d0e74(*(int64_t*)(x25), 400);
            auto call_19_3 = sub_6d0e74(*(int64_t*)(x25), 400);
            auto call_19_4 = sub_5e7aa4(g_data_0x2578018);
            auto call_19_5 = sub_5e7aa4(g_data_0x2578040);
            local_0 = -1;
            auto call_19_6 = sub_12c00a0(&local_80, ((int32_t)(((int32_t)(call_19_2)))), ((int32_t)(((int32_t)(call_19_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_19_4, call_19_5);
            x21 = (int64_t)(call_19_6);
            x27 = (int64_t)(x26);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            *(__int128*)((char*)(&local_2c8) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xaa6630);
            local_m68 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_21_1 = sub_10dd458(x27, x21, &local_m68, /* sret_x8= */ &local_2c8);
            x0 = (int64_t)(call_21_1);
            goto loc_aa5948;
        }
        auto call_26_1 = sub_6300f4();
        if (((call_26_1) & 1) != 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 13);
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
            local_m98 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_27_2 = sub_10dd298(x26, &local_80, &local_m98, 3);
            x0 = (int64_t)(call_27_2);
            if (((local_80) & 1) == 0) goto loc_aa5948;
            auto call_28_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_28_1);
            goto loc_aa5948;
        }
        auto call_47_1 = sub_ce4d8c();
        auto call_47_2 = ArcadeModule_getRtClass_0x12cb534();
        auto call_47_3 = sub_a84a1c(*(int64_t*)((char*)(call_47_1) + 0x3e0), call_47_2);
        auto call_47_4 = sub_947870(*(int64_t*)(x24), 4);
        x0 = (int64_t)(call_47_4);
        x21 = (int64_t)(call_47_3);
        x23 = (int64_t)(&local_1a8);
        if (x21 == 0) {
            if ((((int32_t)x0) & 1) != 0) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                sub_5b5b84(&local_80, "[", 13);
                *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
                local_2c8 = (int64_t)(&vtable_Sexy_Delegate0);
                auto call_49_2 = sub_10dd298(x26, &local_80, &local_2c8, 3);
                x22 = (int64_t)(call_49_2);
                goto loc_aa5034;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_5b5b84(&local_80, "[", 14);
        *(__int128*)((char*)(x23) + 0xf8) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
        local_298 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_50_2 = sub_10dd298(x26, &local_80, &local_298, 3);
        x22 = (int64_t)(call_50_2);
        loc_aa5034:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_53_1 = sub_75c2b8();
        std::string sso_80 = "ZenGarden";
        auto call_53_2 = sub_75c7c0(call_53_1, &sso_80);
        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x128));
        if (((call_53_2) & 1) != 0) {
            auto call_54_1 = sub_13ab928();
            x22 = (int64_t)(((int32_t)(call_54_1)));
            if (x21 != 0) goto loc_aa51bc;
            if ((((int32_t)((((int32_t)x22) ^ 1))) & 1) != 0) goto loc_aa51bc;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, g_data_0x1c48058, 0);
            *(__int128*)((char*)(x23) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0xaa6fc0);
            local_268 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_58_2 = sub_10dd298(x26, &local_80, &local_268, 8);
            x21 = (int64_t)(call_58_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sub_12ba538(x21, 3);
            x21->vfunc_8(/* sret_x8= */ &local_80);
            auto call_60_3 = sub_5d7904(g_data_0x2578018);
            s1 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x50))); // 0xaa517c
            float fv60_4 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_60_3) + 0x4c)))))))));
            float prev_s1_60_5 = s1;
            s1 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x174))); // 0xaa5194
            x21->vfunc_52(local_80, ((int32_t)((((prev_s1_60_5 + (((float)((int32_t)(((int32_t)(local_8c))))) * -1.35f)) + fv60_4) + s1))), local_88, local_8c, (((prev_s1_60_5 + (((float)((int32_t)(((int32_t)(local_8c))))) * -1.35f)) + fv60_4) + s1), s1, *(float*)((char*)(x26) + 0x174));
            goto loc_aa51bc;
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        loc_aa51bc:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x21 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_65_1 = sub_8bf6fc();
        sub_ddbfa0(x21, call_65_1, &local_190, &local_194, /* sret_x8= */ &local_80);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        if (x0 == 0) {
            auto call_66_1 = operator_new@plt(24);
            sub_dd9274(call_66_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_67_1 = sub_ddc18c(x0, &local_7c);
        auto call_67_2 = sub_a52efc(*(int64_t*)((char*)(arg0) + 0x3e0));
        x21 = (int64_t)(call_67_2);
        x22 = (int64_t)(((int32_t)(call_67_1)));
        if (((int32_t)(local_194)) != 0) {
            if (((int32_t)(local_16c)) > ((int32_t)x22)) {
                if (x21 != 0) {
                    if (((int32_t)(local_7c)) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
                            local_60 = 0;
                            local_68 = 0;
                            local_70 = 0;
                            sub_5b5b84(&local_60, "[", 17);
                            auto call_72_2 = sub_6d0e74(*(int64_t*)(x25), 400);
                            auto call_72_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                            auto call_72_4 = sub_5e7aa4(g_data_0x2578018);
                            sub_5e7aa4(g_data_0x2578040);
                            local_8 = -1;
                            local_0 = (int64_t)(local_28);
                            auto call_72_6 = sub_12bf9d8(&local_60, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))), ((int32_t)(((int32_t)(call_72_2)))), ((int32_t)(((int32_t)(call_72_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_72_4);
                            x20 = (int64_t)(x26);
                            x22 = (int64_t)(call_72_6);
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            *(__int128*)((char*)(&local_1a8) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xaa6438);
                            local_238 = (int64_t)(&vtable_Sexy_Delegate0);
                            sub_10dd458(x20, x22, &local_238);
                            x25 = 0x25a4618;
                            x26 = (int64_t)(x20);
                            goto loc_aa5718;
                        }
                    }
                }
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))) != 0) {
            auto call_76_1 = sub_75c2b8();
            std::string sso_60 = "ReplayForAds";
            auto call_76_2 = sub_75c7c0(call_76_1, &sso_60);
            x22 = (int64_t)(((int32_t)(call_76_2)));
            if ((((int32_t)x22) & 1) == 0) goto loc_aa55f8;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5b5b84(&local_60, "[", 7);
            *(__int128*)((char*)(x23) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xaa6a90);
            local_208 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_79_2 = sub_10dd298(x26, &local_60, &local_208, 0);
            x22 = (int64_t)(call_79_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            *(int32_t*)((char*)(arg0) + 0x6fc) = ((int32_t)(*(int32_t*)((char*)(x22) + 0xb8)));
            goto loc_aa5718;
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 7);
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaa63fc);
        local_1a8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_82_2 = sub_10dd298(x26, &local_60, &local_1a8, 0);
        x22 = (int64_t)(call_82_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_12ba538(x22, 3);
        auto v84_2 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1));
        auto v84_3 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + 1));
        auto call_84_4 = sub_5d7904(g_data_0x2578018);
        float fv84_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)))))));
        auto v84_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)))) - ((int32_t)(*(int32_t*)((char*)(call_84_4) + 0x4c))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x50))); // 0xaa5534
        float fv84_7 = (((s0 + (fv84_5 * -1.35f)) + ((float)((int32_t)(((int32_t)(v84_6)))))) + ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x174))) << 1)))))));
        x22->vfunc_52(*(int32_t*)((char*)(x22) + 0x44), ((int32_t)(fv84_7)), (((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1))) + ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))), (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)), fv84_7, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x174))) << 1)))))), ((float)((int32_t)(((int32_t)(v84_6))))));
        x26->vfunc_8(/* sret_x8= */ &local_60);
        auto v84_10 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + 3))) : ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
        x26->vfunc_52((((int32_t)(local_60)) - ((int32_t)(((int32_t)(v84_10))) >> 2)), local_64, (((int32_t)(local_68)) + ((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1)))), local_6c);
        sub_12ba860(x22, /* sret_x8= */ &local_38);
        auto v84_13 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) + 1));
        local_50 = (int64_t)(((int32_t)(local_38)));
        local_58 = (int64_t)(((int32_t)((((int32_t)(local_40)) + ((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1)))))));
        sub_12ba960(x22, &local_50);
        x25 = 0x25a4618;
        loc_aa5718:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_89_1 = operator_new@plt(232);
            sub_9ea554(call_89_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_90_1 = x0->vfunc_3();
        auto call_90_2 = sub_75c2b8();
        sso_60 = "WatchAdsForPowerups";
        auto call_90_3 = sub_75c7c0(call_90_2, &sso_60);
        x22 = (int64_t)(vcall_90_1);
        if (((call_90_3) & 1) != 0) {
            auto call_91_1 = sub_c5e294();
            auto vcall_91_2 = call_91_1->vfunc_9();
            if (((vcall_91_2) & 1) == 0) goto loc_aa5824;
            auto call_92_1 = sub_1454704(x22);
            auto call_92_2 = sub_c5e294();
            auto vcall_92_3 = call_92_2->vfunc_20();
            if (((int32_t)(((int32_t)(call_92_1)))) <= ((int32_t)(vcall_92_3))) {
                auto call_93_1 = sub_1243d60(x22, 22);
                if (((call_93_1) & 1) != 0) {
                    sub_aa8858(arg0, /* sret_x8= */ &local_38);
                    x8 = (int64_t)(local_38);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b3))) == 0) goto loc_aa5978;
                    }
                    x20 = 0;
                    if ((((int32_t)x8) & 1) == 0) goto loc_aa5828;
                    goto loc_aa5988;
                }
            }
        }
        x20 = 0;
        if (((local_60) & 1) != 0) {
            loc_aa5814: // loop header
            operator_delete@plt(local_70);
            if (((int32_t)x20) == 0) goto loc_aa58e8;
            goto loc_aa5834;
        }
        loc_aa5830: // loop header
        if (((int32_t)x20) != 0) {
            loc_aa5834:
            auto call_104_1 = sub_aa8ba4(arg0, x26);
            x26->vfunc_8(/* sret_x8= */ &local_60);
            call_104_1->vfunc_8(/* sret_x8= */ &local_38);
            auto call_104_4 = sub_6d0e74(*(int64_t*)(x25), 10);
            call_104_1->vfunc_8(/* sret_x8= */ &local_50);
            auto call_104_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            auto v104_7 = (((int32_t)(local_60)) - ((int32_t)(((int32_t)(((((int32_t)(local_40)) >= 0) ? ((int32_t)(local_40)) : (((int32_t)(local_40)) + 1))))) >> 1));
            x26->vfunc_52((((int32_t)(v104_7)) - ((int32_t)(((int32_t)(call_104_4))))), ((int32_t)(local_64)), (((int32_t)((((int32_t)(local_58)) + ((int32_t)(local_68))))) + ((int32_t)(call_104_6))), local_6c);
        }
        loc_aa58e8:
        auto v105_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a0));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        x20 = (int64_t)((((int64_t)(v105_1) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)(x20)) >= 1) {
            x0->vfunc_5();
            x20 = (int64_t)(((x20 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x1a0) + x21) - 0x28)))->vfunc_52();
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        auto call_109_1 = LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_80);
        x0 = (int64_t)(call_109_1);
        goto loc_aa5948;
        loc_aa4ac4:
        x8 = 4;
        goto loc_aa4ac8;
        loc_aa55f8:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 17);
        auto call_85_2 = sub_6d0e74(*(int64_t*)(x25), 400);
        auto call_85_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_85_4 = sub_5e7aa4(g_data_0x2578018);
        sub_5e7aa4(g_data_0x2578040);
        local_8 = -1;
        auto call_85_6 = sub_12bf9d8(&local_60, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))), ((int32_t)(((int32_t)(call_85_2)))), ((int32_t)(((int32_t)(call_85_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_85_4);
        x20 = (int64_t)(x26);
        x21 = (int64_t)(x24);
        x22 = (int64_t)(call_85_6);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(__int128*)((char*)(&local_1a8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xaa6438);
        local_1d8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x20, x22, &local_1d8);
        x25 = 0x25a4618;
        x26 = (int64_t)(x20);
        goto loc_aa5718;
        loc_aa5824:
        x20 = 0;
        loc_aa5828: // loop header
        if (((local_60) & 1) != 0) goto loc_aa5814;
        goto loc_aa5830;
        loc_aa5978:
        x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) == 0));
        if ((((int32_t)x8) & 1) == 0) goto loc_aa5828;
        loc_aa5988:
        operator_delete@plt(local_48);
        if (((local_60) & 1) == 0) goto loc_aa5830;
        goto loc_aa5814;
        loc_aa59a0:
        throw_length_error_0x5ac64c(&local_80);
        // 0xaa49bc..0xaa5b00: 1105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 169 basic blocks (39 unwind)
    }

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 13) {
            loc_aa5b50: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)x8) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)), 60.0f); // 0xaa5bf0
                if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)) < 60.0f) goto loc_aa5c10;
                goto loc_aa5c18;
            }
            loc_aa5c10:
            loc_aa5c18:
            sub_96c79c();
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123fdc0(call_13_1, *(int32_t*)((char*)(arg0) + 0x708));
            auto vcall_13_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe720);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_13_3));
            x22 = (int64_t)(((int32_t)(call_13_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_13_3) + 0x8));
            if (x21 != x24) {
                s8 = (float)(((float)((int32_t)x22)));
                do {
                    x21->vfunc_5(d8);
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        sub_a9b244(arg0, 13);
        auto v19_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x8 = (int64_t)((((int64_t)(v19_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1c0) + x22) - 0x28)))->vfunc_56();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe638);
        x20 = (int64_t)((arg0 + 984));
        x22 = 0x2513070;
        x24 = 0;
        loc_aa5d40:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3)) > (uint64_t)(x24)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x21) + 0xa0) + (x24 << 3)));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 == 0) goto loc_aa5d34;
            auto call_39_1 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = ConveyorSeedBankProperties_getRtClass_0x1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = SeedBankProperties_getRtClass_0x1130530();
            auto vcall_50_3 = x21->vfunc_4(call_50_2);
            x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_50_3) & 1) != 0) ? x21 : 0)) + 0xa0));
            x21 = (int64_t)(((((vcall_50_3) & 1) != 0) ? x21 : 0));
            if (*(int64_t*)((char*)(x21) + 0xa8) == x8) goto loc_aa5d34;
            x25 = 0;
            x26 = 24;
            do {
                sub_14a0ba8(*(int32_t*)((char*)(x8) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - x8)) >> 5)) > (uint64_t)(x25));
            goto loc_aa5d34;
        }
        auto call_54_1 = sub_6300f4();
        if (((call_54_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(x22), 0x5fe63c);
            sub_62febc((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1));
            sub_6335c8();
        }
        sub_96cad4(*(int64_t*)(x22), arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_57_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_57_1;
            *(int64_t*)((char*)(call_57_1) + 0x88) = 0;
            *(int64_t*)(call_57_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_57_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_57_1 + 0x80)) = 0;
            memset@plt((call_57_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_57_1) + 0x78) = (call_57_1 + 0x80);
            *(int64_t*)((call_57_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_57_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_57_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x90) = (call_57_1 + 0x98);
            *(int32_t*)((char*)(call_57_1) + 0xa8) = 141;
            x20 = (int64_t)(call_57_1);
        }
        sub_11bf088(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_59_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_59_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x88) = 0;
            *(int64_t*)(call_59_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_59_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_59_1 + 0x80)) = 0;
            memset@plt((call_59_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_59_1) + 0x78) = (call_59_1 + 0x80);
            *(int64_t*)((call_59_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_59_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_59_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x90) = (call_59_1 + 0x98);
            *(int32_t*)((char*)(call_59_1) + 0xa8) = 141;
            x20 = (int64_t)(call_59_1);
        }
        sub_11bf240(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_61_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_61_1;
            *(int32_t*)((char*)(call_61_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_61_1) + 0x88) = 0;
            *(int64_t*)(call_61_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_61_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_61_1 + 0x80)) = 0;
            memset@plt((call_61_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_61_1) + 0x78) = (call_61_1 + 0x80);
            *(int64_t*)((call_61_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_61_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_61_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_61_1) + 0x90) = (call_61_1 + 0x98);
            *(int32_t*)((char*)(call_61_1) + 0xa8) = 141;
            x20 = (int64_t)(call_61_1);
        }
        sub_11bf318(x20);
        sub_aa955c(arg0);
        sub_5bf5f8();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (x21 != x22) {
                    do {
                        ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x22 != x21);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    goto loc_aa620c;
                }
                x0 = (int64_t)(x22);
                loc_aa620c:
                *(int64_t*)((char*)(x20) + 0x20) = x22;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
            *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_73_1 = operator_new@plt(72);
            memset@plt(call_73_1, 0, 72);
            *(int64_t*)(call_73_1) = &vtable_AudioMgr;
            *(int64_t*)((call_73_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x10) = (call_73_1 + 0x18);
            auto call_73_3 = operator_new@plt(16);
            *(int32_t*)(call_73_3) = 0;
            *(int64_t*)((char*)(call_73_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_73_1 + 56)), call_73_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_73_1 + 48)), call_73_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_73_1) + 0x28) = call_73_3;
            *(int64_t*)((char*)(call_73_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a389cc(x8);
        sub_a8726c(*(int64_t*)((char*)(arg0) + 0x3e0));
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 296));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_81_1 = x0->vfunc_3();
        auto call_81_2 = sub_1454458(vcall_81_1, (arg0 + 232));
        x0 = (int64_t)(call_81_2);
        goto loc_aa5b50;
        loc_aa5d34: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)((x24 + 1));
        goto loc_aa5d40;
        // 0xaa5b14..0xaa63ec: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 106 basic blocks (12 unwind)
    }

    // helper @ 0xaa8ba4 (2432 bytes, 608 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa8ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_m30 = 0, local_m38 = 0;
        auto call_0_1 = sub_c5e294(arg0);
        call_0_1->vfunc_21(/* sret_x8= */ &local_90);
        sub_8e2170(&local_90);
        sub_8e22dc(/* sret_x8= */ &local_88);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_5);
        x22 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)RtWeakPtr_Resolve(&local_88);
        sub_5b5dd8((x21 + 56), *(int32_t*)(0x2574508), /* sret_x8= */ &local_c0);
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        sub_63773c(&local_58, x21, 1);
        auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_c0 = 0;
        local_d0 = 0;
        sub_5b5b84(&local_c0, "[", 22);
        *(__int128*)(&local_m30) = simd_insert_u64(0.0, 0, g_data_0xaa80c8);
        local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_8_5 = sub_10dd298(arg1, &local_c0, &local_m38, 32);
        x20 = (int64_t)(call_8_5);
        x21 = (int64_t)(((int32_t)(call_8_3)));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x20->vfunc_8(/* sret_x8= */ &local_48);
        x23 = (int64_t)(local_4c);
        x24 = (int64_t)(call_10_2);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1a0));
        x26 = (int64_t)(local_50);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_14_2 = sub_5d7904(g_data_0x2578090);
        auto v14_3 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) + 1));
        auto v14_4 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x21)))) + ((int32_t)(((int32_t)(v14_3))) >> 1)))) + ((int32_t)(*(int32_t*)((char*)(call_14_2) + 0x48))));
        ((auto(*)(...))(x25))(x20, ((int32_t)x22), ((int32_t)x23), v14_4, local_54);
        sub_12ba860(x20, /* sret_x8= */ &local_38);
        auto call_14_7 = sub_5d7904(g_data_0x2578090);
        local_c0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_14_7) + 0x48))) + ((int32_t)(local_38))))));
        *(int64_t*)((char*)(&local_c0) + 0x4) = local_3c;
        sub_12ba960(x20, &local_c0);
        *(__int128*)(&local_c0) = *(__int128*)(&local_58);
        *(__int128*)(&local_d0) = *(__int128*)(&local_68);
        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4c));
        x25 = (int64_t)(&local_c0);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, &local_80, /* sret_x8= */ &local_20);
        auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_18 = x22;
        x22 = (int64_t)(call_18_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_18) + 0x48));
        x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        if (((call_18_4) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_20_1);
                goto loc_aa8f54;
            }
        }
        x22 = 0;
        loc_aa8f54:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto v22_2 = ((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) : (((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) + 1));
        x26 = (int64_t)(v22_2);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, &local_80, /* sret_x8= */ &local_20);
        auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_26 = x22;
        x22 = (int64_t)(call_26_2);
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x22_26) + 0x48));
        if (((call_26_4) & 1) == 0) {
            auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_27_1)));
            x0 = (int64_t)(call_27_2);
            if (x0 != 0) {
                auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_28_1);
                goto loc_aa9018;
            }
        }
        x22 = 0;
        loc_aa9018:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_a8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x21)))) - ((int32_t)x24)))));
        local_ac = (int64_t)(((int32_t)(((int32_t)(((int32_t)x26)) >> 1))));
        local_b0 = (int64_t)(((int32_t)x27));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
        sub_12ba664(x20, &local_c0, &local_a8);
        sub_637758(&local_c0, g_data_0x2578090, 1);
        auto call_30_4 = sub_5d7904(g_data_0x2578090);
        auto v30_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) + 1));
        auto call_30_6 = sub_5d7904(g_data_0x2578090);
        auto call_30_7 = sub_5d7904(g_data_0x2578090);
        local_a8 = (int64_t)(((int32_t)x21));
        local_ac = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v30_5))) >> 1))));
        local_b0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_30_6) + 0x48))));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_30_7) + 0x4c))));
        sub_12ba664(x20, &local_c0, &local_a8);
        auto v30_9 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v30_10 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_140 = (int64_t)(v30_9);
        *(__int128*)(&local_c0) = simd_insert_u64(0.0, 0, v30_10);
        std_ios_base_init@plt(((char*)(&local_c0) + 128), ((char*)(&local_c0) + 24));
        double fv30_12 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_140 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_d0) = fv30_12;
        std_locale_locale_ctor@plt(((char*)(&local_c0) + 32));
        local_a8 = 0;
        local_b0 = 0;
        *(__int128*)((char*)(x25) + 0x48) = 0.0;
        *(__int128*)((char*)(x25) + 0x38) = 0.0;
        *(__int128*)((char*)(x25) + 0x28) = 0.0;
        local_d8 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(x25) + 0x68) = 0.0;
        *(__int128*)((char*)(x25) + 0x58) = 0.0;
        local_b8 = 0;
        sub_637210(((char*)(&local_c0) + 24), &local_a8);
        x22 = (int64_t)(((char*)(&local_c0) + 128));
        x23 = (int64_t)(((char*)(&local_c0) + 32));
        x24 = (int64_t)(((char*)(&local_c0) + 24));
        x26 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        x27 = (int64_t)(x28);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto vcall_32_1 = x19->vfunc_19();
        sub_85ff68(((char*)(&local_c0) + 16), ((int32_t)(vcall_32_1)), /* sret_x8= */ &local_c0);
        x25 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto v36_2 = ((((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) + 1));
        sub_637518(x24, /* sret_x8= */ &local_20);
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_a8);
        auto v36_5 = (((int32_t)((((int32_t)x21) - ((int32_t)(((int32_t)(((int32_t)(v36_2))) >> 1)))))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))));
        auto v36_6 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        local_10 = (int64_t)(((int32_t)(v36_5)));
        sub_12bb13c(x20, &local_a8, &local_10, 0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(uint8_t*)((char*)(x20) + 0x65) = 0;
        local_c0 = (int64_t)((x28 + 24));
        local_140 = (int64_t)((x28 + 104));
        local_d0 = (int64_t)((x28 + 64));
        local_d8 = (int64_t)((x26 + 16));
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        local_d8 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x23);
        std_ios_base_ios_base_dtor@plt(x22);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x20;
        // 0xaa8ba4..0xaa9524: 608 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 102 basic blocks (31 unwind)
    }

    // helper @ 0xabafa4 (368 bytes, 92 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abafa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd20));
        }
        auto call_2_1 = sub_9bc3f4(x0, arg1);
        local_24 = (int64_t)(((int32_t)(call_2_1)));
        local_0 = 0;
        local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_abb0e4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_abb078;
                goto loc_abb088;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_abb078:
            memcpy@plt(x22, x20, x21);
            loc_abb088:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        sub_abb114(x19, 0x5fe6e4, sp, &local_24);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_24);
        return x0;
        loc_abb0e4:
        throw_length_error_0x5ac64c(sp);
        // 0xabafa4..0xabb114: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xabb114 (388 bytes, 97 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abb114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_abb270;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_abb1cc;
                goto loc_abb1dc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_abb1cc:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_abb1dc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(sp, arg3);
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_abb270:
        throw_length_error_0x5ac64c(sp);
        // 0xabb114..0xabb298: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca3658 (464 bytes, 116 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca3658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        auto call_0_8 = sub_14d8788();
        sub_14d89ec(call_0_8, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_119bbbc(call_0_7, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_119be70(call_0_7, (((int32_t)(((int32_t)(arg2)))) & 1));
        auto call_0_15 = sub_5beae8();
        auto call_0_16 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_15 * 15.0f), (call_0_15 * 15.0f), 19.5f);
        float fv0_17 = ((float)((int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))))));
        auto call_0_18 = sub_6d0e88(*(int64_t*)(0x25a4618), ((call_0_15 * 19.5f) * fv0_17));
        auto v0_19 = (((int32_t)(*(int32_t*)((char*)(call_0_7) + 0x60))) * ((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))));
        auto call_0_20 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_15 + call_0_15), ((float)((int32_t)(((int32_t)(v0_19))))));
        sub_5be3c0(call_0_7, arg0);
        auto call_0_22 = sub_5c1a08(call_0_7, ((call_0_16 + call_0_18) + ((float)((int32_t)(((int32_t)(v0_19)))))), call_0_20);
        x0 = (int64_t)(call_0_22);
        return x0;
        // 0xca3658..0xca3828: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d3, classCallers=27)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_4 = 0;
            x20 = (int64_t)(call_1_2);
            if (x20 == 0) goto loc_ddc008;
            if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddc0a8;
            x23 = 0;
            goto loc_ddc0c4;
        }
        local_4 = 0;
        loc_ddc008:
        *(int32_t*)(arg2) = -1;
        do {
            *(uint8_t*)(arg3) = 0;
            sub_8ae3a8(sret_x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)(sret_x8) = &vtable_LevelOfTheDayEventEntry;
            memset@plt((sret_x8 + 40), 0, 96);
            *(uint8_t*)((char*)(sret_x8) + 0x70) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x71) = 0x746c7561666544;
            auto call_6_3 = memset@plt((sret_x8 + 136), 0, 96);
            *(int64_t*)((char*)(sret_x8) + 0xf8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x100) = 0;
            *(int64_t*)((char*)(sret_x8) + 0xf0) = 0;
            *(double*)((char*)(sret_x8) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
            x0 = (int64_t)(call_6_3);
            loc_ddc080: // loop header
            return x0;
            loc_ddc0a8:
            auto call_9_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            auto call_9_2 = sub_ddc200(call_9_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_9_1)), &local_4);
            x23 = (int64_t)(call_9_2);
            loc_ddc0c4:
            auto call_10_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            *(int32_t*)(arg2) = ((int32_t)(call_10_1));
        } while (x23 == 0);
        *(uint8_t*)(arg3) = 1;
        auto call_11_1 = sub_8ab308(sret_x8, x23);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x20 + 0x70));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x70)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc108;
            goto loc_ddc12c;
        }
        if (*(int64_t*)((char*)(x20) + 0x78) != 0) {
            loc_ddc108:
            x0 = (int64_t)((sret_x8 + 160));
            if (x0 != x8) {
                auto call_16_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x78)));
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_ddc12c:
        x8 = (int64_t)((x20 + 0x88));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x88)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc14c;
            goto loc_ddc080;
        }
        if (*(int64_t*)((char*)(x20) + 0x90) == 0) goto loc_ddc080;
        loc_ddc14c:
        x0 = (int64_t)((sret_x8 + 184));
        if (x0 == x8) goto loc_ddc080;
        auto call_22_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x98) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x90)));
        x0 = (int64_t)(call_22_1);
        goto loc_ddc080;
        // 0xddbfa0..0xddc18c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x1081a0c (292 bytes, 73 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_10dc9b4(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_GameOverDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_GameOverDialog + 808);
        *(__int128*)((arg0 + 552)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x240) = &vtable_OwnedResourceManager;
        *(uint8_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) == 0)));
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        std::string sso_0 = "UI_GameOver";
        auto call_0_2 = sub_1346874((arg0 + 576), sp);
        x0 = (int64_t)(call_0_2);
        *(int32_t*)((char*)(arg0) + 0x23c) = 0;
        *(int32_t*)((char*)(arg0) + 0x224) = 0x7f7fffff;
        return x0;
        // 0x1081a0c..0x1081b30: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10b918c (132 bytes, 33 instructions, role=helper_d6, classCallers=12)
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

    // helper @ 0x10b9210 (12 bytes, 3 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b9210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_18();
        // 0x10b9210..0x10b921c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dd458 (300 bytes, 75 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_20 = 0, local_40 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
        local_40 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x1c) = *(__int128*)(&local_c);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_0_1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, &local_20, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_10dd51c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dd518;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dd518:
        ((auto(*)(...))(x8))(x0);
        loc_10dd51c:
        return arg1;
        // 0x10dd458..0x10dd584: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ebc90 (272 bytes, 68 instructions, role=helper_d7, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x7c) = 0;
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebc90..0x10ebda0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebda0 (272 bytes, 68 instructions, role=helper_d7, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x84) = 0;
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) + 1)));
        }
        x20 = (int64_t)((arg0 + 192));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - *(int64_t*)((char*)(arg0) + 0xc0)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xc8) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10ebda0..0x10ebeb0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10ebff8 (748 bytes, 187 instructions, role=helper_d8, classCallers=26)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ebff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_10ec170;
            x2 = (int64_t)((x8 - (arg1 + 16)));
            x9 = (int64_t)((x8 - 16));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x9 = (int64_t)((x9 + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 4) << 4)), arg1);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 16) : arg2));
            }
            *(__int128*)(arg1) = *(__int128*)(x21);
            goto loc_10ec238;
        }
        x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + 1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(0x7ffffffffffffff)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_10ec188;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_10ec124;
                auto call_14_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_10ec124:
            auto call_16_1 = operator_new@plt((x25 << 4));
            x23 = (int64_t)(call_16_1);
            loc_10ec130: // loop header
            bool cond_17 = (((int64_t)((arg1 - x22)) >> 4) != x25);
            x8 = (int64_t)(((int64_t)((arg1 - x22)) >> 4));
            x9 = (int64_t)((arg1 - x22));
            x24 = (int64_t)((x23 + (((int64_t)((arg1 - x22)) >> 4) << 4)));
            x25 = (int64_t)((x23 + (x25 << 4)));
            if (!cond_17) {
                if (x9 >= 1) {
                    x24 = (int64_t)((x24 - (((((x8 + 1) < 0) ? (x8 + 2) : (x8 + 1)) << 3) & 0xfffffffffffffff0)));
                } else {
                    x25 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 3) : (0 + 1)));
                    if (x25 != 0) {
                        if (((uint64_t)(x25) >> 60) != 0) goto loc_10ec25c;
                        auto call_24_1 = operator_new@plt((x25 << 4));
                        x0 = (int64_t)(call_24_1);
                        goto loc_10ec1b8;
                    }
                    x0 = 0;
                    loc_10ec1b8:
                    x24 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 4)));
                    x25 = (int64_t)((x0 + (x25 << 4)));
                    if (x23 != 0) {
                        operator_delete@plt(x23);
                        x22 = (int64_t)(*(int64_t*)(arg0));
                    }
                }
            }
            *(__int128*)(x24) = *(__int128*)(arg2);
            x21 = (int64_t)((x24 + 16));
            x23 = (int64_t)((x24 - (arg1 - x22)));
            if ((arg1 - x22) >= 1) {
                memcpy@plt(x23, x22);
            }
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if (x22 >= 1) {
                memcpy@plt(x21, arg1, x22);
                x21 = (int64_t)((x21 + x22));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(x24);
            loc_10ec238:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10ec170:
        *(__int128*)(arg1) = *(__int128*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        goto loc_10ec238;
        loc_10ec188:
        x23 = 0;
        goto loc_10ec130;
        loc_10ec25c:
        auto call_37_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_37_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_37_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x10ebff8..0x10ec2e4: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x10ecab0 (376 bytes, 94 instructions, role=helper_d8, classCallers=27)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ecab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_10ecc0c;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_10ecb84;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_10ecc04;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_10ecb88;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_10ecbec:
        return x0;
        loc_10ecb84:
        x26 = 0xfffffffffffffff;
        loc_10ecb88:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_10ecb94: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_10ecbec;
        loc_10ecc04:
        x23 = 0;
        goto loc_10ecb94;
        loc_10ecc0c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10ecab0..0x10ecc28: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x10f0550 (492 bytes, 123 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0x1128be8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto CowboyMinigameModule_getRtClass_0x1128be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b878) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CowboyMinigameModule", call_1_2, &CowboyMinigameModule_construct_0x1128cb8);
            CowboyMinigameModule_registerClass_0x1128d68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        }
        return x0;
        // 0x1128be8..0x1128c50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1128cb8 (176 bytes, 44 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto CowboyMinigameModule_construct_0x1128cb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_CowboyMinigameModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x20));
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        return call_0_1;
        // 0x1128cb8..0x1128d68: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1128d68 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto CowboyMinigameModule_registerClass_0x1128d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CowboyMinigameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &CowboyMinigameModule_buildSymbols_0x1128e3c, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1128d68..0x1128e34: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1128e3c (1528 bytes, 382 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto CowboyMinigameModule_buildSymbols_0x1128e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x878) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CowboyMinigameModule", call_1_2, &CowboyMinigameModule_construct_0x1128cb8);
            CowboyMinigameModule_registerClass_0x1128d68();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x878));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x878));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x878) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("CowboyMinigameModule", call_3_2, &CowboyMinigameModule_construct_0x1128cb8);
            CowboyMinigameModule_registerClass_0x1128d68();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x878));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "LevelModule";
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
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 32, x21);
        sso_40 = "m_gameMode";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 24, vcall_12_1);
        local_40 = 0;
        local_50 = 0;
        local_40 = 14;
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 28, vcall_14_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_zombieGates";
        local_20 = 0;
        local_30 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 62;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x21) = 0;
        auto call_16_2 = sub_63fcbc(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 40, call_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_delayStart";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_20_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b8b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1129268: // loop header
            sso_40 = "onViewZombiesComplete";
            auto vcall_23_1 = arg0->vfunc_7(2, 0);
            auto call_23_2 = sub_161be6c(arg0, 6, arg1, vcall_23_1, 0);
            auto vcall_23_3 = arg0->vfunc_15(arg1, &sso_40, g_data_0x258b880, call_23_2, 0);
            x0 = (int64_t)(vcall_23_3);
            return x0;
        }
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x258b8b0);
        if (((int32_t)(call_27_1)) == 0) goto loc_1129268;
        *(int32_t*)((char*)(g_data_0x258b880) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258b880) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258b880) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x112ce68);
        *(int64_t*)(g_data_0x258b880) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x258b880) + 0x28) = g_data_0x112d16c;
        __cxa_guard_release@plt(g_data_0x258b8b0);
        goto loc_1129268;
        // 0x1128e3c..0x1129434: 382 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0x112950c (3568 bytes, 892 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_112950c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_32 = 0, local_33 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_state);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->m_state)) == ((int32_t)(x20))) {
            loc_112954c: // loop header
            return x0;
        }
        if (((int32_t)x8) != 11) {
            if (((int32_t)x8) != 4) goto loc_1129618;
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &this->m_animationMgr, /* sret_x8= */ &local_38);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x21 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_11295e0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_11295e0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x21 = (int64_t)(call_7_1);
            goto loc_11295e4;
        }
        auto call_8_1 = sub_112b568(x0, 0);
        x0 = (int64_t)(call_8_1);
        loc_1129618:
        this->m_state = ((int32_t)x20);
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(11)) goto loc_112954c;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c16830) + (x8 << 2)) + g_data_0x1c16830)))))) { // jump table @ 0x1c16830
            case 0: goto loc_112963c;
            case 1: case 2: case 7: goto loc_112954c;
            case 3: goto loc_1129760;
            case 4: goto loc_1129714;
            case 5: goto loc_11298dc;
            case 6: goto loc_1129b14;
            case 8: goto loc_1129758;
            case 9: goto loc_1129bec;
            case 10: goto loc_1129cb4;
            case 11: goto loc_1129d34;
            default: goto loc_112954c;
        }
        loc_112963c:
        auto call_13_1 = sub_5f5ebc(this);
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x79))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_16_2 = sub_8c1d4c();
            x0 = (int64_t)(call_16_2);
            if (((x0) & 1) == 0) {
                local_18 = 0;
                local_18 = 8;
                local_38 = (int64_t)(&vtable_Sexy_Delegate0);
                local_28 = 0;
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x112cd1c);
                auto call_17_1 = sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_18, &local_38);
                x0 = (int64_t)(call_17_1);
                if (((local_18) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        sub_112b9c8(x0, 0);
        loc_1129d14:
        auto call_66_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_66_2 = sub_5bfbbc(call_66_1, 0);
        x0 = (int64_t)(call_66_2);
        goto loc_112954c;
        loc_11295e0:
        x21 = 0;
        loc_11295e4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_1446160(x21);
        auto vcall_10_3 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)))->vfunc_54(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x470), 0);
        x0 = (int64_t)(vcall_10_3);
        goto loc_1129618;
        loc_1129714:
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_delayStart = ((TimeMgr*)(x20))->m_curTime;
        goto loc_112954c;
        loc_1129758:
        loc_1129be0:
        auto call_55_1 = sub_112c7f8(this);
        x0 = (int64_t)(call_55_1);
        goto loc_112954c;
        loc_1129760:
        std::string sso_38 = "UIViewBoardOrZombies";
        auto call_24_1 = sub_5beb44(&sso_38);
        sub_5bfbbc(call_24_1, 1);
        auto call_26_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_5bfbbc(call_26_1, 1);
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_92f04c();
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_92f758();
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_92da94(3.4028235e+38f);
        auto call_26_9 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_26_9);
        x20 = (int64_t)(call_26_9);
        if (x0 != 0) {
            sub_8d4f38(x20, 1);
            auto call_27_2 = sub_8d4f4c(x20);
            x0 = (int64_t)(call_27_2);
        }
        sub_112c3c8(x0, 1);
        sub_112c5d4(30.0f);
        sub_112c7f8(this, 0);
        auto call_28_4 = ShowAdvice_getRtClass_0xd281a8();
        auto call_28_5 = sub_8ae4cc(call_28_4, 65, 1);
        auto call_28_6 = sub_5f5ebc(this);
        sub_14cfa34((call_28_6 + 128), /* sret_x8= */ &local_38);
        sub_74770c(call_28_5, &local_38, 10);
        x20 = (int64_t)(call_28_5);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x22 = (int64_t)(call_30_1);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_animationMgr);
        auto call_69_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_69_2, x21, /* sret_x8= */ &local_38);
        auto call_69_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        int64_t prev_x22_69 = x22;
        x22 = (int64_t)(call_69_2);
        s8 = (float)(*(float*)((char*)(prev_x22_69) + 0x10));
        if (((call_69_4) & 1) == 0) {
            auto call_70_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_70_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_70_1)));
            x0 = (int64_t)(call_70_2);
            if (x0 != 0) {
                auto call_71_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_71_1);
                goto loc_1129dac;
            }
        }
        x21 = 0;
        loc_1129dac:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_73_2 = sub_14456ec(x21, x20, &local_38, (s8 + 0.5f));
        auto call_73_3 = sub_112b9c8(call_73_2, 1);
        sub_112b568(call_73_3, 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_74_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_74_1;
            *(int32_t*)((char*)(call_74_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_74_1) + 0x88) = 0;
            *(int64_t*)(call_74_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_74_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_74_1 + 0x80)) = 0;
            memset@plt((call_74_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_74_1) + 0x78) = (call_74_1 + 0x80);
            *(int64_t*)((call_74_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_74_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_74_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_74_1) + 0x90) = (call_74_1 + 0x98);
            *(int32_t*)((char*)(call_74_1) + 0xa8) = 141;
            x20 = (int64_t)(call_74_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_38);
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        loc_1129e7c: // loop header
        auto call_76_1 = sub_14ea3cc(&local_38);
        if (((call_76_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_81_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto v81_3 = (this->m_zombieGates + (((int64_t)(int32_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x1c) + s8) / s9))))))) << 3));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_81_2, v81_3, ((*(float*)((char*)(x20) + 0x1c) + s8) / s9), /* sret_x8= */ &local_18);
            auto call_81_5 = RtWeakPtr_IsNull_0x14d926c(&local_18);
            x20 = (int64_t)(call_81_2);
            if (((call_81_5) & 1) == 0) {
                auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_82_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_82_1)));
                x0 = (int64_t)(call_82_2);
                if (x0 != 0) {
                    auto call_83_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                    x20 = (int64_t)(call_83_1);
                    goto loc_1129f6c;
                }
            }
            x20 = 0;
            loc_1129f6c:
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_14647d4(x20, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_38);
            goto loc_1129e7c;
        }
        auto call_89_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_89_1);
        goto loc_112954c;
        loc_11298dc:
        sso_38 = "UIViewBoardOrZombies";
        auto call_33_1 = sub_5beb44(&sso_38);
        sub_5bfbbc(call_33_1, 1);
        auto call_35_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_35_1);
        x20 = 0x2593760;
        if (x0 != 0) {
            auto call_36_1 = sub_8d4f4c();
            x0 = (int64_t)(call_36_1);
        }
        sub_112c3c8(x0, 1);
        sub_112c5d4(30.0f);
        sub_112c7f8(this, 0);
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        sub_92f758();
        sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        sub_92da94(3.4028235e+38f);
        auto call_37_8 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
        sub_5bfbbc(call_37_8, 1);
        local_34 = 1;
        local_30 = 0x1010101;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_38_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_38_1;
            *(int32_t*)((char*)(call_38_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
            *(int64_t*)(call_38_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_38_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_38_1 + 0x80)) = 0;
            memset@plt((call_38_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_38_1) + 0x78) = (call_38_1 + 0x80);
            *(int64_t*)((call_38_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_38_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_38_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_38_1) + 0x90) = (call_38_1 + 0x98);
            *(int32_t*)((char*)(call_38_1) + 0xa8) = 141;
            x20 = (int64_t)(call_38_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_38);
        x21 = (int64_t)(&local_30);
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        loc_1129a54: // loop header
        auto call_40_1 = sub_14ea3cc(&local_38);
        if (((call_40_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_45_2 = sub_c3e204(x20);
            if (((call_45_2) & 1) == 0) {
                *(uint8_t*)((char*)(x21) + ((int64_t)(int32_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x1c) + s8) / s9)))))))) = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_38);
            goto loc_1129a54;
        }
        sub_14ea1fc(&local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(this->m_zombieGates);
        sub_14647d4(x20, local_30);
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_zombieGates + 8));
        sub_14647d4(x20, local_31);
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_zombieGates + 16));
        sub_14647d4(x20, local_32);
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_zombieGates + 24));
        sub_14647d4(x20, local_33);
        x19 = (int64_t)RtWeakPtr_Resolve((this->m_zombieGates + 32));
        auto call_107_2 = sub_14647d4(x19, local_34);
        x0 = (int64_t)(call_107_2);
        goto loc_112954c;
        loc_1129b14:
        auto call_48_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_18 = 0;
        x20 = (int64_t)(call_48_1);
        x22 = 0x2593760;
        if (((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x20, &local_18, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb)));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                local_18 = (int64_t)(((int32_t)((((int32_t)(local_18)) + 1))));
            } while (((int32_t)((((int32_t)(local_18)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        sub_aa955c(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        goto loc_1129be0;
        loc_1129bec:
        auto call_56_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        local_18 = 0;
        x0 = (int64_t)(call_56_1);
        x20 = (int64_t)(call_56_1);
        if (((int32_t)(*(int8_t*)((char*)(x0) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x20, &local_18, /* sret_x8= */ sp);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4)));
                auto call_61_2 = RtWeakPtr_Reset_0x14d9154(sp);
                local_18 = (int64_t)(((int32_t)((((int32_t)(local_18)) + 1))));
                x0 = (int64_t)(call_61_2);
            } while (((int32_t)((((int32_t)(local_18)) + 1))) < ((int32_t)(*(int8_t*)((char*)(x20) + 0x1f8))));
        }
        this->m_state = 6;
        goto loc_112954c;
        loc_1129cb4:
        sub_112b568(x0, 1);
        sso_38 = "UIViewBoardOrZombies";
        auto call_63_2 = sub_5beb44(&sso_38);
        auto call_63_3 = sub_5bfbbc(call_63_2, 0);
        x0 = (int64_t)(call_63_3);
        sub_112c3c8(x0, 0);
        goto loc_1129d14;
        loc_1129d34:
        auto call_67_1 = sub_aa4748(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 0);
        x0 = (int64_t)(call_67_1);
        goto loc_112954c;
        // 0x112950c..0x112a2fc: 892 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 151 basic blocks (25 unwind)
    }

    // helper @ 0x112a8a8 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112a8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_2 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            sub_8d4f38(x0, 1);
        }
        return sub_112950c(arg0, 1);
        // 0x112a8a8..0x112a8fc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112a8fc (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112a8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_5bfbbc(call_0_1, 0);
        x20 = (int64_t)((arg0 + 40));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x24 = 0x2593760;
        x25 = -1;
        do {
            auto call_1_1 = Effect_ZombieGate_getRtClass_0x1463224();
            auto call_1_2 = sub_aa1efc(x21, call_1_1);
            sub_1464768(call_1_2, ((int32_t)((((int32_t)x25) + 1))));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 8);
            } else {
                sub_112d230(x20, &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
            x25 = (int64_t)((((int32_t)x25) + 1));
        } while ((uint64_t)(((int32_t)(x25))) < (uint64_t)(5));
        auto call_5_1 = PowerupManager_getRtClass_0x8e19d0();
        sub_aab864(x21, call_5_1);
        auto call_5_3 = sub_8e39e0();
        auto call_5_4 = sub_112b568(call_5_3, 0);
        x0 = (int64_t)(call_5_4);
        return x0;
        // 0x112a8fc..0x112aa6c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x112aa6c (1104 bytes, 276 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112aa6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) == 5) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(x22) + 0xd8) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x20 = (int64_t)(call_2_1);
            }
            sub_11beef0(x20, 70, /* sret_x8= */ &local_18);
            x23 = 1;
            loc_112ab38: // loop header
            auto call_4_1 = sub_14ea3cc(&local_18);
            if (((call_4_1) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_9_2 = sub_1271f48(x20);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x23 = (int64_t)((((int32_t)x23) & ((int32_t)((((int32_t)(((int32_t)(call_9_2)))) ^ 1)))));
                if ((((int32_t)(((int32_t)(call_9_2)))) & 1) == 0) {
                    sub_14ea3b0(&local_18);
                    goto loc_112ab38;
                }
            }
            sub_14ea1fc(&local_18);
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_12_1;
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
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_11beda0(x20, 69);
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_13_3 = sub_761118();
            x0 = (int64_t)(call_13_3);
            if (((int32_t)((((int32_t)x23) & ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_13_1) + 0x80))) == 0)))))) == 1) {
                if (x0 == 0) {
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s8 = (float)((*(float*)((char*)(arg0) + 0x40) + 2.0f));
                    if (x20 == 0) {
                        auto call_16_1 = operator_new@plt(104);
                        memset@plt(call_16_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_16_1;
                        *(int64_t*)(call_16_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_16_1);
                    }
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x112acfc
                    if (s8 <= *(float*)((char*)(x20) + 0x24)) {
                        sub_112950c(arg0, 6);
                    }
                }
            }
        }
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        x23 = 0x2593760;
        do {
            if (((int32_t)x22) == 1) {
                sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
                auto call_21_2 = sub_930700();
                if (((call_21_2) & 1) != 0) {
                    sub_aab0b8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8));
                    auto call_22_2 = sub_5f5ebc(arg0);
                    if (((int32_t)(*(uint8_t*)((char*)(call_22_2) + 0x79))) != 0) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                        if (x0 == 0) {
                            operator_new@plt(232);
                            sub_9ea554();
                            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xfa8));
                        }
                        x0->vfunc_3();
                        auto call_25_2 = sub_8c1d4c();
                        if (((call_25_2) & 1) == 0) goto loc_112ad90;
                    }
                    loc_112ad94:
                    sub_112950c(arg0);
                }
            }
            bool cond_29 = (((int32_t)x22) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
            x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))));
        } while (cond_29);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 32));
        auto call_34_2 = sub_14457c8(x19);
        x0 = (int64_t)(call_34_2);
        return x0;
        loc_112ad90:
        goto loc_112ad94;
        // 0x112aa6c..0x112aebc: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0x112aebc (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112aebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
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
                goto loc_112af2c;
            }
        }
        x19 = 0;
        loc_112af2c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1446160(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x112aebc..0x112af7c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x112af7c (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112af7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_112aff0;
            }
        }
        x20 = 0;
        loc_112aff0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_13(arg1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x112af7c..0x112b04c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x112b04c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b04c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 13);
        // 0x112b04c..0x112b05c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x112b05c (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) != 4) {
            if (((int32_t)x8) == 8) goto loc_112b080;
            if (((int32_t)x8) != 6) {
                return x0;
            }
        }
        return sub_112950c(x0, 7);
        loc_112b080:
        return sub_112950c(x0, 9);
        // 0x112b05c..0x112b08c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x112b08c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) | 2))) == 6) {
            return sub_112950c(x0, 11);
        }
        return x0;
        // 0x112b08c..0x112b0a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112b0a8 (700 bytes, 175 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 11) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x23) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x21 = (int64_t)(call_2_1);
            }
            sub_11beef0(x21, 67, /* sret_x8= */ &local_18);
            x23 = 0;
            loc_112b174: // loop header
            auto call_4_1 = sub_14ea3cc(&local_18);
            if (((call_4_1) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != arg1) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_14_2 = sub_c3e204(x21);
                    x23 = (int64_t)((((int32_t)x23) + ((int32_t)((((int32_t)((~((int32_t)(call_14_2))))) & 1)))));
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14ea3b0(&local_18);
                goto loc_112b174;
            }
            auto call_16_1 = sub_14ea1fc(&local_18);
            x0 = (int64_t)(call_16_1);
            if (((int32_t)x23) == 0) {
                auto call_17_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                x0 = (int64_t)(call_17_1);
                x20 = (int64_t)(call_17_1);
                if (x0 != 0) {
                    auto call_18_1 = sub_8d5628(x20);
                    if (((call_18_1) & 1) != 0) {
                        sub_8d4f4c(x20);
                    } else {
                    }
                    auto call_21_1 = sub_112950c(arg0);
                    x0 = (int64_t)(call_21_1);
                }
            }
        }
        return x0;
        // 0x112b0a8..0x112b364: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x112b364 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_112b0a8(arg0);
        // 0x112b364..0x112b368: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x112b368 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 70, /* sret_x8= */ &local_18);
        x22 = 0;
        loc_112b428:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xc0));
            goto loc_112b424;
        }
        auto call_10_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_10_1);
        if (((int32_t)x22) == 0) {
            auto call_11_1 = sub_112950c(arg0, 12);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_112b424: // loop header
        x22 = (int64_t)((((int32_t)x22) + ((int32_t)x20)));
        goto loc_112b428;
        // 0x112b368..0x112b568: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0x112b568 (1120 bytes, 280 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        std::string sso_18 = "UIPlantfood";
        sub_5bfd00(&sso_18, /* sret_x8= */ &local_30);
        x19 = (int64_t)(((int32_t)(arg1)));
        auto call_2_1 = sub_5be054(&local_30);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto v7_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) & 0xfffffffb))));
            *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)(v7_2));
        }
        sso_18 = "UIPowerupHolder";
        sub_5bfd00(&sso_18, /* sret_x8= */ &local_10);
        auto call_10_1 = sub_5be054(&local_10);
        if (((call_10_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto v15_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb))));
            *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)(v15_2));
            x20 = 0;
            loc_112b744:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x80) - *(int64_t*)((char*)(x21) + 0x78))) >> 3)))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                sub_5be5a4(x21, ((int32_t)x20), /* sret_x8= */ sp);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_26_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_6, &local_8, /* sret_x8= */ &local_18);
                auto call_26_8 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x21 = (int64_t)(call_26_6);
                if (((call_26_8) & 1) == 0) {
                    auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                    auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_27_1)));
                    x0 = (int64_t)(call_27_2);
                    if (x0 != 0) {
                        auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                        x21 = (int64_t)(call_28_1);
                        goto loc_112b718;
                    }
                }
                x21 = 0;
                goto loc_112b718;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x30c) = ((int32_t)((((int32_t)x19) & 1)));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_32_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_32_2);
        return x0;
        loc_112b718: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto v16_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)(v16_2));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_112b744;
        // 0x112b568..0x112b9c8: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 61 basic blocks (13 unwind)
    }

    // helper @ 0x112b9c8 (2332 bytes, 583 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112b9c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_48 = 0;
        local_58 = 0;
        local_48 = 16;
        sub_5bfd00(&local_48, /* sret_x8= */ &local_60);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_2_1 = sub_5be054(&local_60);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        std::string sso_48 = "UISunBank";
        sub_5bfd00(&sso_48, /* sret_x8= */ &local_40);
        auto call_10_1 = sub_5be054(&local_40);
        if (((call_10_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_48 = "UIPauseButton";
        sub_5bfd00(&sso_48, /* sret_x8= */ &local_38);
        auto call_18_1 = sub_5be054(&local_38);
        if (((call_18_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_48 = "UICoinBank";
        sub_5bfd00(&sso_48, /* sret_x8= */ &local_30);
        auto call_26_1 = sub_5be054(&local_30);
        if (((call_26_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_48 = "UIViewBoardOrZombies";
        sub_5bfd00(&sso_48, /* sret_x8= */ &local_28);
        auto call_34_1 = sub_5be054(&local_28);
        if (((call_34_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_48 = "UIPlantfood";
        sub_5bfd00(&sso_48, /* sret_x8= */ &local_20);
        auto call_42_1 = sub_5be054(&local_20);
        if (((call_42_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_48 = "UIPowerupHolder";
        sub_5bfd00(&sso_48, /* sret_x8= */ &local_18);
        auto call_50_1 = sub_5be054(&local_18);
        if (((call_50_1) & 1) != 0) {
            auto call_51_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_51_1, &local_18, /* sret_x8= */ &local_48);
            auto call_51_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x20 = (int64_t)(call_51_1);
            if (((call_51_3) & 1) != 0) goto loc_112bee0;
            auto call_52_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_52_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_52_1)));
            x0 = (int64_t)(call_52_2);
            if (x0 == 0) goto loc_112bee0;
            auto call_53_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x21 = (int64_t)(call_53_1);
            goto loc_112bee4;
        }
        x20 = (int64_t)(&local_18);
        loc_112bf08:
        x21 = 0;
        loc_112bf3c:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        if (((int32_t)x21) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x80) - *(int64_t*)((char*)(x22) + 0x78))) >> 3)))) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_5be5a4(x22, ((int32_t)x21), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_68_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_68_6, &local_10, /* sret_x8= */ &local_48);
            auto call_68_8 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x22 = (int64_t)(call_68_6);
            if (((call_68_8) & 1) == 0) {
                auto call_69_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
                auto call_69_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_69_1)));
                x0 = (int64_t)(call_69_2);
                if (x0 != 0) {
                    auto call_70_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                    x22 = (int64_t)(call_70_1);
                    goto loc_112bf10;
                }
            }
            x22 = 0;
            goto loc_112bf10;
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_72_7 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_72_7);
        return x0;
        loc_112bee0:
        x21 = 0;
        loc_112bee4:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto v56_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)(v56_2));
        x20 = (int64_t)(&local_18);
        goto loc_112bf08;
        loc_112bf10: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto v58_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)(v58_2));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)((((int32_t)x21) + 1));
        goto loc_112bf3c;
        // 0x112b9c8..0x112c2e4: 583 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 135 basic blocks (28 unwind)
    }

    // helper @ 0x112c3c8 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112c3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 67, /* sret_x8= */ &local_18);
        loc_112c47c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_c3e204(x20);
            if (((call_8_2) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)x19) & 1) != 0) {
                    x20->vfunc_61();
                } else {
                    x20->vfunc_62();
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_112c47c;
        }
        auto call_13_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x112c3c8..0x112c5d4: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x112c5d4 (548 bytes, 137 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112c5d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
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
        loc_112c68c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_8_2 = sub_c3e204(x19);
            if (((call_8_2) & 1) == 0) {
                *(float*)(&local_0) = (*(float*)((char*)(x19) + 0x18) + farg0);
                x19->vfunc_13(sp);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_18);
            goto loc_112c68c;
        }
        auto call_11_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x112c5d4..0x112c7f8: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (6 unwind)
    }

    // helper @ 0x112c7f8 (1316 bytes, 329 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112c7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_40 = 0, local_8 = 0;
        std::string sso_28 = "UIViewBoardOrZombies";
        auto call_0_1 = sub_5beb44(&sso_28);
        *(int32_t*)((char*)(call_0_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x90))) & 0xfffffffb)));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_2_1);
        x19 = (int64_t)RtWeakPtr_Resolve((x20 + 32));
        s8 = (float)(*(float*)((char*)(x22) + 0x10));
        if (((int32_t)x21) != 1) {
            if (((int32_t)x21) != 0) goto loc_112ca04;
            sub_9e6298(5, &local_40, &local_20);
            auto call_8_2 = sub_68a6ac(local_40, local_20, 0, 0, 4, 2.5f);
            sub_9e6298(4, &local_1c, &local_18);
            auto call_8_4 = sub_68a6ac(local_1c, local_18, 0, 0, 4, 2.5f);
            auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, x19, /* sret_x8= */ &local_28);
            auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x21 = (int64_t)(call_8_4);
            x22 = (int64_t)(call_8_2);
            x23 = (int64_t)(call_8_5);
            if (((call_8_7) & 1) != 0) goto loc_112ca7c;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_112ca7c;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x23 = (int64_t)(call_10_1);
            goto loc_112ca80;
        }
        sub_9e6298(5, &local_40, &local_20);
        sub_68a6ac(local_40, local_20, 0, 0, 4, 2.5f);
        x22 = (int64_t)(call_11_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        loc_112cb3c:
        sub_14456ec();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        sub_14d90fc(&local_10, &local_8);
        sso_28 = "onViewZombiesComplete";
        auto call_28_5 = TimeEvent_getRtClass_0x1444abc();
        auto call_28_6 = sub_8ae4cc(call_28_5, 65, 1);
        sub_14d90fc(&local_40, &local_10);
        sub_68c2dc(call_28_6, &local_40, &sso_28);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x20 = (int64_t)(call_28_6);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_34_2 = sub_14456ec(x19, x20, &local_28, *(float*)(&local_24));
        x0 = (int64_t)(call_34_2);
        return x0;
        loc_112ca04:
        sub_9e6298(4, &local_40, &local_20);
        sub_68a6ac(local_40, local_20, 0, 0, 4, 2.5f);
        x22 = (int64_t)(call_14_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        loc_112cb30:
        goto loc_112cb3c;
        loc_112ca7c:
        x23 = 0;
        loc_112ca80:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_14456ec(x23, x22, &local_24, d8);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        goto loc_112cb30;
        // 0x112c7f8..0x112cd1c: 329 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (14 unwind)
    }

    // helper @ 0x112cd1c (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112cd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x79))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            if (((int32_t)(x8)) == 2) {
                auto call_2_1 = sub_112950c(arg0, 4);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            }
            if (((int32_t)x8) != 12) {
                return x0;
            }
            goto loc_112cd68;
        }
        loc_112cd68:
        return sub_112950c(arg0);
        // 0x112cd1c..0x112cd84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x112ce68 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112ce68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        std::string sso_0 = "UIViewBoardOrZombies";
        auto call_0_1 = sub_5beb44(sp);
        *(int32_t*)((char*)(call_0_1) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x90))) | 4)));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (((int32_t)(x8)) != 9) {
            if (((int32_t)x8) != 7) goto loc_112cf04;
            goto loc_112cefc;
        }
        loc_112cefc:
        auto call_6_1 = sub_112950c(arg0);
        x0 = (int64_t)(call_6_1);
        loc_112cf04:
        return x0;
        // 0x112ce68..0x112cf44: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x112d16c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x112d16c..0x112d188: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d188 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x112d188..0x112d1a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d1a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d1a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x112d1a4..0x112d1c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d1c0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d1c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x112d1c0..0x112d1dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d1dc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x112d1dc..0x112d1f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d1f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x112d1f8..0x112d214: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d214 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x112d214..0x112d230: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x112d230 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112d230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_112d39c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_112d2dc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_112d2dc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_112d2e8: // loop header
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
                goto loc_112d33c;
            }
            x24 = (int64_t)(x23);
            loc_112d33c:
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
        loc_112d39c:
        x19 = 0;
        goto loc_112d2e8;
        // 0x112d230..0x112d420: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x119bbbc (692 bytes, 173 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119bbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 416));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 424), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 432), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_8 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 416));
        x0 = (int64_t)(call_0_8);
        x19 = (int64_t)((arg0 + 432));
        x20 = (int64_t)((arg0 + 416));
        x21 = (int64_t)((arg0 + 424));
        if (((x0) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x22 != 0) {
                x23 = (int64_t)(call_6_1);
                x25 = 0x2593760;
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_9579c0(x22, (x23 + 56), /* sret_x8= */ &local_20);
                sub_14d91c8(x21, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_10_5);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)((x20 + 0x38));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                } else {
                }
                sub_14d5764("%s_DOWN", /* sret_x8= */ sp);
                sub_9579c0(x21, sp, /* sret_x8= */ &local_18);
                sub_14d91c8(x19, &local_18);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_17_4);
                if (((local_0) & 1) != 0) {
                    auto call_18_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_18_1);
                }
            }
        }
        return x0;
        // 0x119bbbc..0x119be70: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x119be70 (12 bytes, 3 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119be70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1c8) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x119be70..0x119be7c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11bf088 (440 bytes, 110 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf0b8: // loop header
            return x0;
        }
        x22 = 0;
        do {
            if (((int32_t)(*(uint8_t*)((char*)((x8 + (x22 << 7))) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)((char*)(x8) + (x22 << 7)))));
                sub_14ea0e8(&local_18, call_5_2, (call_5_2 + 248));
                loc_11bf114: // loop header
                auto call_6_1 = sub_14ea3cc(&local_18);
                if (((call_6_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x20 != 0) {
                        sub_8aeb28(x20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_14ea3b0(&local_18);
                    goto loc_11bf114;
                }
                auto call_14_1 = sub_14ea1fc(&local_18);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            }
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 7)) > (uint64_t)(x22));
        goto loc_11bf0b8;
        // 0x11bf088..0x11bf240: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x11bf318 (936 bytes, 234 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11bf318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) == *(int64_t*)((char*)(x0) + 0x30)) {
            loc_11bf354: // loop header
            return x0;
        }
        x21 = (int64_t)((&local_10 | 1));
        x27 = 0;
        do {
            x20 = (int64_t)((x28 + (x27 << 7)));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x31))) != 0) {
                auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_5_1, ((int32_t)(*(int32_t*)(x20))));
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_6_1, ((int32_t)(*(int32_t*)(x20))));
                    sub_14ea0e8(&local_48, call_6_2, (call_6_2 + 248));
                    loc_11bf3ec: // loop header
                    auto call_7_1 = sub_14ea3cc(&local_48);
                    if (((call_7_1) & 1) != 0) {
                        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_28, /* sret_x8= */ &local_10);
                        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_8_1);
                        if (((call_8_4) & 1) == 0) {
                            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                            x0 = (int64_t)(call_9_2);
                            if (x0 != 0) {
                                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x22 = (int64_t)(call_10_1);
                                goto loc_11bf454;
                            }
                        }
                        x22 = 0;
                        loc_11bf454:
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        if (x22 != 0) {
                            auto vcall_13_1 = x22->vfunc_0();
                            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
                        } else {
                            x23 = (int64_t)("##NULLPTR##");
                        }
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_15_1 = strlen@plt(x23);
                        x22 = (int64_t)(call_15_1);
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_11bf600;
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x22 << 1))));
                            x24 = (int64_t)(x21);
                            if (x22 != 0) goto loc_11bf4e0;
                            goto loc_11bf4f0;
                        }
                        auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_19_1);
                        loc_11bf4e0:
                        memcpy@plt(x24, x23, x22);
                        loc_11bf4f0:
                        *(uint8_t*)((char*)(x24) + x22) = 0;
                        if (((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) != 0) {
                            sub_60fb50(&local_30, ", ", 2);
                        }
                        sub_60fb50(&local_30, ((((local_10) & 1) == 0) ? x21 : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                        sub_14ea3b0(&local_48);
                        goto loc_11bf3ec;
                    }
                    sub_14ea1fc(&local_48);
                    auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_26_2, ((int32_t)(*(int32_t*)(x20))));
                    x8 = (int64_t)((x28 + (x27 << 7)));
                    x9 = (int64_t)(((x28 + (x27 << 7)) + 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                    } else {
                    }
                    sub_14d5764("PVZDB::VerifyGameObjectTablesAreEmpty failed! There are %d object(s) (%s) remaining in table %d (%s)!", /* sret_x8= */ &local_48);
                    auto call_29_2 = sub_1687d10(&local_48);
                    x0 = (int64_t)(call_29_2);
                    if (((local_48) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_58);
                        x0 = (int64_t)(call_30_1);
                    }
                    if (((local_30) & 1) != 0) {
                        auto call_32_1 = operator_delete@plt(local_40);
                        x0 = (int64_t)(call_32_1);
                    }
                }
            }
            x27 = (int64_t)((x27 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x28)) >> 7)) > (uint64_t)(x27));
        goto loc_11bf354;
        loc_11bf600:
        throw_length_error_0x5ac64c(&local_10);
        // 0x11bf318..0x11bf6c0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // helper @ 0x1222800 (4 bytes, 1 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1222800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1222800..0x1222804: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1227c80 (8 bytes, 2 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 424);
        // 0x1227c80..0x1227c88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1243b14 (588 bytes, 147 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a928));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x928) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GameFeatureType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5f6140((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e8));
            if (x8 != x9) {
                x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x68));
                loc_1243c38: // loop header
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x10)) {
                    x9 = (int64_t)((x9 + 4));
                    if (x8 != x9) goto loc_1243c38;
                }
                if (x8 == x9) goto loc_1243cf0;
                loc_1243c58: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
                if ((*(int64_t*)((char*)(arg0) + 0x2a8) - x8) != 0) {
                    auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    x20 = 0;
                    x21 = (int64_t)(((int64_t)(x9) >> 5));
                    x22 = (int64_t)(v16_1);
                    x24 = (int64_t)((x8 + 16));
                    do {
                        x8 = (int64_t)(*(uint8_t*)((char*)(x24) - 0x10));
                        if (((x8) & 1) == 0) {
                            x0 = (int64_t)((x24 - 15));
                            x25 = (int64_t)(((uint64_t)(x8) >> 1));
                        } else {
                            x0 = (int64_t)(*(int64_t*)(x24));
                            x25 = (int64_t)(*(int64_t*)((char*)(x24) - 0x8));
                        }
                        if ((((uint64_t)(x22) < (uint64_t)(x25)) ? x22 : x25) != 0) {
                            auto call_21_1 = memcmp@plt(x0, x19);
                            if (((int32_t)(call_21_1)) != 0) goto loc_1243cc4;
                        }
                        if (x25 == x22) goto loc_1243cd8;
                        loc_1243cc4:
                        x20 = (int64_t)((x20 + 1));
                        x24 = (int64_t)((x24 + 32));
                    } while ((uint64_t)(x21) > (uint64_t)(x20));
                }
                x20 = -1;
                loc_1243cd8:
                x0 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1));
                goto loc_1243cf4;
            }
            if (x8 != x8) goto loc_1243c58;
        }
        loc_1243cf0:
        x0 = 0;
        loc_1243cf4:
        return x0;
        // 0x1243b14..0x1243d60: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x1244094 (184 bytes, 46 instructions, role=helper_d7, classCallers=27)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1244094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x270) != *(int64_t*)((char*)(x0) + 0x278)) {
            loc_12440b8: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x1)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_12440b8;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x278) = (x20 + (x21 << 2));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x1244094..0x124414c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12ba538 (240 bytes, 60 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x2c4) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            sub_637758(&local_30, g_data_0x258f9b0, 3);
            sub_637758(&local_8, g_data_0x258f9d8, 3);
            *(int64_t*)((char*)(arg0) + 0x1f0) = local_50;
            *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(arg0) + 0x240) = local_28;
            *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)(&local_18);
            *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
            *(uint8_t*)((char*)(arg0) + 0x65) = 0;
            *(uint8_t*)((char*)(arg0) + 0x289) = 0;
            *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(&local_8);
            sub_12baec0(arg0);
            sub_5afa28((arg0 + 656), "Play_UI_Button_Click_Press", 26);
            auto call_1_5 = sub_5afa28((arg0 + 680), "Play_UI_Button_Click_Release", 28);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x12ba538..0x12ba628: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ba860 (44 bytes, 11 instructions, role=helper_d5, classCallers=23)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x260))) & (1ULL << 31)) == 0) {
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                d0 = (double)(*(double*)((char*)(x0) + 0x258));
                goto loc_12ba880;
            }
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        s0 = (float)(0.0f);
        loc_12ba880:
        *(double*)(x8) = d0;
        *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x10);
        return x0;
        // 0x12ba860..0x12ba88c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12baec0 (220 bytes, 55 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x178));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb4))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x289))) != 0) goto loc_12baef8;
            }
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2c2))) == 0) goto loc_12baf20;
            loc_12baef8:
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258fad8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12baf34;
            goto loc_12baf24;
        }
        return x0;
        loc_12baf20:
        loc_12baf24: // loop header
        return ((auto(*)(...))(x3))(x0, 0);
        loc_12baf34:
        local_8 = (int64_t)(x3);
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258fad8);
        x19 = (int64_t)(x0);
        if (((int32_t)(call_9_1)) != 0) {
            sub_153bc10(g_data_0x258fac8, 194, 194, 194);
            __cxa_guard_release@plt(g_data_0x258fad8);
        }
        x0 = (int64_t)(x19);
        x3 = (int64_t)(local_8);
        goto loc_12baf24;
        // 0x12baec0..0x12baf9c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x12bf488 (1360 bytes, 340 instructions, role=helper_d6, classCallers=25)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_150 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_9c = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        local_28 = (int64_t)(arg1);
        auto call_0_1 = operator_new@plt(712);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        sub_153bc90(&local_c0, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, 0, 0, &local_38, &local_c0, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg7);
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(local_150);
        x24 = (int64_t)(local_158);
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg6);
        x27 = (int64_t)(((int32_t)(arg3)));
        x28 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(int64_t*)((char*)(x19) + 0x1f0) = *(int64_t*)((char*)(arg6) + 0x20);
        *(__int128*)((char*)(x19) + 0x1e0) = *(__int128*)((char*)(arg6) + 0x10);
        *(__int128*)((char*)(x19) + 0x1d0) = *(__int128*)(arg6);
        *(int64_t*)((char*)(x19) + 0x240) = *(int64_t*)((char*)(arg7) + 0x20);
        *(__int128*)((char*)(x19) + 0x230) = *(__int128*)((char*)(arg7) + 0x10);
        *(int32_t*)((char*)(x19) + 0x1a4) = 3;
        *(__int128*)((char*)(x19) + 0x220) = *(__int128*)(arg7);
        auto call_2_1 = sub_16b5470(local_28);
        auto call_2_2 = sub_152362c(x23);
        auto call_2_3 = sub_1523624(x23);
        sub_14a2e4c(arg0, /* sret_x8= */ &local_c0);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        float fv2_6 = (((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8) * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_3))))))));
        x9 = (int64_t)(&local_c0);
        x20 = (int64_t)(((int32_t)(call_2_5)));
        x21 = (int64_t)(((int32_t)x25));
        x23 = (int64_t)(((int32_t)(fv2_6)));
        x28 = (int64_t)(local_24);
        s8 = (float)(((call_2_1 / ((float)((int32_t)(((int32_t)(((int32_t)(call_2_2)))))))) * s8));
        if (x21 != ((int32_t)x27)) {
            local_a0 = 0;
            local_b0 = 0;
            if (((local_c0) & 1) == 0) {
                local_b0 = (int64_t)(local_d0);
                *(__int128*)(&local_a0) = *(__int128*)(x9);
            } else {
                sub_5b5b84(&local_a0, local_d0, local_c8);
            }
            auto call_6_1 = sub_16b5150(local_28, &local_a0);
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x23)));
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) < ((int32_t)x27)) ? ((int32_t)((((int32_t)x20) + ((int32_t)x21)))) : ((int32_t)x27));
            x9 = (int64_t)(&local_c0);
            x21 = (int64_t)(((((int32_t)((((int32_t)x20) + ((int32_t)x21)))) > ((int32_t)x25)) ? ((int32_t)(v8_1)) : ((int32_t)x25)));
        }
        local_9c = 0;
        local_90 = 0;
        local_80 = 0;
        if (((local_c0) & 1) == 0) {
            local_90 = (int64_t)(local_d0);
            *(__int128*)(&local_80) = *(__int128*)(x9);
        } else {
            sub_5b5b84(&local_80, local_d0, local_c8);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
        sub_16b4688(local_28, &local_80, (((int32_t)((((int32_t)x21) - ((int32_t)x23)))) - ((int32_t)(call_12_1))), &local_9c);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_70 = 0;
        local_78 = 0;
        auto call_14_1 = sub_637920(arg6);
        auto call_14_2 = sub_16b5470(local_28);
        auto v14_3 = ((((int32_t)(((int32_t)(call_14_1)))) < ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2)))))))) ? ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + ((int32_t)(((int32_t)(call_14_2))))))) : ((int32_t)(((int32_t)(call_14_1)))));
        auto call_14_4 = sub_152362c(local_18);
        x0 = (int64_t)(*(int64_t*)(0x25a4618));
        x20 = (int64_t)(((int32_t)(call_14_4)));
        x21 = (int64_t)(local_9c);
        x26 = (int64_t)(v14_3);
        x27 = (int64_t)((((int32_t)x28) << 1));
        if (((int32_t)(local_160)) != -1) {
            auto call_15_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v15_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))))) + (((int32_t)x22) << 1));
            auto v15_3 = ((((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) >= 0) ? ((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) : (((int32_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)))) + 1));
            auto v15_4 = (((int32_t)(((int32_t)(((int32_t)(v15_3))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(v15_2)) >= 0) ? ((int32_t)(v15_2)) : (((int32_t)(v15_2)) + 1))))) >> 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_15_1))));
            x22 = (int64_t)(((((int32_t)(v15_4)) > ((int32_t)x22)) ? ((int32_t)(v15_4)) : ((int32_t)x22)));
            x25 = (int64_t)(((((int32_t)(v15_2)) > ((int32_t)x25)) ? ((int32_t)(v15_2)) : ((int32_t)x25)));
        } else {
            auto call_16_1 = sub_6d0e74(x0, ((int32_t)x24));
            auto v16_2 = (((int32_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))))) + (((int32_t)x22) << 1));
            x21 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x23)))) + ((int32_t)(call_16_1))));
            x25 = (int64_t)(v16_2);
        }
        int64_t prev_x20_17 = x20;
        x20 = (int64_t)((((int32_t)x26) - ((int32_t)x27)));
        x28 = (int64_t)(((int32_t)((s8 * ((float)((int32_t)prev_x20_17))))));
        if (((int32_t)(local_168)) != -1) {
            auto call_18_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24));
            float fv18_2 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_70 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_9c)) + ((int32_t)x22)))) + ((int32_t)(call_18_1))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv18_2)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            x8 = (int64_t)(((int32_t)x22));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        } else {
            local_70 = (int64_t)(((int32_t)x22));
            float fv19_1 = ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f) + ((float)((int32_t)(((int32_t)(local_24))))));
            local_74 = (int64_t)(((int32_t)(((int32_t)(fv19_1)))));
            local_78 = (int64_t)(((int32_t)x23));
            local_7c = (int64_t)(((int32_t)x28));
            auto call_19_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x24), fv19_1, (((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))) * 0.5f), ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x28))))))));
            x8 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x23)))) + ((int32_t)(call_19_2))));
            x24 = (int64_t)(local_24);
            x27 = (int64_t)(local_9c);
        }
        local_60 = (int64_t)(((int32_t)x8));
        sub_12bb13c(x19, &local_c0, &local_60, -1);
        sub_63773c(&local_38, local_18, 2);
        sub_12ba664(x19, &local_38, &local_70);
        *(int32_t*)((char*)(x19) + 0x258) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x25c) = ((int32_t)x24);
        *(int32_t*)((char*)(x19) + 0x260) = ((int32_t)x21);
        *(int32_t*)((char*)(x19) + 0x264) = ((int32_t)x20);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x248));
        x23 = (int64_t)(((int32_t)x24));
        if (x0 != 0) {
            local_38 = (int64_t)(((int32_t)x22));
            local_40 = (int64_t)(((int32_t)x21));
            sub_1651700(x0, &local_38);
        }
        x19->vfunc_52(0, 0, ((int32_t)x25), ((int32_t)x26));
        x19->vfunc_95(local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        return x19;
        // 0x12bf488..0x12bf9d8: 340 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (13 unwind)
    }

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d5, classCallers=24)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_110 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_14d5980("%", /* sret_x8= */ &local_90);
        sub_14a4c04(arg0, "{", &local_90, /* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg6, 3);
        sub_63773c(&local_28, arg7, 3);
        auto call_0_5 = sub_5e7aa4(g_data_0x258fa28);
        auto call_0_6 = sub_12bf488(&local_78, local_110, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), &local_50, 0.95f);
        x19 = (int64_t)(call_0_6);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x19;
        // 0x12bf9d8..0x12bfb64: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x12c00a0 (236 bytes, 59 instructions, role=helper_d5, classCallers=21)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c00a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_50 = 0;
        sub_63773c(&local_50, arg5, 3);
        sub_63773c(&local_28, arg6, 3);
        auto call_0_3 = sub_5e7aa4(g_data_0x258faa0);
        auto call_0_4 = sub_12bf488(arg0, arg7, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), &local_50, 0.95f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12c00a0..0x12c018c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12d1df4 (628 bytes, 157 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d1df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3))) - ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        x25 = (int64_t)(v0_1);
        if (((int32_t)(x25)) >= 1) {
            x26 = 0;
            do {
                local_20 = (int64_t)(((int32_t)x24));
                sub_12d2374(arg0, &local_20, /* sret_x8= */ &local_18);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_5be124(arg0, x22);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_8aeb28(x22);
                auto call_10_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_10_3);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x80) - *(int64_t*)((char*)(arg0) + 0x78))) >> 3));
        }
        *(uint8_t*)((char*)(arg0) + 0x1f8) = ((int32_t)x21);
        x25 = (int64_t)((((int32_t)x24) - ((int32_t)x8)));
        if (((int32_t)(x25)) >= 1) {
            x21 = (int64_t)("U");
            x26 = 0;
            do {
                auto call_14_1 = sub_14d8788();
                auto call_14_2 = sub_14d8934(call_14_1, x21);
                local_8 = (int64_t)(((int32_t)(call_14_2)));
                auto call_14_3 = sub_14d8788();
                sub_14d89c4(call_14_3, local_8);
                auto call_14_5 = sub_14d8788();
                auto call_14_6 = sub_14d896c(call_14_5, local_8);
                auto call_14_7 = sub_5beed8(&local_8, 1);
                auto call_14_8 = sub_14d8788();
                sub_14d89ec(call_14_8, local_8);
                sub_5be3c0(call_14_7, arg0);
                auto call_14_11 = sub_5bf3c0(call_14_7);
                x0 = (int64_t)(call_14_11);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
        }
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_16_1 = arg0->vfunc_58();
            x0 = (int64_t)(vcall_16_1);
        }
        return x0;
        // 0x12d1df4..0x12d2068: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x12d34b0 (344 bytes, 86 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d34b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)((char*)(arg0) + 0x1f8) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1f8))) + 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12d3538;
            }
        }
        x22 = 0;
        loc_12d3538:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_5be3c0(x22, arg0);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_5bf3c0(x21);
        x0 = (int64_t)(call_8_2);
        if ((((int32_t)x20) & 1) != 0) {
            auto vcall_9_1 = arg0->vfunc_58();
            x0 = (int64_t)(vcall_9_1);
        }
        return x0;
        // 0x12d34b0..0x12d3608: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1361d80 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1361d80..0x1361d84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137fe58 (1820 bytes, 455 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_40 = 0;
        local_50 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_137feec;
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
            goto loc_137ff4c;
        }
        std::string sso_40 = "_EMPTY_TOOL_";
        loc_137ff4c:
        auto call_11_1 = sub_13817d0((arg0 + 784), &sso_40);
        x0 = (int64_t)(call_11_1);
        x20 = (int64_t)((arg0 + 784));
        if ((arg0 + 792) != x0) {
            x20 = (int64_t)((x0 + 56));
            loc_137ff7c: // loop header
            return x20;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) == 0) {
            sub_137f700(&local_70);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25921a8, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(&local_70, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591ed8, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(((char*)(&local_70) + 8), &local_20, /* sret_x8= */ &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591f28, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(((char*)(&local_70) + 16), &local_20, /* sret_x8= */ &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591f50, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(((char*)(&local_70) + 24), &local_20, /* sret_x8= */ &local_70);
            auto call_17_25 = RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_137f8f8(call_17_25, (arg0 + 416), &local_70);
            *(uint8_t*)((char*)(arg0) + 0x198) = 1;
            sub_137fb08(&local_70);
        }
        sub_137fb9c(&local_70);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        auto v18_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v18_3);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (x8 != 0) {
            local_58 = 0;
            local_68 = 0;
            if ((uint64_t)(x8) <= (uint64_t)(4)) goto loc_13803b8;
            x22 = (int64_t)((x8 - 5));
            x24 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13803c0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x22 << 1))));
                x21 = (int64_t)((&local_58 | 1));
                if (x22 != 0) goto loc_1380174;
                goto loc_1380184;
            }
            auto call_24_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_24_1);
            loc_1380174:
            memcpy@plt(x21, (x24 + 5), x22);
            loc_1380184:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            sub_14d78f4(&local_58, /* sret_x8= */ &local_8);
            sub_14d5764("%s%s", "IMAGE_UI_PACKETS_TOOLS_", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_9579c0(*(int64_t*)(0x2593760), &local_20, /* sret_x8= */ &local_8);
            sub_14d91c8(&local_70, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_28_4 = sub_5d8abc(&local_70);
            if (((call_28_4) & 1) == 0) {
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e10, /* sret_x8= */ &local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14d91c8(&local_70, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_14d5a1c("WARNING: Tool packet image was not found: %s\n", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        local_8 = (int64_t)(&local_40);
        auto call_34_1 = sub_13818e0(x20, &local_20, &local_40, /* sret_x8= */ &local_40);
        x21 = (int64_t)(call_34_1);
        x22 = (int64_t)(*(int64_t*)(call_34_1));
        if (*(int64_t*)(x21) == 0) {
            sub_13819f8(x20, g_data_0x1c3a0f2, &local_8, sp, /* sret_x8= */ &local_58);
            *(int64_t*)(local_58) = 0;
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = local_20;
            *(int64_t*)(x21) = local_58;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x318));
            *(int64_t*)((char*)(arg0) + 0x320) = (*(int64_t*)((char*)(arg0) + 0x320) + 1);
        }
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e88, /* sret_x8= */ &local_58);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        sub_14d91c8(((char*)(&local_70) + 8), &local_20, /* sret_x8= */ &local_70);
        auto call_38_6 = RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_137fc60(call_38_6, (x22 + 56), (arg0 + 416), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 32));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 24));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 16));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x20 = (int64_t)((x22 + 56));
        if (((local_40) & 1) != 0) goto loc_137ff74;
        goto loc_137ff7c;
        loc_137feec:
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_137ff38;
                goto loc_137ff48;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_137ff38:
            memcpy@plt(x23, x22, x20);
            loc_137ff48:
            *(uint8_t*)((char*)(x23) + x20) = 0;
            goto loc_137ff4c;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_13803b8:
        throw_length_error_0x6aab58(&local_58);
        loc_13803c0:
        throw_length_error_0x5ac64c(&local_58);
        // 0x137fe58..0x1380574: 455 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 98 basic blocks (27 unwind)
    }

    // helper @ 0x1405e70 (836 bytes, 209 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 67, /* sret_x8= */ &local_18);
        s8 = (float)(0.0f);
        loc_1405f2c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = sub_c3e204(x20);
            if (((call_8_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x1a4))) == ((int32_t)x19)) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto vcall_23_2 = x20->vfunc_54();
                        s8 = (float)((s8 + ((float)((int32_t)(((int32_t)(vcall_23_2)))))));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1405f2c;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)(s8));
        // 0x1405e70..0x14061b4: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d2, classCallers=22)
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

    // helper @ 0x1454458 (72 bytes, 18 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)((call_0_1 + 24));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        return sub_1453978();
        // 0x1454458..0x14544a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1454704 (24 bytes, 6 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x1a0);
        // 0x1454704..0x145471c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14562a4 (120 bytes, 30 instructions, role=helper_d7, classCallers=26)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14562a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1453a98();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x118));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x110));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x19) + 0x110) != x8) {
            loc_14562cc: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x21)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_14562cc;
            }
        }
        if (x20 != x8) {
            x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(x19) + 0x118) = (x20 + (x21 << 2));
        }
        return sub_1453978();
        // 0x14562a4..0x145631c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1464768 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg1));
        auto call_0_1 = sub_abb938(400000, arg1, 0);
        auto call_0_2 = sub_ac46c4(arg0, sp, ((int32_t)(call_0_1)));
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x1464768..0x14647d4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14647d4 (784 bytes, 196 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14647d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_98 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0xbc));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xbc))) != 0) {
            if ((((int32_t)x20) & 1) == 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, (arg0 + 176), /* sret_x8= */ &local_28);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                x21 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_14648a4;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_14648a4;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_4_1);
                goto loc_14648a8;
            }
        }
        if (((int32_t)x8) == 0) {
            if ((((int32_t)x20) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        local_28 = 0;
        local_28 = 20;
        std::string sso_28 = "animation4";
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_11_2 = sub_9dbce4(x21, &sso_28, 0, &local_98);
        x0 = (int64_t)(call_11_2);
        goto loc_146491c;
        loc_146494c:
        x21 = 0;
        loc_1464950:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sso_28 = "animation5";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "OnAnimDone";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(x21, &sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_20_2);
        if (((local_28) & 1) != 0) goto loc_1464914;
        goto loc_146491c;
        // 0x14647d4..0x1464ae4: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x14a0ba8 (124 bytes, 31 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        auto call_0_2 = sub_14a0588();
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) {
        } else {
            loc_14a0be8:
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) != ((int32_t)x19)) goto loc_14a0bdc;
            sub_1244094(x20, ((int32_t)x19));
            auto call_4_2 = sub_14562a4(x20, ((int32_t)x19));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            goto loc_14a0bdc;
        }
        do {
            return x0;
            loc_14a0bdc: // loop header
            x22 = (int64_t)((x22 + 144));
        } while (x22 == x8);
        goto loc_14a0be8;
        // 0x14a0ba8..0x14a0c24: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15580a8 (68 bytes, 17 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15580a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        float fv0_2 = (((float)(((((double)((uint64_t)(call_0_1))) / 2147483647.0) * ((double)((farg1 - farg0)))))) + farg0);
        return call_0_1;
        // 0x15580a8..0x15580ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24994e8) ---
    //   [0] 0x1128c50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1128e34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x112d034  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x112d0c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x112a2fc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x112d164  own implementation (rendered above); introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1129434  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
