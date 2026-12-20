// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CannonMinigameModule | VTable: 0x23ac8a0 (19 virtual slots) | type_info 0x23aca00
// C++ name: CannonMinigameModule
// Inheritance (RTTI primary bases): CannonMinigameModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CannonMinigameModule : public LevelModule {
public:
    // Member Fields (19 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int32_t i32_58; // +0x58
    int32_t i32_70; // +0x70
    int32_t i32_78; // +0x78
    double f64_7c; // +0x7c
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    uint8_t u8_138; // +0x138

    // vtable[0] @ 0x8e943c (104 bytes, 26 instructions)
    // strings: ["CannonMinigameModule"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573110) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("CannonMinigameModule", call_1_2, g_data_0x8e94a4);
            sub_8e94e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573110));
        }
        return x0;
        // 0x8e943c..0x8e94a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8e9688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8e9688..0x8e9690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8ef920 (300 bytes, 75 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_CannonMinigameModule;
        x0 = (int64_t)(this->ptr_120);
        if (x0 != 0) {
            this->ptr_128 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_f8);
        if (x0 != 0) {
            this->ptr_100 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) {
            this->ptr_d8 = x0;
            operator_delete@plt(x0);
        }
        sub_65c160((this + 144));
        x20 = (int64_t)((this + 144));
        x21 = (int64_t)(this->ptr_98);
        x22 = (int64_t)(this->ptr_a0);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_a0);
            x9 = (int64_t)(this->ptr_98);
            if (x8 != x9) {
                this->ptr_a0 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 104));
        RtWeakPtr_Reset_0x14d9154((this + 96));
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_8efa10;
            }
            x0 = (int64_t)(x21);
            loc_8efa10:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        sub_8ea9dc((this + 32));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8ef920..0x8efa4c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8efa4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CannonMinigameModule_vfunc_2_0x8ef920(this);
        return operator_delete@plt(this);
        // 0x8efa4c..0x8efa70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8eadc8 (1228 bytes, 307 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x8eac74);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_120 = (int64_t)(g_data_0x8f169c);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_f8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_f8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_120;
            *(int64_t*)((char*)(x0) + 0x88) = (*(int64_t*)((char*)(x0) + 0x88) + 48);
        } else {
            sub_5c433c((x0 + 128), &local_f8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x8eb294);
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
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x8eb768);
        local_98 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_98);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x8eb97c);
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_68);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8eba64);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_38);
        }
        auto call_15_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8eba68);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x8f16b8);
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
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x8eba78);
        local_128 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_150 = (int64_t)(g_data_0x8f16d4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_128);
        local_148 = 1;
        local_140 = (int64_t)(this);
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x8ebb84);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_150 = (int64_t)(g_data_0x8f16f0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_128);
        local_140 = (int64_t)(this);
        local_148 = 1;
        *(__int128*)((char*)(x21) + 0x98) = simd_insert_u64(0.0, 0, g_data_0x8ebd74);
        local_128 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_150 = (int64_t)(g_data_0x8f16f0);
        auto call_18_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_128);
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0x8eadc8..0x8eb294: 307 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x8ebf9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ebf9c..0x8ebfa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x8eac08 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_8eab34(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_20);
        if (this->ptr_28 != x8) {
            x20 = 0;
            x21 = 0;
            x22 = 0xcccccccccccccccd;
            do {
                auto call_2_1 = sub_8ef114((x8 + x20));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(this->ptr_20);
                x20 = (int64_t)((x20 + 80));
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((this->ptr_28 - x8)) >> 4) * x22)) > (uint64_t)(x21));
        }
        return x0;
        // 0x8eac08..0x8eac74: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x8eaaac (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_8eab34(this);
        this->i32_18 = 0;
        this->i32_78 = 0;
        this->ptr_50 = 0;
        this->i32_58 = 0;
        this->u8_138 = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f64_7c = simd_splat_gpr(0x7f7fffff);
        this->i32_70 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return simd_splat_gpr(0x7f7fffff);
        // 0x8eaaac..0x8eab34: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x65c160 (316 bytes, 79 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_3 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x20) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            auto v1_4 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_2) >> 1) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) - (((uint64_t)(v1_2) >> 1) * 28)) * 144));
            x10 = (int64_t)(((uint64_t)(v1_1) >> 1));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_4);
            x22 = (int64_t)(v1_3);
            if (x21 == x22) goto loc_65c230;
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) + 0x50));
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154((x22 + 56));
                x0 = (int64_t)(call_5_1);
                x22 = (int64_t)((x22 + 144));
                if ((x22 - *(int64_t*)(x23)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_65c230;
        }
        x20 = (int64_t)((arg0 + 40));
        loc_65c230:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_11_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_11_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 2) {
            if (x9 != 1) {
                loc_65c288:
                return x0;
            }
            x8 = 14;
            goto loc_65c284;
        }
        x8 = 28;
        loc_65c284:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_65c288;
        // 0x65c160..0x65c29c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x68c5d0 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_68c6f0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_68c67c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_68c67c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_68c688: // loop header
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
        loc_68c6f0:
        x23 = 0;
        goto loc_68c688;
        // 0x68c5d0..0x68c714: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x880aa0 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_880aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_880bc0;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_880b4c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_880b4c:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_880b58: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_880bc0:
        x23 = 0;
        goto loc_880b58;
        // 0x880aa0..0x880be4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8e94e4 (420 bytes, 105 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e94e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TargetListEntry";
                x0->vfunc_5(sp, g_data_0x8e9690, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                x0->vfunc_5(sp, g_data_0x8e989c, 80, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "CannonMinigameModule";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x8e99ec, 320, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x8e94e4..0x8e9688: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8ea9dc (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ea9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_8eaa90;
            do {
                x23 = (int64_t)((x22 - 80));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                if (x24 != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 16));
                            x20 = (int64_t)((x20 - 16));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        goto loc_8eaa40;
                    }
                    x0 = (int64_t)(x24);
                    loc_8eaa40:
                    *(int64_t*)((char*)(x22) - 0x18) = x24;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)(x23));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) - 0x48) = x0;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8eaa94;
        }
        return x0;
        loc_8eaa90:
        x0 = (int64_t)(x21);
        loc_8eaa94:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x8ea9dc..0x8eaaac: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8eab34 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto sub_8eab34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)((this + 0x20)) + 0x8) - *(int64_t*)((this + 0x20)))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 0x20));
        x20 = (int64_t)(call_0_1);
        if (v0_2 != ((int64_t)((*(int64_t*)((char*)(g_data_0x25730f0) + 0x8) - *(int64_t*)(g_data_0x25730f0))) >> 4)) {
            auto call_1_1 = sub_8eacdc(this);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
        if (x9 != x8) {
            x21 = 0;
            x22 = 0;
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                x0 = (int64_t)((this->vtable + x21));
                x10 = (int64_t)((x8 + x22));
                if (x10 != x0) {
                    auto call_5_1 = sub_8f1544(x0, *(int64_t*)(x10), *(int64_t*)((char*)(x10) + 0x8));
                    x0 = (int64_t)(call_5_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
                }
                x21 = (int64_t)((x21 + 80));
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x24)) > (uint64_t)(x23));
        }
        return x0;
        // 0x8eab34..0x8eac08: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x8eacdc (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eacdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xcccccccccccccccd));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0xcccccccccccccccd)) < (uint64_t)(x1)) {
            return sub_8f1254(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 * 80)));
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x21 - 80));
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                                x20 = (int64_t)((x20 - 16));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                            goto loc_8ead7c;
                        }
                        x0 = (int64_t)(x24);
                        loc_8ead7c:
                        *(int64_t*)((char*)(x21) - 0x18) = x24;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)(x23));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x48) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x21 = (int64_t)(x23);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0x8eacdc..0x8eadc8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8ef114 (704 bytes, 176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ef114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_c = 0;
        sub_163c938(&local_20);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x20 = 0;
            x22 = 0;
            do {
                sub_163c980(&local_20, *(float*)((x8 + x20)), *(float*)((char*)((x8 + x20)) + 0x4));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3)) > (uint64_t)(x22));
        }
        sub_163db60(&local_20, 0);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((arg0 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3)) >= (uint64_t)(2)) {
            local_1c = 0;
            auto call_4_1 = sub_163ce58(&local_20, 0.0f);
            auto call_4_2 = sub_163cee8(&local_20, *(float*)(&local_1c));
            *(float*)(&local_8) = call_4_1;
            *(float*)(&local_c) = call_4_2;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            d8 = (double)(call_4_1);
            d9 = (double)(call_4_2);
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
                *(int64_t*)(x8) = local_8;
                *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
            } else {
                sub_68c5d0(x20, &local_8);
            }
            s10 = (float)(10.0f);
            s11 = (float)(0.0f);
            loc_8ef22c: // loop header
            auto call_9_1 = sub_163cb18(&local_20, &local_18, &local_14, &local_1c, 1, d10);
            if (((call_9_1) & 1) != 0) {
                float fv10_1 = (((*(float*)(&local_18) - s8) * (*(float*)(&local_18) - s8)) + ((*(float*)(&local_14) - s9) * (*(float*)(&local_14) - s9)));
                nzcv = arm64_fcmp_nzcv(sqrtf(fv10_1), sqrtf(fv10_1)); // 0x8ef268
                s11 = (float)(sqrtf(fv10_1));
                if __overflow(s11, s11) {
                    auto call_11_1 = sqrtf@plt();
                    d11 = (double)(call_11_1);
                }
                *(float*)(&local_8) = *(float*)(&local_18);
                *(float*)(&local_c) = *(float*)(&local_14);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                s8 = (float)(*(float*)(&local_18));
                s9 = (float)(*(float*)(&local_14));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) goto loc_8ef218;
                sub_68c5d0(x20, &local_8);
                goto loc_8ef22c;
            }
            float fv14_1 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) - 2))));
            *(float*)((char*)(arg0) + 0x48) = (s11 + (fv14_1 * s10));
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_8ef218: // loop header
        *(int64_t*)(x8) = local_8;
        *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        goto loc_8ef22c;
        // 0x8ef114..0x8ef3d4: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (4 unwind)
    }

    // helper @ 0x8f1254 (556 bytes, 139 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x25 = 0x333333333333333;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_8f1478;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x9) >= (uint64_t)(0x199999999999999)) goto loc_8f1338;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_8f1344;
            x0 = 0;
            goto loc_8f1350;
        }
        do {
            memset@plt(x0, 0, 76);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 80);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 80));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8f1448:
        return x0;
        loc_8f1338:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_8f1344:
        auto call_8_1 = operator_new@plt(((x25 + (x25 << 2)) << 4));
        x0 = (int64_t)(call_8_1);
        loc_8f1350:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 80)));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)((x0 + (x21 * 80)));
        x24 = (int64_t)((x0 + (prev_x21_9 * 80)));
        x25 = (int64_t)(((x0 + (prev_x21_9 * 80)) + (arg1 * 80)));
        do {
            memset@plt(x21, 0, 76);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x21 + 80));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x48) = 0;
                *(int64_t*)((char*)(x24) - 0x40) = 0;
                *(int64_t*)((char*)(x24) - 0x50) = 0;
                *(__int128*)((char*)(x24) - 0x50) = *(__int128*)((x9 - 0x50));
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)((x9 - 0x50)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x10) = 0;
                *(int64_t*)((x9 - 0x50)) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)((x9 - 0x50)) + 0x18);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)((x9 - 0x50)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x20) = 0;
                *(__int128*)((char*)(x24) - 0x20) = *(__int128*)((char*)((x9 - 0x50)) + 0x30);
                *(int64_t*)((char*)(x24) - 0x10) = *(int64_t*)((char*)((x9 - 0x50)) + 0x40);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x30) = 0;
                *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x50)) + 0x48)));
                x9 = (int64_t)((x9 - 0x50));
                x24 = (int64_t)((local_8 - 80));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8f1424;
        }
        loc_8f1424:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_15_1 = sub_8f1480(sp);
        x0 = (int64_t)(call_15_1);
        goto loc_8f1448;
        loc_8f1478:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8f1254..0x8f1480: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8f1544 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_8f1644;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_8f1648;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 61) == 0) goto loc_8f1648;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_8f1684:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_8f1680;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 3) << 3)));
        loc_8f1680:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_8f1684;
        loc_8f1644:
        x25 = 0x1fffffffffffffff;
        loc_8f1648:
        auto call_15_1 = operator_new@plt((x25 << 3));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 3));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_8f1680;
        }
        goto loc_8f1684;
        // 0x8f1544..0x8f169c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x163c938 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = memset@plt(arg0, 0, 120);
        return call_0_1;
        // 0x163c938..0x163c954: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163c980 (148 bytes, 37 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163c980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(float*)(x8) = s0;
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_880aa0(arg0, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x28)) {
            *(int32_t*)(x8) = ((int32_t)(local_0));
            *(int64_t*)((char*)(arg0) + 0x20) = (x8 + 0x4);
        } else {
            auto call_5_1 = sub_880aa0((arg0 + 24), sp);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x163c980..0x163ca14: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x163cb18 (832 bytes, 208 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s16 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x9 = (int64_t)(((int32_t)floorf(*(float*)(arg3))));
        s0 = (float)(farg0);
        s1 = (float)(*(float*)(arg3));
        if ((((int32_t)(((int32_t)floorf(*(float*)(x3))))) & (1ULL << 31)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            if (((int32_t)((((int32_t)(((int64_t)(x8) >> 2))) - 1))) <= ((int32_t)x9)) goto loc_163cd44;
            auto v2_1 = ((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 2))));
            s6 = (float)(((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) > ((int32_t)x9)) ? s1 : ((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1)))))))); // 0x163cb80
            float fv2_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)((uint64_t)((((int32_t)(v2_1)) << 2)) << 32)) >> 30));
            float fv2_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)((uint64_t)((((int32_t)(v2_1)) << 2)) << 32)) >> 30));
            float fv2_4 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x30)) + (((int64_t)(int32_t)(((int32_t)x9))) << 2)) * 100.0f);
            auto v2_5 = (((int64_t)((uint64_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            auto v2_6 = (((int64_t)((uint64_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            float fv2_7 = ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            auto v2_8 = (((int64_t)((uint64_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)(v2_1))) & 0x3fffffffULL)) << 2))) << 32)) >> 30);
            float fv2_9 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_5) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            float fv2_10 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_5) * ((s6 - ((float)((int32_t)(((int32_t)(v2_1)))))) * (s6 - ((float)((int32_t)(((int32_t)(v2_1))))))));
            float fv2_11 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_6) * (s6 - ((float)((int32_t)(((int32_t)(v2_1)))))));
            float fv2_12 = (*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_6) * (s6 - ((float)((int32_t)(((int32_t)(v2_1)))))));
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            int64_t prev_x11_2 = x11;
            x11 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 1));
            x12 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 2));
            s0 = (float)((s0 * s0));
            s2 = (float)(((float)((int32_t)(((int32_t)((((int32_t)(((uint64_t)(prev_x8_2) >> 2))) - 1)))))));
            s3 = (float)((((float)((int32_t)x4)) / fv2_4));
            s4 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + v2_8) + (fv2_11 + (fv2_9 + (fv2_2 * fv2_7)))));
            s5 = (float)((*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + v2_8) + (fv2_12 + (fv2_10 + (fv2_3 * fv2_7)))));
            s6 = (float)(((float)((uint64_t)((prev_x11_2 - 1)))));
            loc_163cc14: // loop header
            x9 = (int64_t)(((int32_t)floorf((s3 + s1))));
            s1 = (float)((s3 + s1));
            s7 = (float)(0.0f);
            if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                s16 = (float)(((((int32_t)x11) > ((int32_t)x9)) ? s1 : s2)); // 0x163cc2c
                x13 = (int64_t)(((((int32_t)x11) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x12)));
            } else {
                x13 = 0;
                s16 = (float)(0.0f);
            }
            float fv6_1 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_2 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_3 = *(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x13)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv6_4 = ((s16 - ((float)((int32_t)x13))) * ((s16 - ((float)((int32_t)x13))) * (s16 - ((float)((int32_t)x13)))));
            float fv6_5 = (((s16 - ((float)((int32_t)x13))) * (s16 - ((float)((int32_t)x13)))) * fv6_1);
            float fv6_6 = (fv6_5 + (*(float*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x13) << 2))))) << 2)) * fv6_4));
            s16 = (float)((fv6_3 + (((s16 - ((float)((int32_t)x13))) * fv6_2) + fv6_6)));
            if ((((int32_t)x9) & (1ULL << 31)) == 0) {
                s7 = (float)(((((int32_t)x11) > ((int32_t)x9)) ? s1 : s2)); // 0x163cc9c
                x9 = (int64_t)(((((int32_t)x11) > ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x12)));
            } else {
                x9 = 0;
            }
            float fv9_1 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_2 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_3 = ((s7 - ((float)((int32_t)x9))) * ((s7 - ((float)((int32_t)x9))) * (s7 - ((float)((int32_t)x9)))));
            float fv9_4 = *(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
            float fv9_5 = ((((s7 - ((float)((int32_t)x9))) * (s7 - ((float)((int32_t)x9)))) * fv9_1) + (*(float*)((char*)(x10) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) << 2))))) << 2)) * fv9_3));
            float fv9_6 = (((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)) - s5) * ((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)) - s5));
            nzcv = arm64_fcmp_nzcv((((s16 - s4) * (s16 - s4)) + fv9_6), s0); // 0x163cd10
            s7 = (float)((fv9_4 + (((s7 - ((float)((int32_t)x9))) * fv9_2) + fv9_5)));
            if ((((s16 - s4) * (s16 - s4)) + fv9_6) < s0) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x163cd18
                if (s1 <= s6) goto loc_163cc14;
            }
            *(float*)(x1) = s16;
            *(float*)(x2) = s7;
            *(float*)(x3) = s1;
            return 1;
        }
        x9 = 0;
        s1 = (float)(0.0f);
        loc_163cd5c:
        float fv15_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x9) << 2))))) << 2));
        float fv15_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_4 = ((s1 - ((float)((int32_t)x9))) * ((s1 - ((float)((int32_t)x9))) * (s1 - ((float)((int32_t)x9)))));
        float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x9)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv15_6 = ((fv15_1 * fv15_4) + (((s1 - ((float)((int32_t)x9))) * (s1 - ((float)((int32_t)x9)))) * fv15_2));
        *(float*)(x1) = (fv15_5 + (fv15_6 + ((s1 - ((float)((int32_t)x9))) * fv15_3)));
        x9 = 2;
        x10 = 1;
        x11 = 3;
        x12 = (int64_t)(((int32_t)floorf(*(float*)(x3))));
        s0 = (float)(*(float*)(x3));
        if ((((int32_t)(x12)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x13 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x8)) - 1))) > ((int32_t)x12)) goto loc_163cdfc;
            x12 = (int64_t)((((int32_t)x8) - 2));
            s0 = (float)(((float)((int32_t)x13)));
            goto loc_163cdfc;
        }
        x12 = 0;
        s0 = (float)(0.0f);
        loc_163cdfc:
        float fv19_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x12) << 2))))) << 2));
        float fv19_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x10)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x9)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_4 = ((s0 - ((float)((int32_t)x12))) * ((s0 - ((float)((int32_t)x12))) * (s0 - ((float)((int32_t)x12)))));
        float fv19_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(((int32_t)x11)) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x12)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv19_6 = (((s0 - ((float)((int32_t)x12))) * (s0 - ((float)((int32_t)x12)))) * fv19_2);
        *(float*)(x2) = (fv19_5 + (((fv19_1 * fv19_4) + fv19_6) + ((s0 - ((float)((int32_t)x12))) * fv19_3)));
        return 0;
        loc_163cd44:
        int64_t prev_x8_13 = x8;
        x8 = (int64_t)(((uint64_t)(x8) >> 2));
        x10 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_13) >> 2))) - 1));
        if (((int32_t)((((int32_t)(x8)) - 1))) <= ((int32_t)x9)) {
            x9 = (int64_t)((((int32_t)x8) - 2));
            s1 = (float)(((float)((int32_t)x10)));
        }
        goto loc_163cd5c;
        // 0x163cb18..0x163ce58: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x163ce58 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163ce58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163ce8c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163ce8c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163ce8c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x48)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163ce58..0x163cee8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163cee8 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163cee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((int32_t)floorf(farg0)));
        s0 = (float)(farg0);
        if ((((int32_t)(((int32_t)floorf(fx0)))) & (1ULL << 31)) == 0) {
            x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2));
            x10 = (int64_t)((((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) - 1));
            if (((int32_t)((((int32_t)(x9)) - 1))) > ((int32_t)x8)) goto loc_163cf1c;
            x8 = (int64_t)((((int32_t)x9) - 2));
            s0 = (float)(((float)((int32_t)x10)));
            goto loc_163cf1c;
        }
        x8 = 0;
        s0 = (float)(0.0f);
        loc_163cf1c:
        float fv4_1 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((int32_t)x8) << 2))))) << 2));
        float fv4_2 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(1) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_3 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(2) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_4 = ((s0 - ((float)((int32_t)x8))) * ((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))));
        float fv4_5 = *(float*)((char*)(*(int64_t*)((char*)(x0) + 0x60)) + (((int64_t)(int32_t)(((int32_t)((((uint32_t)(3) & ~0xfffffffcULL) | ((((uint32_t)(((int32_t)x8)) & 0x3fffffffULL)) << 2)))))) << 2));
        float fv4_6 = ((fv4_1 * fv4_4) + (((s0 - ((float)((int32_t)x8))) * (s0 - ((float)((int32_t)x8)))) * fv4_2));
        return (fv4_5 + (fv4_6 + ((s0 - ((float)((int32_t)x8))) * fv4_3)));
        // 0x163cee8..0x163cf78: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x163d4ec (552 bytes, 138 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163d4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 2)) >= (uint64_t)(2)) {
            sub_163cf78(sp, (((int32_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1))) << 2));
            *(int32_t*)((char*)(local_0) + (((int64_t)(int32_t)(((int32_t)((2 + (((int32_t)(local_30)) * ((int32_t)(local_34)))))))) << 2)) = 0x3f800000;
            local_34 = (int64_t)(((int32_t)((((int32_t)(local_34)) + 1))));
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_0);
            x10 = 0x3f800000;
            x13 = (int64_t)((((int32_t)(local_34)) + 1));
            x22 = (int64_t)(sp);
            x24 = (int64_t)((((int32_t)(((uint64_t)(x23) >> 2))) - 1));
            if (((int32_t)(((uint64_t)(x23) >> 2))) >= 2) {
                x0 = (int64_t)(((int64_t)((0xfffffffe00000000 + (x23 << 30))) >> 32));
                x1 = 0x40c00000;
                x2 = 0xc0000000;
                x3 = 0;
                x11 = 0;
                x12 = (int64_t)(*(int64_t*)(arg1));
                x14 = (int64_t)((((int32_t)x8) - 1));
                x15 = (int64_t)(((int32_t)x24));
                x16 = 0x40400000;
                x17 = 0x40000000;
                x18 = 0xbf800000;
                do {
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)x13) * ((int32_t)x8))))))) + 3))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x13) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = ((int32_t)(*(int32_t*)((x12 + x11))));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x10);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    *(float*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x13) + 1))) * ((int32_t)x8)))) + ((int32_t)x14)))))) << 2)) = (*(float*)((char*)((x12 + x11)) + 0x4) - *(float*)((x12 + x11)));
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x16);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                    *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8))))) + 2))))) << 2)) = ((int32_t)x10);
                    bool cond_3 = (x3 >= x0);
                    int64_t prev_x3_3 = x3;
                    x3 = (int64_t)((((int32_t)x13) + 2));
                    x4 = (int64_t)((prev_x3_3 + 1));
                    x5 = (int64_t)((((int32_t)((((int32_t)x13) + 2))) * ((int32_t)x8)));
                    if (!cond_3) {
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((((int32_t)x11) + ((int32_t)x5)))) + 6))))) << 2)) = ((int32_t)x18);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))))) << 2)) = ((int32_t)x1);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 1))))) << 2)) = ((int32_t)x17);
                        *(int32_t*)((char*)(x9) + (((int64_t)(int32_t)(((int32_t)((((int32_t)((x11 + (((int32_t)((((int32_t)x13) + 3))) * ((int32_t)x8))))) + 5))))) << 2)) = ((int32_t)x2);
                        x3 = (int64_t)((((int32_t)x13) + 3));
                    }
                    int64_t prev_x3_5 = x3;
                    x3 = (int64_t)(x4);
                    x11 = (int64_t)((x11 + 4));
                    x13 = (int64_t)((((int32_t)prev_x3_5) + 1));
                } while (x15 != x3);
                local_34 = (int64_t)(((int32_t)x13));
            }
            sub_163d078(sp);
            if ((x22 + 24) != arg2) {
                sub_9e8130(arg2, local_18, local_20);
            }
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x163d4ec..0x163d714: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x163db60 (996 bytes, 249 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163db60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_4 = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((arg0 + 0x30));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2))) >= 2) {
            x23 = 0;
            x24 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163dbc4:
            float fv3_1 = ((*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))) * (*(float*)((char*)((x8 + (x23 << 2))) + 0x4) - *(float*)((x8 + (x23 << 2)))));
            float fv3_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv3_1 + (fv3_2 * fv3_2))), sqrtf((fv3_1 + (fv3_2 * fv3_2)))); // 0x163dbf4
            s0 = (float)(sqrtf((fv3_1 + (fv3_2 * fv3_2))));
            s1 = (float)((fv3_1 + (fv3_2 * fv3_2)));
            if __overflow(s0, s0) {
                auto call_4_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_4_1);
                s0 = (float)(call_4_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x24 != x23) goto loc_163dbbc;
                goto loc_163dc3c;
            }
            auto call_8_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_8_1);
            if (x24 != x23) goto loc_163dbbc;
        }
        loc_163dc3c:
        x2 = (int64_t)((arg0 + 72));
        if ((((int32_t)x21) & 1) != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            if ((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(2)) goto loc_163dd28;
            bool cond_11 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2)) >= (uint64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2)))));
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x9 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1))) << 2))));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_11) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_11) >> 2));
            if (cond_11) goto loc_163dcac;
            auto call_12_1 = sub_5fdcf8(x2, (x9 - x10));
            x0 = (int64_t)(call_12_1);
            if (((int32_t)x23) >= 2) goto loc_163dcc0;
            goto loc_163dd28;
        }
        auto call_14_1 = sub_163d4ec(x0, arg0);
        auto call_14_2 = sub_163d4ec(call_14_1, (arg0 + 24), (arg0 + 96));
        x0 = (int64_t)(call_14_2);
        loc_163ddf4: // loop header
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x30);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 2))) >= 2) {
            x21 = 0;
            x23 = (int64_t)(((((int32_t)x9) - 1) - 1));
            loc_163de28:
            float fv40_1 = ((*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))) * (*(float*)((char*)((x8 + (x21 << 2))) + 0x4) - *(float*)((x8 + (x21 << 2)))));
            float fv40_2 = (*(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))) + 0x4) - *(float*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 << 2))));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv40_1 + (fv40_2 * fv40_2))), sqrtf((fv40_1 + (fv40_2 * fv40_2)))); // 0x163de58
            s0 = (float)(sqrtf((fv40_1 + (fv40_2 * fv40_2))));
            s1 = (float)((fv40_1 + (fv40_2 * fv40_2)));
            if __overflow(s0, s0) {
                auto call_41_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_41_1);
                s0 = (float)(call_41_1);
            }
            *(float*)(&local_4) = s0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
                *(float*)(x8) = s0;
                *(int64_t*)((char*)(arg0) + 0x38) = (x8 + 0x4);
                if (x23 != x21) goto loc_163de20;
                goto loc_163dea0;
            }
            auto call_45_1 = sub_880aa0(x20, &local_4);
            x0 = (int64_t)(call_45_1);
            if (x23 != x21) goto loc_163de20;
        }
        loc_163dea0:
        return x0;
        loc_163dbbc: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x23 + 1));
        goto loc_163dbc4;
        loc_163dcac:
        if ((nzcv & 6u) == 2u) {
            *(int64_t*)((char*)(arg0) + 0x50) = (x8 + (x9 << 2));
        }
        if (((int32_t)x23) >= 2) {
            loc_163dcc0:
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            x10 = (int64_t)(((int32_t)x21));
            if ((uint64_t)(x10) >= (uint64_t)(4)) {
                if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163dec8;
                if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163dec8;
            }
            x11 = 0;
            loc_163dcf4: // loop header
            int64_t prev_x8_22 = x8;
            x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
            x9 = (int64_t)(((prev_x8_22 + (x11 << 2)) + 4));
            x10 = (int64_t)((x10 - x11));
            do {
                *(int64_t*)((char*)(x8) - 0xc) = 0;
                *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                x8 = (int64_t)((x8 + 16));
                x9 = (int64_t)((x9 + 4));
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
        }
        loc_163dd28: // loop header
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((uint64_t)(((int64_t)(x8) >> 2)) >= (uint64_t)(2)) {
            int64_t prev_x8_25 = x8;
            x8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x8) >> 2))) - 1))) << 2))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - *(int64_t*)((char*)(arg0) + 0x60))) >> 2));
            x21 = (int64_t)((((int32_t)(((uint64_t)(prev_x8_25) >> 2))) - 1));
            x23 = (int64_t)(((uint64_t)(prev_x8_25) >> 2));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x68) - x9)) >> 2)) < (uint64_t)(x8)) {
                auto call_26_1 = sub_5fdcf8((arg0 + 96), (x8 - x10));
                x0 = (int64_t)(call_26_1);
                if (((int32_t)x23) >= 2) goto loc_163dd8c;
                goto loc_163ddf4;
            }
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x68) = (x9 + (x8 << 2));
            }
            if (((int32_t)x23) >= 2) {
                loc_163dd8c:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                x10 = (int64_t)(((int32_t)x21));
                if ((uint64_t)(x10) >= (uint64_t)(4)) {
                    if ((uint64_t)(x9) >= (uint64_t)(((x8 + (x10 << 2)) + 4))) goto loc_163df04;
                    if ((uint64_t)(x8) >= (uint64_t)((x9 + (x10 << 4)))) goto loc_163df04;
                }
                x11 = 0;
                loc_163ddc0: // loop header
                int64_t prev_x8_35 = x8;
                x8 = (int64_t)(((x9 + (x11 << 4)) + 12));
                x9 = (int64_t)(((prev_x8_35 + (x11 << 2)) + 4));
                x10 = (int64_t)((x10 - x11));
                do {
                    *(int64_t*)((char*)(x8) - 0xc) = 0;
                    *(float*)((char*)(x8) - 0x4) = (*(float*)(x9) - *(float*)((char*)(x9) - 0x4));
                    *(float*)(x8) = *(float*)((char*)(x9) - 0x4);
                    x8 = (int64_t)((x8 + 16));
                    x9 = (int64_t)((x9 + 4));
                    x10 = (int64_t)((x10 - 1));
                } while (x10 != 0);
            }
        }
        goto loc_163ddf4;
        loc_163de20: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((x21 + 1));
        goto loc_163de28;
        loc_163dec8:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv49_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv49_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163dd28;
        goto loc_163dcf4;
        loc_163df04:
        x11 = (int64_t)((x10 & 0xfffffffc));
        x12 = (int64_t)((x8 + 4));
        x13 = (int64_t)((x10 & 0xfffffffc));
        x14 = (int64_t)(x9);
        d0 = (double)(0.0);
        do {
            double fv53_1 = simd_f32x4((*(float*)(x12) - *(float*)((char*)(x12) - 0x4)), (*(float*)((char*)(x12) + 0x4) - *(float*)(x12)), (*(float*)((char*)(x12) + 0x8) - *(float*)((char*)(x12) + 0x4)), (*(float*)((char*)(x12) + 0xc) - *(float*)((char*)(x12) + 0x8)));
            simd_st4_store((char*)(x14) + 0, d0);
            simd_st4_store((char*)(x14) + 16, d0);
            simd_st4_store((char*)(x14) + 32, fv53_1);
            simd_st4_store((char*)(x14) + 48, *(__int128*)((char*)(x12) - 0x4));
            x12 = (int64_t)((x12 + 0x10));
            x13 = (int64_t)((x13 - 4));
            x14 = (int64_t)((x14 + 0x40));
        } while (x13 != 0);
        if (x11 == x10) goto loc_163ddf4;
        goto loc_163ddc0;
        // 0x163db60..0x163df44: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23ac8a0) ---
    //   [0] 0x8e943c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8e9688  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ef920  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8efa4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x8eadc8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x8ebf9c  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x8eac08  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x8eaaac  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
