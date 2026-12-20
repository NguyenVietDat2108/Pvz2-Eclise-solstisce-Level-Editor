// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CowboyMinigameModule | VTable: 0x24994e8 (19 virtual slots) | type_info 0x2499580
// C++ name: CowboyMinigameModule
// Inheritance (RTTI primary bases): CowboyMinigameModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CowboyMinigameModule : public LevelModule {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int32_t i32_40; // +0x40

    // vtable[0] @ 0x1128c50 (104 bytes, 26 instructions)
    // strings: ["CowboyMinigameModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b878) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("CowboyMinigameModule", call_1_2, g_data_0x1128cb8);
            sub_1128d68();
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
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_112d08c;
            }
            x0 = (int64_t)(x21);
            loc_112d08c:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 32));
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
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_112d120;
            }
            x0 = (int64_t)(x21);
            loc_112d120:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 32));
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
        this->i32_1c = -1;
        sub_112950c(this, 0);
        auto call_0_2 = sub_1444ed4();
        auto call_0_3 = sub_8ae4cc(call_0_2, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_3 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((this + 32), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_18 = 0;
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x1129434..0x112950c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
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

    // helper @ 0x5bfd00 (188 bytes, 47 instructions, role=helper_d3, classCallers=8)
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

    // helper @ 0x68a6ac (296 bytes, 74 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x68c2dc (300 bytes, 75 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x8c1d4c (40 bytes, 10 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        return sub_1241534(arg0, (call_0_1 + 232));
        // 0x8c1d4c..0x8c1d74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d4f38 (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x8d5050 (368 bytes, 92 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x8d5648 (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x8d5820 (1676 bytes, 419 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x92da94 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_92da94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x28c) = farg0;
        return;
        // 0x92da94..0x92da9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x9e6298 (284 bytes, 71 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0xa866e0 (576 bytes, 144 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a866e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            auto call_1_1 = sub_105f848();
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

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa44c8 (628 bytes, 157 instructions, role=helper_d3, classCallers=2)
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
        auto call_2_4 = sub_a62efc();
        auto call_2_5 = sub_a84a1c(*(int64_t*)((char*)(call_2_3) + 0x3e0), call_2_4);
        if (call_2_5 == 0) {
            auto call_3_1 = sub_ce4d8c();
            auto call_3_2 = sub_7eb84c();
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
        auto call_10_2 = sub_105f848();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        x20 = (int64_t)(call_10_3);
        if (x20 != 0) {
            auto call_11_1 = sub_105f848();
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

    // helper @ 0xaa4748 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1128d68 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1128d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CowboyMinigameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1128e3c, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1128d68..0x1128e34: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x112950c (3568 bytes, 892 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_112950c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_32 = 0, local_33 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->i32_1c);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_1c)) == ((int32_t)(x20))) {
            loc_112954c: // loop header
            return x0;
        }
        if (((int32_t)x8) != 11) {
            if (((int32_t)x8) != 4) goto loc_1129618;
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, (this + 32), /* sret_x8= */ &local_38);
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
        this->i32_1c = ((int32_t)x20);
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
        this->i32_40 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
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
        auto call_28_4 = sub_d281a8();
        auto call_28_5 = sub_8ae4cc(call_28_4, 65, 1);
        auto call_28_6 = sub_5f5ebc(this);
        sub_14cfa34((call_28_6 + 128), /* sret_x8= */ &local_38);
        sub_74770c(call_28_5, &local_38, 10);
        x20 = (int64_t)(call_28_5);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x22 = (int64_t)(call_30_1);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 32));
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
            auto v81_3 = (this->ptr_28 + (((int64_t)(int32_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x1c) + s8) / s9))))))) << 3));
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
        x20 = (int64_t)RtWeakPtr_Resolve(this->ptr_28);
        sub_14647d4(x20, local_30);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_28 + 8));
        sub_14647d4(x20, local_31);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_28 + 16));
        sub_14647d4(x20, local_32);
        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_28 + 24));
        sub_14647d4(x20, local_33);
        x19 = (int64_t)RtWeakPtr_Resolve((this->ptr_28 + 32));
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
        this->i32_1c = 6;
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
        auto call_28_5 = sub_1444abc();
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

    // helper @ 0x1444abc (176 bytes, 44 instructions, role=helper_d3, classCallers=10)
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
