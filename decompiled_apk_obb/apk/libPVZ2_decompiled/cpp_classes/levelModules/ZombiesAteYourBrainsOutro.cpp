// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiesAteYourBrainsOutro | VTable: 0x2381b98 (19 virtual slots) | type_info 0x2381c30 | sizeof: 0x70 (112 bytes)
// C++ name: ZombiesAteYourBrainsOutro
// Inheritance (RTTI primary bases): ZombiesAteYourBrainsOutro -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiesAteYourBrainsOutro : public OutroModule {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint8_t u8_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int32_t i32_68; // +0x68

    // vtable[0] @ 0x65683c (100 bytes, 25 instructions)
    // strings: ["ZombiesAteYourBrainsOutro"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b948));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b948) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("ZombiesAteYourBrainsOutro", call_1_2, &ZombiesAteYourBrainsOutro_construct_0x6568a0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b948));
        }
        return x0;
        // 0x65683c..0x6568a0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x65695c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x65695c..0x656964: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x657950 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // strings: ["<he"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombiesAteYourBrainsOutro;
        sub_65c160((this + 48));
        x20 = (int64_t)((this + 48));
        x21 = (int64_t)(this->ptr_38);
        x22 = (int64_t)(this->ptr_40);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_40);
            x9 = (int64_t)(this->ptr_38);
            if (x8 != x9) {
                this->ptr_40 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x657950..0x657a00: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x657a00 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // strings: ["<he"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombiesAteYourBrainsOutro;
        sub_65c160((this + 48));
        x20 = (int64_t)((this + 48));
        x21 = (int64_t)(this->ptr_38);
        x22 = (int64_t)(this->ptr_40);
        if (x21 != x22) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x22 != x21);
            x8 = (int64_t)(this->ptr_40);
            x9 = (int64_t)(this->ptr_38);
            if (x8 != x9) {
                this->ptr_40 = (x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8));
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 24));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x657a00..0x657ab8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x656980 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x656af8);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x656c88);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x0 + 384), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x656980..0x656af8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x656964 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_20 = 0;
        this->i32_68 = 0;
        sub_16b706c(this);
        return sub_16b7e0c();
        // 0x656964..0x656980: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6567d8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombiesAteYourBrainsOutro_getRtClass_0x6567d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b948));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b948) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("ZombiesAteYourBrainsOutro", call_1_2, &ZombiesAteYourBrainsOutro_construct_0x6568a0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b948));
        }
        return x0;
        // 0x6567d8..0x65683c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6568a0 (188 bytes, 47 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ZombiesAteYourBrainsOutro_construct_0x6568a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_ZombiesAteYourBrainsOutro;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x18));
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x60) = 0;
        return call_0_1;
        // 0x6568a0..0x65695c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x656af8 (400 bytes, 100 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_656af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 40));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_656ee0(x20, ((TimeMgr*)(x21))->m_deltaTime);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20))) != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 24));
            x0 = (int64_t)(call_3_1);
            x19 = (int64_t)((arg0 + 24));
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_8_1);
                if (x20 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto vcall_13_2 = x19->vfunc_17();
                    x0 = (int64_t)(vcall_13_2);
                }
            }
        }
        return x0;
        // 0x656af8..0x656c88: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x656c88 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_656c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_118 = 0, local_148 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_88 = 0, local_90 = 0, local_b8 = 0, local_e8 = 0;
        sub_153bc20(&local_18, 0, 0, 0, 255);
        local_148 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_aba604(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, &local_148, 1, 2.0f);
        *(int32_t*)((arg0 + 0x28)) = 0;
        sub_65c160((arg0 + 48));
        *(__int128*)((char*)(&local_b8) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x657384);
        local_118 = (int64_t)(&vtable_Sexy_Delegate1_float);
        sub_6571f8((arg0 + 0x28), &local_118, 0.4f);
        *(__int128*)((char*)(&local_b8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x657384);
        sub_6571f8((arg0 + 0x28), &local_e8, 0.9f);
        *(__int128*)((char*)(&local_b8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x65743c);
        sub_6571f8((arg0 + 0x28), &local_b8, 2.1f);
        *(__int128*)(&local_90) = simd_insert_u64(0.0, 0, g_data_0x65747c);
        sub_6571f8((arg0 + 0x28), &local_88, 2.5f);
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x6577f4);
        sub_6571f8((arg0 + 0x28), &local_58, 2.5f);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x6578ac);
        auto call_0_9 = sub_6571f8((arg0 + 0x28), &local_28, 6.0f);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x656c88..0x656ee0: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x656ee0 (784 bytes, 196 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_656ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        d8 = (double)(farg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x38))) != 0) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (((uint64_t)(v1_1) >> 1) << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x10 = 0x4924924924924925;
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x12 = (int64_t)(((uint64_t)(v1_1) >> 1));
            if (x11 != x8) {
                x1 = (int64_t)((*(int64_t*)(x0) + ((x9 - (x12 * 28)) * 144)));
            } else {
                x1 = 0;
            }
            auto v4_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x30) + x9)) >> 2)) * (unsigned __int128)(uint64_t)(x10)) >> 64));
            x2 = (int64_t)((x8 + (((uint64_t)(v4_1) >> 1) << 3)));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + x9));
            x10 = (int64_t)(((uint64_t)(v4_1) >> 1));
            if (x11 != x8) {
                x3 = (int64_t)((*(int64_t*)(x2) + ((x9 - (x10 * 28)) * 144)));
            } else {
                x3 = 0;
            }
            auto call_7_1 = sub_657ab8(x0, x1, x2, x3, &local_10);
            *(uint8_t*)((char*)(arg0) + 0x38) = 0;
            x0 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x656fb4
        if (s8 > 0.0f) {
            *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */;
            x8 = 0;
            x23 = 0x4924924924924925;
            x24 = 28;
            x25 = 144;
            loc_656fe4: // loop header
            if ((((int32_t)x8) & 255) != 0) {
                auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
                auto v11_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v11_1) >> 1) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v11_1) >> 1) * x24)) * x25));
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v11_1) >> 1) << 3)));
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v11_1) >> 1) * x24)));
                if ((((int32_t)(*(uint8_t*)((char*)(v11_2) + 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x20 + (x21 * x25))) + 0x50));
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(((x20 + (x21 * x25)) + 56));
                d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x28), *(__int128*)(&local_0))); // 0x657038
                *(__int128*)((char*)(arg0) + 0x28) = d0;
                x0 = (int64_t)(call_13_1);
                if ((uint64_t)(std::bit_cast<uint64_t>(d0)) >= (uint64_t)(56)) {
                    auto call_14_1 = operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x10)));
                    *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
                    *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) - 28);
                    x0 = (int64_t)(call_14_1);
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != 0) {
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x28)) >> 2)) * (unsigned __int128)(uint64_t)(x23)) >> 64));
                float fv16_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v16_1) >> 1) << 3))) + ((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v16_1) >> 1) * x24)) * x25));
                nzcv = arm64_fcmp_nzcv((s8 + *(float*)(arg0)), fv16_2); // 0x6570a8
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v16_1) >> 1) << 3)));
                x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - (((uint64_t)(v16_1) >> 1) * x24)));
                s0 = (float)(*(float*)(arg0));
                s1 = (float)((s8 + *(float*)(arg0)));
                s2 = (float)(fv16_2);
                if ((s8 + s0) < s2) goto loc_657150;
                *(float*)(arg0) = (s0 + (s2 - s0));
                x8 = (int64_t)((x26 + (x27 * x25)));
                s9 = (float)((s2 - s0));
                if (*(int64_t*)((char*)(x8) + 0x20) == 0) {
                    if (*(int64_t*)((char*)((x26 + (x27 * x25))) + 0x10) == 0) goto loc_6570e8;
                }
                ((RtObject*)((x8 + 8)))->vfunc_6();
                loc_6570e8:
                auto call_20_1 = sub_14d9170(((x26 + (x27 * x25)) + 56));
                x0 = (int64_t)(call_20_1);
                x20 = (int64_t)(((x26 + (x27 * x25)) + 56));
                s8 = (float)((s8 - s9));
                if (x0 == 0) goto loc_657194;
                auto call_21_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_1, x20, /* sret_x8= */ &local_10);
                auto call_21_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(call_21_1);
                if (((call_21_3) & 1) != 0) goto loc_657168;
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 == 0) goto loc_657168;
                auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_23_1);
                goto loc_65716c;
            }
            s1 = (float)((s8 + *(float*)(arg0)));
            loc_657150:
            *(float*)(arg0) = s1;
            nzcv = arm64_fcmp_nzcv((s8 - s8), 0.0f); // 0x65715c
            x8 = 0;
            s8 = (float)((s8 - s8));
            if (s8 > 0.0f) goto loc_656fe4;
        }
        loc_6571a0:
        return x0;
        loc_657168:
        x21 = 0;
        loc_65716c:
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_28_1);
        if (x21 != 0) {
            sub_65c01c(x20);
            auto vcall_29_2 = ((RtObject*)(((x26 + (x27 * x25)) + 88)))->vfunc_16(*(float*)(arg0));
            x0 = (int64_t)(vcall_29_2);
        }
        loc_657194:
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x657198
        x8 = 1;
        if (s8 > 0.0f) goto loc_656fe4;
        goto loc_6571a0;
        // 0x656ee0..0x6571f0: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x6571f8 (396 bytes, 99 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6571f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_28 = 0, local_68 = 0, local_78 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg1) + 0x8);
        sub_14d90e4(((char*)(&local_28) + 56), 0);
        local_78 = 0;
        local_68 = 0;
        *(float*)(&local_28) = farg0;
        *(__int128*)((char*)(((char*)(&local_28) + 16)) + 0xc) = *(__int128*)(&local_c);
        *(__int128*)(((char*)(&local_28) + 16)) = *(__int128*)(&local_0);
        x0 = (int64_t)((arg0 + 8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x19 = (int64_t)(((char*)(&local_28) + 56));
        if (x8 != 0) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((x8 + *(int64_t*)((char*)(arg0) + 0x28)) - 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            float fv1_2 = *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + (((uint64_t)(v1_1) >> 1) << 3))) + ((((x8 + *(int64_t*)((char*)(arg0) + 0x28)) - 1) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            nzcv = arm64_fcmp_nzcv(fv1_2, farg0); // 0x6572f8
            if (fv1_2 > farg0) {
                *(uint8_t*)((char*)(arg0) + 0x38) = 1;
            }
        }
        sub_65c29c(x0, &local_28);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x6571f8..0x657384: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x657384 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_657384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        return sub_a38d18(x8, "Play_Chomp", 0);
        // 0x657384..0x65743c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x65743c (64 bytes, 16 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65743c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e6c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        return call_0_1;
        // 0x65743c..0x65747c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x65747c (888 bytes, 222 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65747c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0, local_c = 0;
        sub_16b706c(arg0);
        sub_16b7e0c();
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 140);
        auto call_0_6 = Effect_FloatingText_getRtClass_0x9b66e8();
        auto call_0_7 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_6);
        sub_9b7724(2.0f);
        sub_153bc90(&local_20, 1);
        call_0_7->vfunc_13(&local_20);
        *(double*)(&local_50) = 0.007812501821899787 /* rodata 0x1b95830: f32x2={0.3f, 1.0f} */;
        sub_9b789c(call_0_7, &local_50);
        sub_9b786c(call_0_7, &local_48);
        sub_9b7880(call_0_7, &local_40);
        sub_9b777c(call_0_7, 3.0f);
        local_38 = (int64_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(call_0_3))))))))));
        sub_9b803c(call_0_7, &local_38);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x68));
        x19 = (int64_t)(call_0_7);
        x20 = (int64_t)(((int32_t)(call_0_5)));
        x23 = 0x2593760;
        s8 = (float)(((float)((int32_t)(((int32_t)(call_0_3))))));
        s9 = (float)(((float)((int32_t)(((int32_t)(call_0_4))))));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b95838) + (x8 << 2)) + g_data_0x1b95838)))))) { // jump table @ 0x1b95838
                case 0: goto loc_6575c8;
                case 1: goto loc_657634;
                case 2: goto loc_6575ec;
                case 3: goto loc_657610;
                default: goto loc_657658;
            }
            loc_6575c8:
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            if (((local_20) & 1) != 0) goto loc_657678;
            local_24 = 0;
            local_20 = 0;
            goto loc_657684;
        }
        loc_657658:
        loc_6576e8:
        sub_9b7718(x19);
        sub_9b76d0(x19, &local_20);
        sub_ac5370(x19, 1);
        *(int32_t*)((char*)(x19) + 0x1c) = 0xf4241;
        auto v21_4 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x71c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x71c))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x71c))) + 1));
        auto v21_5 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x720))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x720))) : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x720))) + 1));
        float fv21_6 = (((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v21_5))) >> 1)))))) - ((s9 * 0.5f) + ((float)((int32_t)x20))));
        *(float*)(&local_8) = (((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v21_4))) >> 1)))))) - (s8 * 0.5f));
        *(float*)(&local_c) = fv21_6;
        auto call_21_7 = sub_ac46c4(x19, &local_8, -1, fv21_6, (((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v21_4))) >> 1)))))) - (s8 * 0.5f)), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v21_5))) >> 1)))))));
        x0 = (int64_t)(call_21_7);
        if (((local_20) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_6575ec:
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_24 = 0;
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        loc_6576d4:
        x8 = (int64_t)(local_18);
        d0 = (double)(*(__int128*)(&local_8));
        loc_6576e0:
        local_30 = (int64_t)(x8);
        *(__int128*)(&local_20) = d0;
        goto loc_6576e8;
        loc_657610:
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_24 = 0;
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        goto loc_6576d4;
        loc_657634:
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        if (((local_20) & 1) == 0) {
            local_24 = 0;
            local_20 = 0;
        } else {
            *(int32_t*)(local_30) = 0;
            local_28 = 0;
        }
        sub_5b5f6c(&local_20, 0);
        goto loc_6576d4;
        loc_657678:
        *(int32_t*)(local_30) = 0;
        local_28 = 0;
        loc_657684:
        sub_5b5f6c(&local_20, 0);
        x8 = (int64_t)(local_18);
        d0 = (double)(*(__int128*)(&local_8));
        goto loc_6576e0;
        // 0x65747c..0x6577f4: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x6577f4 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6577f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        return sub_a38d18(x8, "Play_Scream", 0);
        // 0x6577f4..0x6578ac: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x6578ac (20 bytes, 5 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6578ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_aa49bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        // 0x6578ac..0x6578c0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x657ab8 (6676 bytes, 1669 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_657ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_128 = 0, local_130 = 0, local_28 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_d8 = 0;
        local_68 = (int64_t)(arg4);
        local_70 = (int64_t)(arg2);
        local_98 = (int64_t)(((char*)(&local_a8) + 16));
        local_a0 = (int64_t)(((char*)(&local_a8) + 56));
        local_88 = (int64_t)(((char*)(&local_a8) + 96));
        local_90 = (int64_t)(((char*)(&local_a8) + 64));
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x28 = (int64_t)(arg3);
        loc_657b34: // loop header
        local_28 = (int64_t)((x22 + 64));
        local_50 = (int64_t)((x22 + 96));
        x25 = (int64_t)((x22 + 144));
        if (x28 != x22) {
            loc_657b68: // loop header
            auto v3_1 = ((int64_t)(((__int128)(int64_t)((x22 - *(int64_t*)(x23))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            auto v3_2 = ((((int64_t)((local_70 - x23)) >> 3) * 28) + (((int64_t)((x28 - *(int64_t*)(local_70))) >> 4) * 0x8e38e38e38e38e39));
            x2 = (int64_t)(local_70);
            x9 = (int64_t)((x22 - *(int64_t*)(x23)));
            x10 = (int64_t)((v3_2 + (((int64_t)(v3_1) >> 3) + ((uint64_t)(v3_1) >> 63))));
            if ((uint64_t)(x10) > (uint64_t)(5)) {
                if (x10 <= 6) goto loc_658e90;
                x11 = (int64_t)(x28);
                x28 = (int64_t)(x2);
                if (*(int64_t*)(x28) == x11) {
                    x11 = (int64_t)((*(int64_t*)((x2 - 0x8)) + 4032));
                    x28 = (int64_t)((x2 - 0x8));
                }
                x8 = (int64_t)(x23);
                x12 = (int64_t)(((uint64_t)(x10) >> 1));
                x27 = (int64_t)(x22);
                if (x12 != 0) {
                    x13 = (int64_t)((x12 + (((int64_t)(x9) >> 4) * 0x8e38e38e38e38e39)));
                    if (x13 >= 1) {
                        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x13) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x8 = (int64_t)((x23 + (((uint64_t)(v9_1) >> 1) << 3)));
                        x12 = (int64_t)(*(int64_t*)((x23 + (((uint64_t)(v9_1) >> 1) << 3))));
                        x13 = (int64_t)((x13 - (((uint64_t)(v9_1) >> 1) * 28)));
                    } else {
                        auto v10_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v10_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v10_4 = (v10_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x13)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x8 = (int64_t)((x23 + (v10_2 << 3)));
                        x12 = (int64_t)(*(int64_t*)((x23 + (v10_2 << 3))));
                        x13 = (int64_t)((27 - ((27 - x13) - (v10_4 * 28))));
                    }
                    x27 = (int64_t)((x12 + (x13 * 144)));
                }
                x19 = (int64_t)((x11 - 144));
                if (x10 >= 1000) {
                    x2 = (int64_t)(x23);
                    x3 = (int64_t)(x22);
                    x10 = (int64_t)(((uint64_t)(x10) >> 2));
                    if (x10 == 0) goto loc_657e60;
                    x11 = (int64_t)((x10 + (((int64_t)(x9) >> 4) * 0x8e38e38e38e38e39)));
                    if (x11 < 1) goto loc_657d50;
                    auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x11) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                    x2 = (int64_t)((x23 + (((uint64_t)(v15_1) >> 1) << 3)));
                    x9 = (int64_t)(*(int64_t*)((x23 + (((uint64_t)(v15_1) >> 1) << 3))));
                    x11 = (int64_t)((x11 - (((uint64_t)(v15_1) >> 1) * 28)));
                    goto loc_657da4;
                }
                auto call_16_1 = sub_6594cc(x23, x22, x8, x27, x28, x19, local_68);
                x0 = (int64_t)(call_16_1);
                loc_657e80:
                nzcv = arm64_fcmp_nzcv(*(float*)(x22), *(float*)(x27)); // 0x657e94
                x24 = (int64_t)(((int32_t)x0));
                s0 = (float)(*(float*)(x22));
                s1 = (float)(*(float*)(x27));
                if (s0 >= s1) {
                    x8 = (int64_t)(*(int64_t*)(x28));
                    do {
                        if (x19 != x8) {
                            x20 = (int64_t)(x19);
                        } else {
                            x8 = (int64_t)(*(int64_t*)((x28 - 0x8)));
                            x20 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                            x28 = (int64_t)((x28 - 0x8));
                        }
                        x19 = (int64_t)((x20 - 144));
                        if (x19 == x22) goto loc_658810;
                        nzcv = arm64_fcmp_nzcv(*(float*)(x19), s1); // 0x657ec8
                    } while (*(float*)(x19) >= s1);
                    local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                    *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0xc);
                    *(__int128*)(local_98) = *(__int128*)(x24);
                    local_d8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
                    sub_14d90ec(local_a0, x26);
                    *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(local_28) + 0x10);
                    *(__int128*)(local_90) = *(__int128*)(local_28);
                    *(int64_t*)((char*)(local_28) + 0x8) = 0;
                    *(int64_t*)((char*)(local_28) + 0x10) = 0;
                    *(int64_t*)(local_28) = 0;
                    *(__int128*)(local_88) = *(__int128*)(local_50);
                    *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(local_50) + 0xc);
                    local_128 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                    local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x22) + 0x88))));
                    *(int32_t*)(x22) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x90)));
                    *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)(x20) - 0x74);
                    *(__int128*)(x24) = *(__int128*)((char*)(x20) - 0x80);
                    *(int64_t*)((char*)(x22) + 0x30) = *(int64_t*)((char*)(x20) - 0x60);
                    sub_14d91c8(x26, (x20 - 88));
                    x23 = (int64_t)(x27);
                    int64_t prev_x24_30 = x24;
                    x24 = (int64_t)((x20 - 88));
                    x26 = (int64_t)(local_28);
                    x27 = (int64_t)(((int32_t)prev_x24_30));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        *(uint16_t*)(x26) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)) = 0;
                        *(int64_t*)((char*)(x22) + 0x48) = 0;
                    }
                    sub_5c4644(x26, 0);
                    *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x20 - 80)) + 0x10);
                    *(__int128*)(x26) = *(__int128*)((x20 - 80));
                    *(int64_t*)((char*)((x20 - 80)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 - 80)) + 0x10) = 0;
                    *(int64_t*)((x20 - 80)) = 0;
                    *(__int128*)((char*)(local_50) + 0xc) = *(__int128*)((char*)(x20) - 0x24);
                    *(__int128*)(local_50) = *(__int128*)((char*)(x20) - 0x30);
                    *(int64_t*)((char*)(x22) + 0x80) = *(int64_t*)((char*)(x20) - 0x10);
                    *(uint8_t*)((char*)(x22) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x20) - 0x8)));
                    *(int32_t*)((char*)(x20) - 0x90) = ((int32_t)(local_a8));
                    *(__int128*)((char*)((x20 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                    *(__int128*)((x20 - 128)) = *(__int128*)(local_98);
                    *(int64_t*)((char*)(x20) - 0x60) = local_d8;
                    sub_14d91c8(x24, local_a0);
                    x21 = (int64_t)((x20 - 80));
                    x24 = (int64_t)(((int32_t)x27));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) - 0x40)) = 0;
                        *(int64_t*)((char*)(x20) - 0x48) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(local_90);
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = 0;
                    *(int64_t*)(local_90) = 0;
                    *(__int128*)((char*)((x20 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                    *(__int128*)((x20 - 48)) = *(__int128*)(local_88);
                    *(int64_t*)((char*)(x20) - 0x10) = local_128;
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(local_130));
                    RtWeakPtr_Reset_0x14d9154(local_a0);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    x27 = (int64_t)(x23);
                }
                bool cond_37 = ((x25 - *(int64_t*)(x23)) != 4032);
                int64_t prev_x25_37 = x25;
                x25 = (int64_t)(x23);
                x26 = (int64_t)(prev_x25_37);
                if (!cond_37) {
                    x26 = (int64_t)(*(int64_t*)(x25));
                }
                if ((uint64_t)(x28) <= (uint64_t)(x25)) {
                    if ((uint64_t)(x19) <= (uint64_t)(x26)) goto loc_658368;
                    if (x28 != x25) {
                        goto loc_658368;
                    }
                }
                loc_6580f8: // loop header
                nzcv = arm64_fcmp_nzcv(*(float*)(x26), *(float*)(x27)); // 0x658100
                s0 = (float)(*(float*)(x27));
                if (*(float*)(x26) < s0) {
                    do {
                        x26 = (int64_t)((x26 + 144));
                        if ((x26 - *(int64_t*)(x25)) == 4032) {
                            int64_t prev_x25_46 = x25;
                            x25 = (int64_t)((x25 + 0x8));
                            x26 = (int64_t)(*(int64_t*)((prev_x25_46 + 0x8)));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(x26), s0); // 0x658124
                    } while (*(float*)(x26) < s0);
                }
                x8 = (int64_t)(*(int64_t*)(x28));
                x23 = (int64_t)(x27);
                do {
                    if (x19 != x8) {
                        x20 = (int64_t)(x19);
                    } else {
                        x8 = (int64_t)(*(int64_t*)((x28 - 0x8)));
                        x19 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                        x20 = (int64_t)((*(int64_t*)((x28 - 0x8)) + 4032));
                        x28 = (int64_t)((x28 - 0x8));
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((x19 - 0x90)), s0); // 0x658154
                    x19 = (int64_t)((x19 - 0x90));
                } while (*(float*)(x19) >= s0);
                if ((uint64_t)(x28) >= (uint64_t)(x25)) {
                    if ((nzcv & 4u) != 0u) {
                        if ((uint64_t)(x19) < (uint64_t)(x26)) goto loc_658360;
                    }
                    local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                    *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x26) + 0x1c);
                    *(__int128*)(local_98) = *(__int128*)((char*)(x26) + 0x10);
                    local_d8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                    sub_14d90ec(local_a0, (x26 + 56));
                    *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x26) + 0x50);
                    *(__int128*)(local_90) = *(__int128*)((char*)(x26) + 0x40);
                    *(int64_t*)((char*)(x26) + 0x48) = 0;
                    *(int64_t*)((char*)(x26) + 0x50) = 0;
                    *(int64_t*)((char*)(x26) + 0x40) = 0;
                    *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x26) + 0x6c);
                    *(__int128*)(local_88) = *(__int128*)((char*)(x26) + 0x60);
                    local_128 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
                    local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x26) + 0x88))));
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x20) - 0x90)));
                    *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x20) - 0x74);
                    *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x20) - 0x80);
                    *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x20) - 0x60);
                    sub_14d91c8((x26 + 56), (x20 - 88));
                    x22 = (int64_t)((x26 + 64));
                    int64_t prev_x24_56 = x24;
                    x24 = (int64_t)((x20 - 88));
                    x27 = (int64_t)(((int32_t)prev_x24_56));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                        *(uint16_t*)(x22) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                    }
                    sub_5c4644(x22, 0);
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x20 - 80)) + 0x10);
                    *(__int128*)(x22) = *(__int128*)((x20 - 80));
                    *(int64_t*)((char*)((x20 - 80)) + 0x8) = 0;
                    *(int64_t*)((char*)((x20 - 80)) + 0x10) = 0;
                    *(int64_t*)((x20 - 80)) = 0;
                    *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(x20) - 0x24);
                    *(__int128*)((x26 + 96)) = *(__int128*)((char*)(x20) - 0x30);
                    *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x20) - 0x10);
                    *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x20) - 0x8)));
                    *(int32_t*)((char*)(x20) - 0x90) = ((int32_t)(local_a8));
                    *(__int128*)((char*)((x20 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                    *(__int128*)((x20 - 128)) = *(__int128*)(local_98);
                    *(int64_t*)((char*)(x20) - 0x60) = local_d8;
                    sub_14d91c8(x24, local_a0);
                    x21 = (int64_t)((x20 - 80));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        *(uint16_t*)(x21) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x20) - 0x40)) = 0;
                        *(int64_t*)((char*)(x20) - 0x48) = 0;
                    }
                    sub_5c4644(x21, 0);
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(local_90);
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = 0;
                    *(int64_t*)(local_90) = 0;
                    *(__int128*)((char*)((x20 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                    *(__int128*)((x20 - 48)) = *(__int128*)(local_88);
                    *(int64_t*)((char*)(x20) - 0x10) = local_128;
                    *(uint8_t*)((char*)(x20) - 0x8) = ((int32_t)(local_130));
                    RtWeakPtr_Reset_0x14d9154(local_a0);
                    x24 = (int64_t)((((int32_t)x27) + 1));
                    int64_t prev_x26_62 = x26;
                    x26 = (int64_t)((x26 + 144));
                    x27 = (int64_t)(((prev_x26_62 == x23) ? x19 : x23));
                    if ((x26 - *(int64_t*)(x25)) != 4032) goto loc_6580f8;
                    goto loc_6580f4;
                }
                loc_658360:
                x27 = (int64_t)(x23);
                loc_658368:
                if (x26 != x27) {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x27), *(float*)(x26)); // 0x65837c
                    if (*(float*)(x27) < *(float*)(x26)) {
                        local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
                        *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x26) + 0x1c);
                        *(__int128*)(local_98) = *(__int128*)((char*)(x26) + 0x10);
                        local_d8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x30));
                        sub_14d90ec(local_a0, (x26 + 56));
                        *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x26) + 0x50);
                        *(__int128*)(local_90) = *(__int128*)((char*)(x26) + 0x40);
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                        *(int64_t*)((char*)(x26) + 0x50) = 0;
                        *(int64_t*)((char*)(x26) + 0x40) = 0;
                        *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x26) + 0x6c);
                        *(__int128*)(local_88) = *(__int128*)((char*)(x26) + 0x60);
                        local_128 = (int64_t)(*(int64_t*)((char*)(x26) + 0x80));
                        local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x26) + 0x88))));
                        *(int32_t*)(x26) = ((int32_t)(*(int32_t*)(x27)));
                        *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x27) + 0x1c);
                        *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x27) + 0x10);
                        *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x27) + 0x30);
                        sub_14d91c8((x26 + 56), (x27 + 56));
                        x19 = (int64_t)((x27 + 56));
                        x22 = (int64_t)((x26 + 64));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                            *(uint16_t*)(x22) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                            *(int64_t*)((char*)(x26) + 0x48) = 0;
                        }
                        sub_5c4644(x22, 0);
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
                        *(__int128*)(x22) = *(__int128*)((x27 + 64));
                        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
                        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
                        *(int64_t*)((x27 + 64)) = 0;
                        *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(x27) + 0x6c);
                        *(__int128*)((x26 + 96)) = *(__int128*)((char*)(x27) + 0x60);
                        *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x27) + 0x80);
                        *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x88)));
                        *(int32_t*)(x27) = ((int32_t)(local_a8));
                        *(__int128*)((char*)((x27 + 16)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                        *(__int128*)((x27 + 16)) = *(__int128*)(local_98);
                        *(int64_t*)((char*)(x27) + 0x30) = local_d8;
                        sub_14d91c8(x19, local_a0);
                        x21 = (int64_t)((x27 + 64));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(uint16_t*)(x21) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x50)) = 0;
                            *(int64_t*)((char*)(x27) + 0x48) = 0;
                        }
                        sub_5c4644(x21, 0);
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(local_90);
                        *(int64_t*)((char*)(local_90) + 0x8) = 0;
                        *(int64_t*)((char*)(local_90) + 0x10) = 0;
                        *(int64_t*)(local_90) = 0;
                        *(__int128*)((char*)((x27 + 96)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                        *(__int128*)((x27 + 96)) = *(__int128*)(local_88);
                        *(int64_t*)((char*)(x27) + 0x80) = local_128;
                        *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(local_130));
                        RtWeakPtr_Reset_0x14d9154(local_a0);
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    }
                }
                if (((int32_t)x24) == 0) {
                    auto call_75_1 = sub_65b390(x23, x22, x25, x26, local_68);
                    x8 = (int64_t)((((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    x19 = (int64_t)(((int32_t)(call_75_1)));
                    if ((x26 - *(int64_t*)(x25)) >= -143) {
                        auto v76_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x0 = (int64_t)((x25 + (((uint64_t)(v76_1) >> 1) << 3)));
                        int64_t prev_x8_76 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (((uint64_t)(v76_1) >> 1) << 3))));
                        x9 = (int64_t)(((prev_x8_76 + 1) - (((uint64_t)(v76_1) >> 1) * 28)));
                    } else {
                        auto v77_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v77_2 = (v77_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v77_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v77_4 = (v77_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x0 = (int64_t)((x25 + (v77_2 << 3)));
                        int64_t prev_x8_77 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (v77_2 << 3))));
                        x9 = (int64_t)((27 - ((26 - prev_x8_77) - (v77_4 * 28))));
                    }
                    auto call_78_1 = sub_65b390(x0, (x8 + (x9 * 144)), x20, x28, local_68);
                    x0 = (int64_t)(call_78_1);
                    if (((x0) & 1) != 0) goto loc_658d3c;
                    if ((((int32_t)x19) & 1) != 0) goto loc_658d58;
                }
                if (x26 != x22) {
                    auto v81_1 = ((int64_t)(((__int128)(int64_t)((x22 - *(int64_t*)(x23))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v81_2 = ((((int64_t)((x25 - x23)) >> 3) * 28) + (((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    x8 = (int64_t)((v81_2 + (((int64_t)(v81_1) >> 3) + ((uint64_t)(v81_1) >> 63))));
                    if (x26 == x28) goto loc_658720;
                    loc_6586b0: // loop header
                    auto v82_1 = ((int64_t)(((__int128)(int64_t)((x26 - *(int64_t*)(x25))) * (__int128)0xf1c71c71c71c71c7) >> 64));
                    auto v82_2 = ((((int64_t)((x20 - x25)) >> 3) * 28) + (((int64_t)((x28 - *(int64_t*)(x20))) >> 4) * 0x8e38e38e38e38e39));
                    if (x8 >= (v82_2 + (((int64_t)(v82_1) >> 3) + ((uint64_t)(v82_1) >> 63)))) goto loc_65872c;
                    goto loc_658d08;
                }
                x8 = 0;
                if (x26 != x28) goto loc_6586b0;
                loc_658720:
                if (x8 >= 0) {
                    loc_65872c:
                    x8 = (int64_t)((((int64_t)((x26 - *(int64_t*)(x25))) >> 4) * 0x8e38e38e38e38e39));
                    if ((x26 - *(int64_t*)(x25)) >= -143) {
                        auto v87_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                        x0 = (int64_t)((x25 + (((uint64_t)(v87_1) >> 1) << 3)));
                        int64_t prev_x8_87 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (((uint64_t)(v87_1) >> 1) << 3))));
                        x9 = (int64_t)(((prev_x8_87 + 1) - (((uint64_t)(v87_1) >> 1) * 28)));
                    } else {
                        auto v88_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                        auto v88_2 = (v88_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                        auto v88_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                        auto v88_4 = (v88_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                        x0 = (int64_t)((x25 + (v88_2 << 3)));
                        int64_t prev_x8_88 = x8;
                        x8 = (int64_t)(*(int64_t*)((x25 + (v88_2 << 3))));
                        x9 = (int64_t)((27 - ((26 - prev_x8_88) - (v88_4 * 28))));
                    }
                    auto call_89_1 = sub_657ab8(x0, (x8 + (x9 * 144)), x20, x28, local_68);
                    x0 = (int64_t)(call_89_1);
                    x28 = (int64_t)(x26);
                    if (x28 != x22) goto loc_657b68;
                    goto loc_658ea4;
                }
                loc_658d08:
                auto call_139_1 = sub_657ab8(x23, x22, x25, x26, local_68);
                x0 = (int64_t)(call_139_1);
                x22 = (int64_t)((x26 + 144));
                x23 = (int64_t)(x25);
                if ((x22 - *(int64_t*)(x23)) != 4032) goto loc_657b34;
                goto loc_657b2c;
            }
            return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1b95848) + (x10 << 2)) + g_data_0x1b95848)))(x0);
        }
        loc_658ea4: // loop header
        return x0;
        loc_657b2c: // loop header
        x22 = (int64_t)(*(int64_t*)((x25 + 0x8)));
        x23 = (int64_t)((x25 + 0x8));
        goto loc_657b34;
        loc_657d50:
        auto v17_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v17_2 = (v17_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v17_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v17_4 = (v17_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x2 = (int64_t)((x23 + (v17_2 << 3)));
        x9 = (int64_t)(*(int64_t*)((x23 + (v17_2 << 3))));
        x11 = (int64_t)((27 - ((27 - x11) - (v17_4 * 28))));
        loc_657da4:
        x3 = (int64_t)((x9 + (x11 * 144)));
        x10 = (int64_t)((x10 + (((int64_t)((x27 - *(int64_t*)(x8))) >> 4) * 0x8e38e38e38e38e39)));
        if (x10 >= 1) {
            auto v19_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x10) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x9 = (int64_t)(*(int64_t*)((x8 + (((uint64_t)(v19_1) >> 1) << 3))));
            x10 = (int64_t)((x10 - (((uint64_t)(v19_1) >> 1) * 28)));
        } else {
            auto v20_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v20_2 = (v20_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v20_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v20_4 = (v20_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((27 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x9 = (int64_t)(*(int64_t*)((x8 + (v20_2 << 3))));
            x10 = (int64_t)((27 - ((27 - x10) - (v20_4 * 28))));
        }
        loc_657e60:
        auto call_22_1 = sub_65a5b0(x23, x22, x2, x3, x8, x27);
        x0 = (int64_t)(call_22_1);
        goto loc_657e80;
        loc_6580f4: // loop header
        int64_t prev_x25_43 = x25;
        x25 = (int64_t)((x25 + 0x8));
        x26 = (int64_t)(*(int64_t*)((prev_x25_43 + 0x8)));
        goto loc_6580f8;
        loc_658810:
        x24 = (int64_t)((x22 + 144));
        if ((x24 - *(int64_t*)(x23)) == 4032) {
            int64_t prev_x23_92 = x23;
            x23 = (int64_t)((x23 + 0x8));
            x24 = (int64_t)(*(int64_t*)((prev_x23_92 + 0x8)));
        }
        x25 = (int64_t)(local_70);
        if (*(int64_t*)(x25) != x28) {
            x27 = (int64_t)(x28);
        } else {
            int64_t prev_x25_95 = x25;
            x25 = (int64_t)((x25 - 0x8));
            x27 = (int64_t)((*(int64_t*)((prev_x25_95 - 0x8)) + 4032));
        }
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((x27 - 0x90))); // 0x658858
        x26 = (int64_t)((x27 - 0x90));
        if (s0 < *(float*)(x26)) {
            loc_658860: // loop header
            if (x26 != x24) goto loc_658a8c;
            goto loc_658ea4;
        }
        loc_658870: // loop header
        if (x26 != x24) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)(x24)); // 0x65887c
            if (s0 >= *(float*)(x24)) {
                x24 = (int64_t)((x24 + 144));
                if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658870;
                goto loc_65886c;
            }
            local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
            *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0x1c);
            *(__int128*)(local_98) = *(__int128*)((char*)(x24) + 0x10);
            local_d8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
            sub_14d90ec(local_a0, (x24 + 56));
            *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x24) + 0x50);
            *(__int128*)(local_90) = *(__int128*)((char*)(x24) + 0x40);
            *(int64_t*)((char*)(x24) + 0x48) = 0;
            *(int64_t*)((char*)(x24) + 0x50) = 0;
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x24) + 0x6c);
            *(__int128*)(local_88) = *(__int128*)((char*)(x24) + 0x60);
            local_128 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
            local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x88))));
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x90)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x27) - 0x74);
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x27) - 0x80);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x27) - 0x60);
            sub_14d91c8((x24 + 56), (x27 - 88));
            x20 = (int64_t)(&vtable_Sexy_Delegate1_float);
            x21 = (int64_t)((x27 - 88));
            x22 = (int64_t)((x24 + 64));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x50)) = 0;
                *(int64_t*)((char*)(x24) + 0x48) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 - 80)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x27 - 80));
            *(int64_t*)((char*)((x27 - 80)) + 0x8) = 0;
            *(int64_t*)((char*)((x27 - 80)) + 0x10) = 0;
            *(int64_t*)((x27 - 80)) = 0;
            *(__int128*)((char*)((x24 + 96)) + 0xc) = *(__int128*)((char*)(x27) - 0x24);
            *(__int128*)((x24 + 96)) = *(__int128*)((char*)(x27) - 0x30);
            *(int64_t*)((char*)(x24) + 0x80) = *(int64_t*)((char*)(x27) - 0x10);
            *(uint8_t*)((char*)(x24) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
            *(int32_t*)((char*)(x27) - 0x90) = ((int32_t)(local_a8));
            *(__int128*)((char*)((x27 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
            *(__int128*)((x27 - 128)) = *(__int128*)(local_98);
            *(int64_t*)((char*)(x27) - 0x60) = local_d8;
            sub_14d91c8(x21, local_a0);
            x19 = (int64_t)((x27 - 80));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                *(uint16_t*)(x19) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x27) - 0x40)) = 0;
                *(int64_t*)((char*)(x27) - 0x48) = 0;
            }
            sub_5c4644(x19, 0);
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
            *(__int128*)(x19) = *(__int128*)(local_90);
            *(int64_t*)((char*)(local_90) + 0x8) = 0;
            *(int64_t*)((char*)(local_90) + 0x10) = 0;
            *(int64_t*)(local_90) = 0;
            *(__int128*)((char*)((x27 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
            *(__int128*)((x27 - 48)) = *(__int128*)(local_88);
            *(int64_t*)((char*)(x27) - 0x10) = local_128;
            *(uint8_t*)((char*)(x27) - 0x8) = ((int32_t)(local_130));
            auto call_110_2 = RtWeakPtr_Reset_0x14d9154(local_a0);
            x0 = (int64_t)(call_110_2);
            x24 = (int64_t)((x24 + 144));
            if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658860;
            int64_t prev_x23_111 = x23;
            x23 = (int64_t)((x23 + 0x8));
            x24 = (int64_t)(*(int64_t*)((prev_x23_111 + 0x8)));
            if (x26 == *(int64_t*)(x23)) {
            } else {
                loc_658a8c: // loop header
                s0 = (float)(*(float*)(x22));
                loc_658a98: // loop header
                nzcv = arm64_fcmp_nzcv(s0, *(float*)(x24)); // 0x658a9c
                if (s0 >= *(float*)(x24)) {
                    x24 = (int64_t)((x24 + 144));
                    if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658a98;
                    goto loc_658a94;
                }
                x8 = (int64_t)(*(int64_t*)(x25));
                do {
                    if (x26 != x8) {
                        x27 = (int64_t)(x26);
                    } else {
                        x8 = (int64_t)(*(int64_t*)((x25 - 0x8)));
                        int64_t prev_x25_122 = x25;
                        x25 = (int64_t)((x25 - 0x8));
                        x26 = (int64_t)((*(int64_t*)((prev_x25_122 - 0x8)) + 4032));
                        x27 = (int64_t)((*(int64_t*)((prev_x25_122 - 0x8)) + 4032));
                    }
                    nzcv = arm64_fcmp_nzcv(s0, *(float*)((x26 - 0x90))); // 0x658ae0
                    x26 = (int64_t)((x26 - 0x90));
                } while (s0 < *(float*)(x26));
                if ((uint64_t)(x25) <= (uint64_t)(x23)) {
                    x8 = 4;
                    if ((nzcv & 4u) == 0u) goto loc_658ce0;
                    if ((uint64_t)(x26) <= (uint64_t)(x24)) goto loc_658ce0;
                }
                local_a8 = (int64_t)(((int32_t)(*(int32_t*)(x24))));
                *(__int128*)((char*)(local_98) + 0xc) = *(__int128*)((char*)(x24) + 0x1c);
                *(__int128*)(local_98) = *(__int128*)((char*)(x24) + 0x10);
                local_d8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x30));
                sub_14d90ec(local_a0, (x24 + 56));
                *(int64_t*)((char*)(local_90) + 0x10) = *(int64_t*)((char*)(x24) + 0x50);
                *(__int128*)(local_90) = *(__int128*)((char*)(x24) + 0x40);
                *(int64_t*)((char*)(x24) + 0x48) = 0;
                *(int64_t*)((char*)(x24) + 0x50) = 0;
                *(int64_t*)((char*)(x24) + 0x40) = 0;
                *(__int128*)((char*)(local_88) + 0xc) = *(__int128*)((char*)(x24) + 0x6c);
                *(__int128*)(local_88) = *(__int128*)((char*)(x24) + 0x60);
                local_128 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
                local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x24) + 0x88))));
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x90)));
                *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x27) - 0x74);
                *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x27) - 0x80);
                *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x27) - 0x60);
                sub_14d91c8((x24 + 56), (x27 - 88));
                x20 = (int64_t)(&vtable_Sexy_Delegate1_float);
                x21 = (int64_t)((x27 - 88));
                x22 = (int64_t)((x24 + 64));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                    *(uint16_t*)(x22) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x24) + 0x50)) = 0;
                    *(int64_t*)((char*)(x24) + 0x48) = 0;
                }
                sub_5c4644(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x27 - 80)) + 0x10);
                *(__int128*)(x22) = *(__int128*)((x27 - 80));
                *(int64_t*)((char*)((x27 - 80)) + 0x8) = 0;
                *(int64_t*)((char*)((x27 - 80)) + 0x10) = 0;
                *(int64_t*)((x27 - 80)) = 0;
                *(__int128*)((char*)((x24 + 96)) + 0xc) = *(__int128*)((char*)(x27) - 0x24);
                *(__int128*)((x24 + 96)) = *(__int128*)((char*)(x27) - 0x30);
                *(int64_t*)((char*)(x24) + 0x80) = *(int64_t*)((char*)(x27) - 0x10);
                *(uint8_t*)((char*)(x24) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x8)));
                *(int32_t*)((char*)(x27) - 0x90) = ((int32_t)(local_a8));
                *(__int128*)((char*)((x27 - 128)) + 0xc) = *(__int128*)((char*)(local_98) + 0xc);
                *(__int128*)((x27 - 128)) = *(__int128*)(local_98);
                *(int64_t*)((char*)(x27) - 0x60) = local_d8;
                sub_14d91c8(x21, local_a0);
                x19 = (int64_t)((x27 - 80));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                    *(uint16_t*)(x19) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x27) - 0x40)) = 0;
                    *(int64_t*)((char*)(x27) - 0x48) = 0;
                }
                sub_5c4644(x19, 0);
                *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(local_90) + 0x10);
                *(__int128*)(x19) = *(__int128*)(local_90);
                *(int64_t*)((char*)(local_90) + 0x8) = 0;
                *(int64_t*)((char*)(local_90) + 0x10) = 0;
                *(int64_t*)(local_90) = 0;
                *(__int128*)((char*)((x27 - 48)) + 0xc) = *(__int128*)((char*)(local_88) + 0xc);
                *(__int128*)((x27 - 48)) = *(__int128*)(local_88);
                *(int64_t*)((char*)(x27) - 0x10) = local_128;
                *(uint8_t*)((char*)(x27) - 0x8) = ((int32_t)(local_130));
                auto call_133_2 = RtWeakPtr_Reset_0x14d9154(local_a0);
                x0 = (int64_t)(call_133_2);
                x24 = (int64_t)((x24 + 144));
                if ((x24 - *(int64_t*)(x23)) != 4032) goto loc_658a8c;
                goto loc_658a88;
            }
        }
        goto loc_658ea4;
        loc_65886c: // loop header
        int64_t prev_x23_99 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_99 + 0x8)));
        goto loc_658870;
        loc_658a88: // loop header
        int64_t prev_x23_113 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_113 + 0x8)));
        goto loc_658a8c;
        loc_658a94: // loop header
        int64_t prev_x23_115 = x23;
        x23 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(*(int64_t*)((prev_x23_115 + 0x8)));
        goto loc_658a98;
        loc_658ce0:
        x22 = (int64_t)(x24);
        loc_658ce4: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_657b34;
        }
        goto loc_658ea4;
        loc_658d3c:
        x8 = (int64_t)((((((int32_t)x19) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x20 : x25));
        x28 = (int64_t)((((((int32_t)x19) & 1) != 0) ? x28 : x26));
        goto loc_658ce4;
        loc_658d58:
        x22 = (int64_t)((x26 + 144));
        if ((x22 - *(int64_t*)(x25)) == 4032) {
            x22 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x25 = (int64_t)((x25 + 0x8));
        }
        x8 = 2;
        x23 = (int64_t)(x25);
        goto loc_658ce4;
        loc_658e90:
        auto call_151_1 = sub_65ae48(x23, x22, x2, x28, local_68);
        x0 = (int64_t)(call_151_1);
        goto loc_658ea4;
        // 0x657ab8..0x6594cc: 1669 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 47 stack-frame save/restore/adjust; 195 basic blocks (14 unwind)
    }

    // helper @ 0x6594cc (2640 bytes, 660 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6594cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_84 = 0, local_98 = 0, local_a0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x659510
        x19 = (int64_t)(arg5);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        x26 = (int64_t)(__tp_idr_el0());
        s0 = (float)(*(float*)(arg3));
        s1 = (float)(*(float*)(arg5));
        if (*(float*)(x20) < *(float*)(x21)) {
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0x659518
            if (s1 >= s0) goto loc_6596bc;
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg1 + 56), (arg5 + 56));
            x20 = (int64_t)(((char*)(&local_18) + 56));
            x22 = (int64_t)((arg5 + 56));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_659790;
            *(uint16_t*)(x24) = 0;
            goto loc_65979c;
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0x6595e8
        if (s1 < s0) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg3) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg3) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg3 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg3) + 0x40);
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
            *(int64_t*)((char*)(arg3) + 0x50) = 0;
            *(int64_t*)((char*)(arg3) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg3) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg3) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg3 + 56), (arg5 + 56));
            x22 = (int64_t)((arg3 + 56));
            x23 = (int64_t)((arg3 + 64));
            x24 = (int64_t)(((char*)(&local_18) + 56));
            x25 = (int64_t)((arg5 + 56));
            x27 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_65982c;
            *(uint16_t*)(x23) = 0;
            goto loc_659838;
        }
        x0 = 0;
        loc_659e44:
        return x0;
        loc_6596bc:
        local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
        local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
        sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
        local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        *(int64_t*)((char*)(arg1) + 0x50) = 0;
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
        *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
        local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
        local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
        *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(arg3) + 0x1c);
        *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(arg3) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
        sub_14d91c8((arg1 + 56), (arg3 + 56));
        x22 = (int64_t)((arg3 + 56));
        x24 = (int64_t)(((char*)(&local_18) + 56));
        x25 = (int64_t)((arg1 + 64));
        x26 = (int64_t)(&vtable_Sexy_Delegate1_float);
        x27 = (int64_t)(&local_18);
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((arg3 + 64)) + 0x10);
        *(__int128*)(x25) = *(__int128*)((arg3 + 64));
        *(int64_t*)((char*)((arg3 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg3 + 64)) + 0x10) = 0;
        *(int64_t*)((arg3 + 64)) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(arg3) + 0x6c);
        *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(arg3) + 0x60);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg3 + 16)) + 0xc) = *(__int128*)((char*)((x27 + 16)) + 0xc);
        *(__int128*)((arg3 + 16)) = *(__int128*)((x27 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_48;
        sub_14d91c8(x22, x24);
        x23 = (int64_t)((arg3 + 64));
        x28 = (int64_t)((arg3 + 16));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x27 + 64));
        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
        *(int64_t*)((x27 + 64)) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)((x27 + 96)) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)((x27 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x24);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x659b78
        x27 = (int64_t)((arg3 + 96));
        if (*(float*)(arg5) < *(float*)(arg3)) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(x28) + 0xc);
            *(__int128*)(&local_28) = *(__int128*)(x28);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), x22);
            local_68 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            *(__int128*)(&local_58) = *(__int128*)(x23);
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(x27) + 0xc);
            *(__int128*)(&local_78) = *(__int128*)(x27);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)(arg5) + 0x1c);
            *(__int128*)(x28) = *(__int128*)((char*)(arg5) + 0x10);
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8(x22, (arg5 + 56));
            x21 = (int64_t)(((char*)(&local_18) + 56));
            x24 = (int64_t)((arg5 + 56));
            x25 = (int64_t)(&local_18);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_659cd4;
            *(uint16_t*)(x23) = 0;
            goto loc_659ce0;
        }
        loc_659c38:
        x0 = 1;
        loc_659dd0:
        goto loc_659e44;
        loc_659790:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_65979c:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x22, x20);
        x23 = (int64_t)((arg5 + 64));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x20);
        x0 = 1;
        goto loc_659e44;
        loc_65982c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_659838:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)((arg3 + 96)) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x27 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x27 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x25, x24);
        x26 = (int64_t)((arg5 + 64));
        x28 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(uint16_t*)(x26) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
        *(__int128*)(x26) = *(__int128*)((x27 + 64));
        *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
        *(int64_t*)((x27 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x27 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x27 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x24);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x659a3c
        if (*(float*)(arg3) < *(float*)(arg1)) {
            local_18 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x10);
            local_48 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_18) + 56), (arg1 + 56));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x60);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_a0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((arg1 + 56), x22);
            x19 = (int64_t)(((char*)(&local_18) + 56));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_18);
            x26 = (int64_t)((arg3 + 16));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_659c40;
            *(uint16_t*)(x24) = 0;
            goto loc_659c4c;
        }
        goto loc_659c38;
        loc_659c40:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_659c4c:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
        *(__int128*)(x24) = *(__int128*)(x23);
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        *(int64_t*)(x23) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((arg1 + 96)) = *(__int128*)(x28);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_18));
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_48;
        sub_14d91c8(x22, x19);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x19);
        x0 = 2;
        goto loc_659dd0;
        loc_659cd4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_659ce0:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((arg5 + 64)) + 0x10);
        *(__int128*)(x23) = *(__int128*)((arg5 + 64));
        *(int64_t*)((char*)((arg5 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg5 + 64)) + 0x10) = 0;
        *(int64_t*)((arg5 + 64)) = 0;
        *(__int128*)((char*)(x27) + 0xc) = *(__int128*)((char*)(arg5) + 0x6c);
        *(__int128*)(x27) = *(__int128*)((char*)(arg5) + 0x60);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_18));
        *(__int128*)((char*)((arg5 + 16)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
        *(__int128*)((arg5 + 16)) = *(__int128*)((x25 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_48;
        sub_14d91c8(x24, x21);
        x22 = (int64_t)((arg5 + 64));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((x25 + 64));
        *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
        *(int64_t*)((x25 + 64)) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)((x25 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_98;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_a0));
        RtWeakPtr_Reset_0x14d9154(x21);
        x0 = 2;
        goto loc_659e44;
        // 0x6594cc..0x659f1c: 660 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 57 basic blocks (5 unwind)
    }

    // helper @ 0x659f1c (1684 bytes, 421 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_659f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_120 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_44 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_94 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_6594cc(arg0, arg1, arg2, arg3, arg4, arg5, local_120);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg7), *(float*)(arg5)); // 0x659f68
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg5);
        x25 = (int64_t)(arg7);
        if (*(float*)(x25) < *(float*)(x22)) {
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
            *(__int128*)(&local_44) = *(__int128*)((char*)(arg5) + 0x1c);
            local_14 = (int64_t)(((int32_t)x0));
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg5) + 0x10);
            local_58 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x30));
            sub_14d90ec(((char*)(&local_28) + 56), (arg5 + 56));
            local_78 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x50));
            *(__int128*)(&local_68) = *(__int128*)((char*)(arg5) + 0x40);
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
            *(int64_t*)((char*)(arg5) + 0x50) = 0;
            *(int64_t*)((char*)(arg5) + 0x40) = 0;
            *(__int128*)(&local_94) = *(__int128*)((char*)(arg5) + 0x6c);
            *(__int128*)(&local_88) = *(__int128*)((char*)(arg5) + 0x60);
            local_a8 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x80));
            local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88))));
            *(int32_t*)(arg5) = ((int32_t)(*(int32_t*)(arg7)));
            *(__int128*)((char*)(arg5) + 0x1c) = *(__int128*)((char*)(arg7) + 0x1c);
            *(__int128*)((char*)(arg5) + 0x10) = *(__int128*)((char*)(arg7) + 0x10);
            *(int64_t*)((char*)(arg5) + 0x30) = *(int64_t*)((char*)(arg7) + 0x30);
            sub_14d91c8((arg5 + 56), (arg7 + 56));
            x23 = (int64_t)(&local_28);
            x24 = (int64_t)((arg5 + 64));
            x26 = (int64_t)(((char*)(&local_28) + 56));
            x27 = (int64_t)((arg7 + 56));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
                *(int64_t*)((char*)(arg5) + 0x48) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((arg7 + 64)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((arg7 + 64));
            *(int64_t*)((char*)((arg7 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((arg7 + 64)) + 0x10) = 0;
            *(int64_t*)((arg7 + 64)) = 0;
            *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)(arg7) + 0x6c);
            *(__int128*)((arg5 + 96)) = *(__int128*)((char*)(arg7) + 0x60);
            *(int64_t*)((char*)(arg5) + 0x80) = *(int64_t*)((char*)(arg7) + 0x80);
            *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88)));
            *(int32_t*)(arg7) = ((int32_t)(local_28));
            *(__int128*)((char*)((arg7 + 16)) + 0xc) = *(__int128*)((char*)((x23 + 16)) + 0xc);
            *(__int128*)((arg7 + 16)) = *(__int128*)((x23 + 16));
            *(int64_t*)((char*)(arg7) + 0x30) = local_58;
            sub_14d91c8(x27, x26);
            x19 = (int64_t)((arg5 + 96));
            x28 = (int64_t)((arg7 + 64));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(uint16_t*)(x28) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
                *(int64_t*)((char*)(arg7) + 0x48) = 0;
            }
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((x23 + 64)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((x23 + 64));
            *(int64_t*)((char*)((x23 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + 64)) + 0x10) = 0;
            *(int64_t*)((x23 + 64)) = 0;
            *(__int128*)((char*)((arg7 + 96)) + 0xc) = *(__int128*)((char*)((x23 + 96)) + 0xc);
            *(__int128*)((arg7 + 96)) = *(__int128*)((x23 + 96));
            *(int64_t*)((char*)(arg7) + 0x80) = local_a8;
            *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(local_b0));
            RtWeakPtr_Reset_0x14d9154(x26);
            nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x65a14c
            if (*(float*)(arg5) < *(float*)(arg3)) {
                local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
                *(__int128*)(&local_44) = *(__int128*)((char*)(arg3) + 0x1c);
                *(__int128*)(&local_38) = *(__int128*)((char*)(arg3) + 0x10);
                local_58 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
                sub_14d90ec(((char*)(&local_28) + 56), (arg3 + 56));
                local_78 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
                *(__int128*)(&local_68) = *(__int128*)((char*)(arg3) + 0x40);
                *(int64_t*)((char*)(arg3) + 0x48) = 0;
                *(int64_t*)((char*)(arg3) + 0x50) = 0;
                *(int64_t*)((char*)(arg3) + 0x40) = 0;
                *(__int128*)(&local_94) = *(__int128*)((char*)(arg3) + 0x6c);
                *(__int128*)(&local_88) = *(__int128*)((char*)(arg3) + 0x60);
                local_a8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
                local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
                *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
                *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)((arg5 + 16)) + 0xc);
                *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((arg5 + 16));
                *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
                sub_14d91c8((arg3 + 56), local_20);
                x23 = (int64_t)(&local_28);
                x25 = (int64_t)((arg5 + 16));
                x26 = (int64_t)((arg3 + 64));
                x27 = (int64_t)(((char*)(&local_28) + 56));
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) goto loc_65a22c;
                *(uint16_t*)(x26) = 0;
                goto loc_65a238;
            }
            x0 = (int64_t)((((int32_t)(local_14)) + 1));
            loc_65a504:
        }
        return x0;
        loc_65a22c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_65a238:
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x26) = *(__int128*)(x24);
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_28));
        *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)((x23 + 16)) + 0xc);
        *(__int128*)(x25) = *(__int128*)((x23 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_58;
        sub_14d91c8(local_20, x27);
        x28 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x23 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((x23 + 64));
        *(int64_t*)((char*)((x23 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x23 + 64)) + 0x10) = 0;
        *(int64_t*)((x23 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x23 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x23 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_a8;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_b0));
        RtWeakPtr_Reset_0x14d9154(x27);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(arg1)); // 0x65a328
        if (*(float*)(arg3) < *(float*)(arg1)) {
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_44) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_38) = *(__int128*)((char*)(arg1) + 0x10);
            local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_28) + 56), (arg1 + 56));
            local_78 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            *(__int128*)(&local_68) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_94) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_88) = *(__int128*)((char*)(arg1) + 0x60);
            local_a8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_b0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((arg1 + 56), &vtable_Sexy_Delegate1_float);
            x19 = (int64_t)(&local_28);
            x22 = (int64_t)(((char*)(&local_28) + 56));
            x23 = (int64_t)((arg1 + 64));
            x24 = (int64_t)((arg3 + 16));
            x25 = (int64_t)(&vtable_Sexy_Delegate1_float);
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) goto loc_65a408;
            *(uint16_t*)(x23) = 0;
            goto loc_65a414;
        }
        x0 = (int64_t)((((int32_t)(local_14)) + 2));
        goto loc_65a504;
        loc_65a408:
        *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
        *(int64_t*)((char*)(arg1) + 0x48) = 0;
        loc_65a414:
        sub_5c4644(x23, 0);
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x26);
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        *(int64_t*)(x26) = 0;
        *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x28) + 0xc);
        *(__int128*)((arg1 + 96)) = *(__int128*)(x28);
        *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_28));
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)((x19 + 16)) + 0xc);
        *(__int128*)(x24) = *(__int128*)((x19 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_58;
        sub_14d91c8(x25, x22);
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(uint16_t*)(x26) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x26, 0);
        *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((x19 + 64)) + 0x10);
        *(__int128*)(x26) = *(__int128*)((x19 + 64));
        *(int64_t*)((char*)((x19 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x19 + 64)) + 0x10) = 0;
        *(int64_t*)((x19 + 64)) = 0;
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x19 + 96)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x19 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_a8;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_b0));
        RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)((((int32_t)(local_14)) + 3));
        goto loc_65a504;
        // 0x659f1c..0x65a5b0: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0x65a5b0 (2200 bytes, 550 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65a5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_138 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a4 = 0, local_b8 = 0, local_c0 = 0;
        auto call_0_1 = sub_659f1c();
        nzcv = arm64_fcmp_nzcv(*(float*)(local_138), *(float*)(arg7)); // 0x65a600
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(local_138);
        x22 = (int64_t)(arg5);
        x23 = (int64_t)(arg7);
        if (*(float*)(x21) < *(float*)(x23)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg7))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg7) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg7) + 0x10);
            local_24 = (int64_t)(((int32_t)x0));
            local_68 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (arg7 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg7) + 0x40);
            *(int64_t*)((char*)(arg7) + 0x48) = 0;
            *(int64_t*)((char*)(arg7) + 0x50) = 0;
            *(int64_t*)((char*)(arg7) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(arg7) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(arg7) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88))));
            *(int32_t*)(arg7) = ((int32_t)(*(int32_t*)(x21)));
            *(__int128*)((char*)(arg7) + 0x1c) = *(__int128*)((char*)(x21) + 0x1c);
            *(__int128*)((char*)(arg7) + 0x10) = *(__int128*)((char*)(x21) + 0x10);
            *(int64_t*)((char*)(arg7) + 0x30) = *(int64_t*)((char*)(x21) + 0x30);
            sub_14d91c8((arg7 + 56), (x21 + 56));
            x24 = (int64_t)(&local_38);
            x25 = (int64_t)((arg7 + 64));
            x26 = (int64_t)(((char*)(&local_38) + 56));
            x27 = (int64_t)((x21 + 56));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(uint16_t*)(x25) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
                *(int64_t*)((char*)(arg7) + 0x48) = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
            *(__int128*)(x25) = *(__int128*)((x21 + 64));
            *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
            *(int64_t*)((x21 + 64)) = 0;
            *(__int128*)((char*)((arg7 + 96)) + 0xc) = *(__int128*)((char*)(x21) + 0x6c);
            *(__int128*)((arg7 + 96)) = *(__int128*)((char*)(x21) + 0x60);
            *(int64_t*)((char*)(arg7) + 0x80) = *(int64_t*)((char*)(x21) + 0x80);
            *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x88)));
            *(int32_t*)(x21) = ((int32_t)(local_38));
            *(__int128*)((char*)((x21 + 16)) + 0xc) = *(__int128*)((char*)((x24 + 16)) + 0xc);
            *(__int128*)((x21 + 16)) = *(__int128*)((x24 + 16));
            *(int64_t*)((char*)(x21) + 0x30) = local_68;
            sub_14d91c8(x27, x26);
            x19 = (int64_t)((arg7 + 96));
            x28 = (int64_t)((x21 + 64));
            if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                *(uint16_t*)(x28) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
            }
            sub_5c4644(x28, 0);
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)((x24 + 64)) + 0x10);
            *(__int128*)(x28) = *(__int128*)((x24 + 64));
            *(int64_t*)((char*)((x24 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 64)) + 0x10) = 0;
            *(int64_t*)((x24 + 64)) = 0;
            *(__int128*)((char*)((x21 + 96)) + 0xc) = *(__int128*)((char*)((x24 + 96)) + 0xc);
            *(__int128*)((x21 + 96)) = *(__int128*)((x24 + 96));
            *(int64_t*)((char*)(x21) + 0x80) = local_b8;
            *(uint8_t*)((char*)(x21) + 0x88) = ((int32_t)(local_c0));
            RtWeakPtr_Reset_0x14d9154(x26);
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), *(float*)(arg5)); // 0x65a7e8
            if (*(float*)(arg7) < *(float*)(arg5)) {
                local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg5))));
                *(__int128*)(&local_54) = *(__int128*)((char*)(arg5) + 0x1c);
                *(__int128*)(&local_48) = *(__int128*)((char*)(arg5) + 0x10);
                local_68 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x30));
                sub_14d90ec(((char*)(&local_38) + 56), (arg5 + 56));
                local_88 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x50));
                *(__int128*)(&local_78) = *(__int128*)((char*)(arg5) + 0x40);
                *(int64_t*)((char*)(arg5) + 0x48) = 0;
                *(int64_t*)((char*)(arg5) + 0x50) = 0;
                *(int64_t*)((char*)(arg5) + 0x40) = 0;
                *(__int128*)(&local_a4) = *(__int128*)((char*)(arg5) + 0x6c);
                *(__int128*)(&local_98) = *(__int128*)((char*)(arg5) + 0x60);
                local_b8 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x80));
                local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88))));
                *(int32_t*)(arg5) = ((int32_t)(*(int32_t*)(arg7)));
                *(__int128*)((char*)(arg5) + 0x1c) = *(__int128*)((char*)((arg7 + 16)) + 0xc);
                *(__int128*)((char*)(arg5) + 0x10) = *(__int128*)((arg7 + 16));
                *(int64_t*)((char*)(arg5) + 0x30) = *(int64_t*)((char*)(arg7) + 0x30);
                sub_14d91c8((arg5 + 56), local_30);
                x21 = (int64_t)(&local_38);
                x24 = (int64_t)((arg7 + 16));
                x27 = (int64_t)((arg5 + 64));
                x28 = (int64_t)(((char*)(&local_38) + 56));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) goto loc_65a8c8;
                *(uint16_t*)(x27) = 0;
                goto loc_65a8d4;
            }
            x0 = (int64_t)((((int32_t)(local_24)) + 1));
            loc_65ad78:
        }
        return x0;
        loc_65a8c8:
        *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
        *(int64_t*)((char*)(arg5) + 0x48) = 0;
        loc_65a8d4:
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
        *(__int128*)(x27) = *(__int128*)(x25);
        *(int64_t*)((char*)(x25) + 0x8) = 0;
        *(int64_t*)((char*)(x25) + 0x10) = 0;
        *(int64_t*)(x25) = 0;
        *(__int128*)((char*)((arg5 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((arg5 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(arg5) + 0x80) = *(int64_t*)((char*)(arg7) + 0x80);
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg7) + 0x88)));
        *(int32_t*)(arg7) = ((int32_t)(local_38));
        *(__int128*)((char*)(x24) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x24) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg7) + 0x30) = local_68;
        sub_14d91c8(local_30, x28);
        x26 = (int64_t)((arg5 + 96));
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            *(uint16_t*)(x25) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg7) + 0x50)) = 0;
            *(int64_t*)((char*)(arg7) + 0x48) = 0;
        }
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x25) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg7) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg7) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x28);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg5), *(float*)(arg3)); // 0x65a9c4
        if (*(float*)(arg5) < *(float*)(arg3)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(arg3))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg3) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg3) + 0x10);
            local_68 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (arg3 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg3) + 0x40);
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
            *(int64_t*)((char*)(arg3) + 0x50) = 0;
            *(int64_t*)((char*)(arg3) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(arg3) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(arg3) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88))));
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)(arg5)));
            *(__int128*)((char*)(arg3) + 0x1c) = *(__int128*)((char*)((arg5 + 16)) + 0xc);
            *(__int128*)((char*)(arg3) + 0x10) = *(__int128*)((arg5 + 16));
            *(int64_t*)((char*)(arg3) + 0x30) = *(int64_t*)((char*)(arg5) + 0x30);
            sub_14d91c8((arg3 + 56), local_10);
            x21 = (int64_t)(&local_38);
            x23 = (int64_t)((arg3 + 56));
            x24 = (int64_t)((arg3 + 64));
            x25 = (int64_t)(((char*)(&local_38) + 56));
            x28 = (int64_t)((arg5 + 16));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) goto loc_65aaa0;
            *(uint16_t*)(x24) = 0;
            goto loc_65aaac;
        }
        x0 = (int64_t)((((int32_t)(local_24)) + 2));
        goto loc_65ad78;
        loc_65aaa0:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
        *(int64_t*)((char*)(arg3) + 0x48) = 0;
        loc_65aaac:
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x27) + 0x10);
        *(__int128*)(x24) = *(__int128*)(x27);
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        *(int64_t*)(x27) = 0;
        *(__int128*)((char*)((arg3 + 96)) + 0xc) = *(__int128*)((char*)(x26) + 0xc);
        *(__int128*)((arg3 + 96)) = *(__int128*)(x26);
        *(int64_t*)((char*)(arg3) + 0x80) = *(int64_t*)((char*)(arg5) + 0x80);
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg5) + 0x88)));
        *(int32_t*)(arg5) = ((int32_t)(local_38));
        *(__int128*)((char*)(x28) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x28) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg5) + 0x30) = local_68;
        sub_14d91c8(local_10, x25);
        x19 = (int64_t)((arg3 + 96));
        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
            *(uint16_t*)(x27) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg5) + 0x50)) = 0;
            *(int64_t*)((char*)(arg5) + 0x48) = 0;
        }
        sub_5c4644(x27, 0);
        *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x27) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg5) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg5) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x25);
        nzcv = arm64_fcmp_nzcv(*(float*)(arg3), *(float*)(x28)); // 0x65aba0
        if (*(float*)(arg3) < *(float*)(x28)) {
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x28))));
            *(__int128*)(&local_54) = *(__int128*)((char*)(x28) + 0x1c);
            *(__int128*)(&local_48) = *(__int128*)((char*)(x28) + 0x10);
            local_68 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
            sub_14d90ec(((char*)(&local_38) + 56), (x28 + 56));
            local_88 = (int64_t)(*(int64_t*)((char*)(x28) + 0x50));
            *(__int128*)(&local_78) = *(__int128*)((char*)(x28) + 0x40);
            *(int64_t*)((char*)(x28) + 0x48) = 0;
            *(int64_t*)((char*)(x28) + 0x50) = 0;
            *(int64_t*)((char*)(x28) + 0x40) = 0;
            *(__int128*)(&local_a4) = *(__int128*)((char*)(x28) + 0x6c);
            *(__int128*)(&local_98) = *(__int128*)((char*)(x28) + 0x60);
            local_b8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x80));
            local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x88))));
            *(int32_t*)(x28) = ((int32_t)(*(int32_t*)(arg3)));
            *(__int128*)((char*)(x28) + 0x1c) = *(__int128*)((char*)((arg3 + 16)) + 0xc);
            *(__int128*)((char*)(x28) + 0x10) = *(__int128*)((arg3 + 16));
            *(int64_t*)((char*)(x28) + 0x30) = *(int64_t*)((char*)(arg3) + 0x30);
            sub_14d91c8((x28 + 56), x23);
            x21 = (int64_t)(&local_38);
            x22 = (int64_t)(((char*)(&local_38) + 56));
            x25 = (int64_t)((x28 + 64));
            x26 = (int64_t)((arg3 + 16));
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) goto loc_65ac7c;
            *(uint16_t*)(x25) = 0;
            goto loc_65ac88;
        }
        x0 = (int64_t)((((int32_t)(local_24)) + 3));
        goto loc_65ad78;
        loc_65ac7c:
        *(uint8_t*)(*(int64_t*)((char*)(x28) + 0x50)) = 0;
        *(int64_t*)((char*)(x28) + 0x48) = 0;
        loc_65ac88:
        sub_5c4644(x25, 0);
        *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x25) = *(__int128*)(x24);
        *(int64_t*)((char*)(x24) + 0x8) = 0;
        *(int64_t*)((char*)(x24) + 0x10) = 0;
        *(int64_t*)(x24) = 0;
        *(__int128*)((char*)((x28 + 96)) + 0xc) = *(__int128*)((char*)(x19) + 0xc);
        *(__int128*)((x28 + 96)) = *(__int128*)(x19);
        *(int64_t*)((char*)(x28) + 0x80) = *(int64_t*)((char*)(arg3) + 0x80);
        *(uint8_t*)((char*)(x28) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x88)));
        *(int32_t*)(arg3) = ((int32_t)(local_38));
        *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x21 + 16)) + 0xc);
        *(__int128*)(x26) = *(__int128*)((x21 + 16));
        *(int64_t*)((char*)(arg3) + 0x30) = local_68;
        sub_14d91c8(x23, x22);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(uint16_t*)(x24) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x50)) = 0;
            *(int64_t*)((char*)(arg3) + 0x48) = 0;
        }
        sub_5c4644(x24, 0);
        *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x21 + 64)) + 0x10);
        *(__int128*)(x24) = *(__int128*)((x21 + 64));
        *(int64_t*)((char*)((x21 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((x21 + 64)) + 0x10) = 0;
        *(int64_t*)((x21 + 64)) = 0;
        *(__int128*)((char*)(x19) + 0xc) = *(__int128*)((char*)((x21 + 96)) + 0xc);
        *(__int128*)(x19) = *(__int128*)((x21 + 96));
        *(int64_t*)((char*)(arg3) + 0x80) = local_b8;
        *(uint8_t*)((char*)(arg3) + 0x88) = ((int32_t)(local_c0));
        RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)((((int32_t)(local_24)) + 4));
        goto loc_65ad78;
        // 0x65a5b0..0x65ae48: 550 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 48 basic blocks (7 unwind)
    }

    // helper @ 0x65ae48 (1352 bytes, 338 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65ae48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_30 = 0, local_38 = 0, local_68 = 0, local_b8 = 0, local_c0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x10 = (int64_t)((arg1 - *(int64_t*)(arg0)));
        x24 = (int64_t)(arg3);
        if ((arg1 - *(int64_t*)(x0)) > -288) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v1_2 = (*(int64_t*)((x0 + (((uint64_t)(v1_1) >> 1) << 3))) + (((x9 + 2) - (((uint64_t)(v1_1) >> 1) * 28)) * 144));
            x11 = 0x4924924924924925;
            x21 = (int64_t)((x0 + (((uint64_t)(v1_1) >> 1) << 3)));
            x23 = (int64_t)(v1_2);
            if (x10 < -143) goto loc_65af70;
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
            x2 = (int64_t)((x0 + (((uint64_t)(v2_1) >> 1) << 3)));
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v2_1) >> 1) << 3))));
            x10 = (int64_t)(((prev_x9_2 + 1) - (((uint64_t)(v2_1) >> 1) * 28)));
            goto loc_65afc8;
        }
        auto v3_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v3_2 = (v3_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v3_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v3_4 = (v3_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x21 = (int64_t)((x0 + (v3_2 << 3)));
        x23 = (int64_t)((*(int64_t*)((x0 + (v3_2 << 3))) + ((27 - ((25 - x9) - (v3_4 * 28))) * 144)));
        loc_65af70:
        auto v4_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v4_2 = (v4_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v4_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v4_4 = (v4_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x2 = (int64_t)((x0 + (v4_2 << 3)));
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)(*(int64_t*)((x0 + (v4_2 << 3))));
        x10 = (int64_t)((27 - ((26 - prev_x9_4) - (v4_4 * 28))));
        loc_65afc8:
        auto call_5_1 = sub_6594cc(x0, arg1, x2, (x9 + (x10 * 144)), x21, x23, x8);
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((((int64_t)((x23 - *(int64_t*)(x21))) >> 4) * 0x8e38e38e38e38e39));
        if ((x23 - *(int64_t*)(x21)) >= -143) {
            auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            int64_t prev_x8_6 = x8;
            x8 = (int64_t)((x21 + (((uint64_t)(v6_1) >> 1) << 3)));
            x9 = (int64_t)(*(int64_t*)((x21 + (((uint64_t)(v6_1) >> 1) << 3))));
            x10 = (int64_t)(((prev_x8_6 + 1) - (((uint64_t)(v6_1) >> 1) * 28)));
        } else {
            auto v7_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v7_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v7_4 = (v7_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            int64_t prev_x8_7 = x8;
            x8 = (int64_t)((x21 + (v7_2 << 3)));
            x9 = (int64_t)(*(int64_t*)((x21 + (v7_2 << 3))));
            x10 = (int64_t)((27 - ((26 - prev_x8_7) - (v7_4 * 28))));
        }
        x9 = (int64_t)((x9 + (x10 * 144)));
        if (x9 != arg3) {
            local_30 = (int64_t)(((char*)(&local_38) + 16));
            x25 = (int64_t)(((char*)(&local_38) + 96));
            x26 = (int64_t)(((char*)(&local_38) + 56));
            x28 = (int64_t)(((char*)(&local_38) + 64));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)(x9), *(float*)(x23)); // 0x65b0e4
                x19 = (int64_t)(x9);
                x22 = (int64_t)(x8);
                if (*(float*)(x19) < *(float*)(x23)) {
                    local_38 = (int64_t)(((int32_t)(*(int32_t*)(x9))));
                    *(__int128*)((char*)(local_30) + 0xc) = *(__int128*)((char*)(x19) + 0x1c);
                    *(__int128*)(local_30) = *(__int128*)((char*)(x19) + 0x10);
                    local_68 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                    sub_14d90ec(x26, (x19 + 56));
                    *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x19) + 0x50);
                    *(__int128*)(x28) = *(__int128*)((char*)(x19) + 0x40);
                    *(int64_t*)((char*)(x19) + 0x48) = 0;
                    *(int64_t*)((char*)(x19) + 0x50) = 0;
                    *(int64_t*)((char*)(x19) + 0x40) = 0;
                    *(__int128*)((char*)(x25) + 0xc) = *(__int128*)((char*)(x19) + 0x6c);
                    *(__int128*)(x25) = *(__int128*)((char*)(x19) + 0x60);
                    local_b8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x80));
                    local_c0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x19) + 0x88))));
                    x26 = (int64_t)(x19);
                    loc_65b160: // loop header
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)(x23)));
                    *(__int128*)((char*)(x26) + 0x1c) = *(__int128*)((char*)(x23) + 0x1c);
                    *(__int128*)((char*)(x26) + 0x10) = *(__int128*)((char*)(x23) + 0x10);
                    *(int64_t*)((char*)(x26) + 0x30) = *(int64_t*)((char*)(x23) + 0x30);
                    sub_14d91c8((x26 + 56), (x23 + 56));
                    int64_t prev_x23_12 = x23;
                    x23 = (int64_t)((x26 + 0x40));
                    x24 = (int64_t)((prev_x23_12 + 56));
                    x27 = (int64_t)(prev_x23_12);
                    if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) {
                        *(uint16_t*)(x23) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x26) + 0x50)) = 0;
                        *(int64_t*)((char*)(x26) + 0x48) = 0;
                    }
                    sub_5c4644(x23, 0);
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x27 + 64)) + 0x10);
                    *(__int128*)(x23) = *(__int128*)((x27 + 64));
                    *(int64_t*)((char*)((x27 + 64)) + 0x8) = 0;
                    *(int64_t*)((char*)((x27 + 64)) + 0x10) = 0;
                    *(int64_t*)((x27 + 64)) = 0;
                    *(__int128*)((char*)(x26) + 0x6c) = *(__int128*)((char*)(x27) + 0x6c);
                    *(__int128*)((char*)(x26) + 0x60) = *(__int128*)((char*)(x27) + 0x60);
                    *(int64_t*)((char*)(x26) + 0x80) = *(int64_t*)((char*)(x27) + 0x80);
                    *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x88)));
                    x25 = (int64_t)((x27 + 64));
                    if (x27 != arg1) {
                        if (x27 != *(int64_t*)(x21)) {
                            x23 = (int64_t)(x27);
                        } else {
                            int64_t prev_x21_18 = x21;
                            x21 = (int64_t)((x21 - 0x8));
                            x23 = (int64_t)((*(int64_t*)((prev_x21_18 - 0x8)) + 4032));
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)(&local_38), *(float*)((x23 - 0x90))); // 0x65b22c
                        x23 = (int64_t)((x23 - 0x90));
                        x26 = (int64_t)(x27);
                        s0 = (float)(*(float*)(&local_38));
                        if (s0 < *(float*)(x23)) goto loc_65b160;
                        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        x21 = (int64_t)(x27);
                        goto loc_65b248;
                    }
                    x8 = (int64_t)(local_38);
                    x21 = (int64_t)(arg1);
                    loc_65b248:
                    *(int32_t*)(x27) = ((int32_t)x8);
                    *(__int128*)((char*)((x27 + 16)) + 0xc) = *(__int128*)((char*)(local_30) + 0xc);
                    *(__int128*)((x27 + 16)) = *(__int128*)(local_30);
                    *(int64_t*)((char*)(x27) + 0x30) = local_68;
                    sub_14d91c8(x24, x26);
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(uint16_t*)(x25) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                        *(int64_t*)((char*)(x21) + 0x48) = 0;
                    }
                    sub_5c4644(x25, 0);
                    *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x28) + 0x10);
                    *(__int128*)(x25) = *(__int128*)(x28);
                    *(int64_t*)((char*)(x28) + 0x8) = 0;
                    *(int64_t*)((char*)(x28) + 0x10) = 0;
                    *(int64_t*)(x28) = 0;
                    *(__int128*)((char*)((x27 + 96)) + 0xc) = *(__int128*)((char*)(x25) + 0xc);
                    *(__int128*)((x27 + 96)) = *(__int128*)(x25);
                    *(int64_t*)((char*)(x27) + 0x80) = local_b8;
                    *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(local_c0));
                    auto call_25_2 = RtWeakPtr_Reset_0x14d9154(x26);
                    x0 = (int64_t)(call_25_2);
                }
                x8 = (int64_t)(x22);
                x9 = (int64_t)((x19 + 144));
                if ((x9 - *(int64_t*)(x8)) == 4032) {
                    x8 = (int64_t)((x22 + 0x8));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
                }
                x21 = (int64_t)(x22);
                x23 = (int64_t)(x19);
            } while (x9 != x24);
        }
        return x0;
        // 0x65ae48..0x65b390: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x65b390 (3212 bytes, 803 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65b390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_24 = 0, local_3c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_84 = 0, local_98 = 0, local_a8 = 0, local_c8 = 0, local_d4 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg4);
        x9 = (int64_t)(arg2);
        x19 = (int64_t)(arg3);
        x26 = (int64_t)(__tp_idr_el0());
        if (x19 != arg1) {
            auto v1_1 = ((int64_t)(((__int128)(int64_t)((arg1 - *(int64_t*)(x0))) * (__int128)0xf1c71c71c71c71c7) >> 64));
            auto v1_2 = (((((int64_t)((x9 - x0)) >> 3) * 28) + (((int64_t)((arg3 - *(int64_t*)(x9))) >> 4) * 0x8e38e38e38e38e39)) + (((int64_t)(v1_1) >> 3) + ((uint64_t)(v1_1) >> 63)));
            x10 = (int64_t)((arg1 - *(int64_t*)(x0)));
            x11 = 0x8e38e38e38e38e39;
            x12 = (int64_t)(v1_2);
            if ((uint64_t)(x12) <= (uint64_t)(5)) {
                x11 = 1;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b95860) + (x12 << 2)) + g_data_0x1b95860)))))) { // jump table @ 0x1b95860
                    case 0: case 1: goto loc_65bf8c;
                    case 2: goto loc_65b44c;
                    case 3: goto loc_65b538;
                    case 4: goto loc_65b65c;
                    case 5: goto loc_65b600;
                    default: goto loc_65b58c;
                }
                loc_65bf8c:
                return (((int32_t)x11) & 1);
            }
            loc_65b58c:
            x9 = (int64_t)((((int64_t)(x10) >> 4) * x11));
            if (x10 > -288) {
                auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                auto v11_2 = (*(int64_t*)((x0 + (((uint64_t)(v11_1) >> 1) << 3))) + (((x9 + 2) - (((uint64_t)(v11_1) >> 1) * 28)) * 144));
                x11 = 0x4924924924924925;
                x21 = (int64_t)((x0 + (((uint64_t)(v11_1) >> 1) << 3)));
                x23 = (int64_t)(v11_2);
                if (x10 < -143) goto loc_65b7a4;
                auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x9 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(x11)) >> 64));
                x2 = (int64_t)((x0 + (((uint64_t)(v12_1) >> 1) << 3)));
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v12_1) >> 1) << 3))));
                x10 = (int64_t)(((prev_x9_12 + 1) - (((uint64_t)(v12_1) >> 1) * 28)));
                goto loc_65b7fc;
            }
            auto v21_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v21_2 = (v21_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v21_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v21_4 = (v21_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x21 = (int64_t)((x0 + (v21_2 << 3)));
            x23 = (int64_t)((*(int64_t*)((x0 + (v21_2 << 3))) + ((27 - ((25 - x9) - (v21_4 * 28))) * 144)));
            loc_65b7a4:
            auto v22_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v22_2 = (v22_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v22_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v22_4 = (v22_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x9)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x2 = (int64_t)((x0 + (v22_2 << 3)));
            int64_t prev_x9_22 = x9;
            x9 = (int64_t)(*(int64_t*)((x0 + (v22_2 << 3))));
            x10 = (int64_t)((27 - ((26 - prev_x9_22) - (v22_4 * 28))));
            loc_65b7fc:
            sub_6594cc(x0, arg1, x2, (x9 + (x10 * 144)), x21, x23, x8);
            x8 = (int64_t)((((int64_t)((x23 - *(int64_t*)(x21))) >> 4) * 0x8e38e38e38e38e39));
            if ((x23 - *(int64_t*)(x21)) >= -143) {
                auto v24_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x8 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                int64_t prev_x8_24 = x8;
                x8 = (int64_t)(*(int64_t*)((x21 + (((uint64_t)(v24_1) >> 1) << 3))));
                x9 = (int64_t)(((prev_x8_24 + 1) - (((uint64_t)(v24_1) >> 1) * 28)));
                x24 = (int64_t)((x21 + (((uint64_t)(v24_1) >> 1) << 3)));
            } else {
                auto v31_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                auto v31_2 = (v31_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                auto v31_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                auto v31_4 = (v31_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x8)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                int64_t prev_x8_31 = x8;
                x8 = (int64_t)(*(int64_t*)((x21 + (v31_2 << 3))));
                x9 = (int64_t)((27 - ((26 - prev_x8_31) - (v31_4 * 28))));
                x24 = (int64_t)((x21 + (v31_2 << 3)));
            }
            x28 = (int64_t)((x8 + (x9 * 144)));
            if (x28 != arg3) {
                local_60 = (int64_t)(((char*)(&local_68) + 16));
                local_50 = (int64_t)(((char*)(&local_68) + 96));
                local_58 = (int64_t)(((char*)(&local_68) + 64));
                x22 = (int64_t)(x28);
                x25 = 0;
                x27 = (int64_t)(((char*)(&local_68) + 56));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x28), *(float*)(x23)); // 0x65ba20
                    if (*(float*)(x28) < *(float*)(x23)) {
                        local_68 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
                        local_3c = (int64_t)(((int32_t)x25));
                        *(__int128*)((char*)(local_60) + 0xc) = *(__int128*)((char*)(x28) + 0x1c);
                        *(__int128*)(local_60) = *(__int128*)((char*)(x28) + 0x10);
                        local_98 = (int64_t)(*(int64_t*)((char*)(x28) + 0x30));
                        sub_14d90ec(x27, (x28 + 56));
                        *(int64_t*)((char*)(local_58) + 0x10) = *(int64_t*)((char*)(x28) + 0x50);
                        *(__int128*)(local_58) = *(__int128*)((char*)(x28) + 0x40);
                        *(int64_t*)((char*)(x28) + 0x48) = 0;
                        *(int64_t*)((char*)(x28) + 0x50) = 0;
                        *(int64_t*)((char*)(x28) + 0x40) = 0;
                        *(__int128*)((char*)(local_50) + 0xc) = *(__int128*)((char*)(x28) + 0x6c);
                        *(__int128*)(local_50) = *(__int128*)((char*)(x28) + 0x60);
                        local_e8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x80));
                        local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x28) + 0x88))));
                        x27 = (int64_t)(x28);
                        do {
                            *(int32_t*)(x27) = ((int32_t)(*(int32_t*)(x23)));
                            *(__int128*)((char*)(x27) + 0x1c) = *(__int128*)((char*)(x23) + 0x1c);
                            *(__int128*)((char*)(x27) + 0x10) = *(__int128*)((char*)(x23) + 0x10);
                            *(int64_t*)((char*)(x27) + 0x30) = *(int64_t*)((char*)(x23) + 0x30);
                            sub_14d91c8((x27 + 56), (x23 + 56));
                            int64_t prev_x23_36 = x23;
                            x23 = (int64_t)((x27 + 0x40));
                            x24 = (int64_t)((prev_x23_36 + 56));
                            x26 = (int64_t)(prev_x23_36);
                            if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                                *(uint16_t*)(x23) = 0;
                            } else {
                                *(uint8_t*)(*(int64_t*)((char*)(x27) + 0x50)) = 0;
                                *(int64_t*)((char*)(x27) + 0x48) = 0;
                            }
                            sub_5c4644(x23, 0);
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)((x26 + 64)) + 0x10);
                            *(__int128*)(x23) = *(__int128*)((x26 + 64));
                            *(int64_t*)((char*)((x26 + 64)) + 0x8) = 0;
                            *(int64_t*)((char*)((x26 + 64)) + 0x10) = 0;
                            *(int64_t*)((x26 + 64)) = 0;
                            *(__int128*)((char*)(x27) + 0x6c) = *(__int128*)((char*)(x26) + 0x6c);
                            *(__int128*)((char*)(x27) + 0x60) = *(__int128*)((char*)(x26) + 0x60);
                            *(int64_t*)((char*)(x27) + 0x80) = *(int64_t*)((char*)(x26) + 0x80);
                            *(uint8_t*)((char*)(x27) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x26) + 0x88)));
                            x25 = (int64_t)((x26 + 64));
                            if (x26 == arg1) goto loc_65bb98;
                            if (x26 != *(int64_t*)(x21)) {
                                x23 = (int64_t)(x26);
                            } else {
                                int64_t prev_x21_42 = x21;
                                x21 = (int64_t)((x21 - 0x8));
                                x23 = (int64_t)((*(int64_t*)((prev_x21_42 - 0x8)) + 4032));
                            }
                            nzcv = arm64_fcmp_nzcv(*(float*)(&local_68), *(float*)((x23 - 0x90))); // 0x65bb7c
                            x23 = (int64_t)((x23 - 0x90));
                            x27 = (int64_t)(x26);
                            s0 = (float)(*(float*)(&local_68));
                        } while (s0 < *(float*)(x23));
                        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
                        x21 = (int64_t)(x26);
                        goto loc_65bba0;
                    }
                    x21 = (int64_t)(x24);
                    loc_65bca8:
                    x28 = (int64_t)((x22 + 144));
                    if ((x28 - *(int64_t*)(x21)) == 4032) {
                        x24 = (int64_t)((x21 + 0x8));
                        x28 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                    }
                    x11 = 1;
                    int64_t prev_x22_58 = x22;
                    x22 = (int64_t)(x28);
                    x23 = (int64_t)(prev_x22_58);
                } while (x23 != arg3);
                goto loc_65bf8c;
            }
        }
        loc_65bf88:
        x11 = 1;
        goto loc_65bf8c;
        loc_65b44c:
        if (*(int64_t*)(x9) == arg3) {
            x19 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4032));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) - 0x90), *(float*)(arg1)); // 0x65b468
        if (*(float*)((char*)(x19) - 0x90) < *(float*)(arg1)) {
            local_68 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_84) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)(&local_78) = *(__int128*)((char*)(arg1) + 0x10);
            local_98 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            sub_14d90ec(((char*)(&local_68) + 56), (arg1 + 56));
            *(__int128*)(&local_a8) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
            *(int64_t*)((char*)(arg1) + 0x50) = 0;
            *(int64_t*)((char*)(arg1) + 0x40) = 0;
            *(__int128*)(&local_d4) = *(__int128*)((char*)(arg1) + 0x6c);
            *(__int128*)(&local_c8) = *(__int128*)((char*)(arg1) + 0x60);
            local_e8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88))));
            *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x90)));
            *(__int128*)((char*)(arg1) + 0x1c) = *(__int128*)((char*)(x19) - 0x74);
            *(__int128*)((char*)(arg1) + 0x10) = *(__int128*)((char*)(x19) - 0x80);
            *(int64_t*)((char*)(arg1) + 0x30) = *(int64_t*)((char*)(x19) - 0x60);
            sub_14d91c8((arg1 + 56), (x19 - 88));
            x21 = (int64_t)(((char*)(&local_68) + 56));
            x23 = (int64_t)((x19 - 88));
            x24 = (int64_t)((arg1 + 64));
            x25 = (int64_t)(&local_68);
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x50)) = 0;
                *(int64_t*)((char*)(arg1) + 0x48) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)((x19 - 80)) + 0x10);
            *(__int128*)(x24) = *(__int128*)((x19 - 80));
            *(int64_t*)((char*)((x19 - 80)) + 0x8) = 0;
            *(int64_t*)((char*)((x19 - 80)) + 0x10) = 0;
            *(int64_t*)((x19 - 80)) = 0;
            *(__int128*)((char*)((arg1 + 96)) + 0xc) = *(__int128*)((char*)(x19) - 0x24);
            *(__int128*)((arg1 + 96)) = *(__int128*)((char*)(x19) - 0x30);
            *(int64_t*)((char*)(arg1) + 0x80) = *(int64_t*)((char*)(x19) - 0x10);
            *(uint8_t*)((char*)(arg1) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(x19) - 0x8)));
            *(int32_t*)((char*)(x19) - 0x90) = ((int32_t)(local_68));
            *(__int128*)((char*)((x19 - 128)) + 0xc) = *(__int128*)((char*)((x25 + 16)) + 0xc);
            *(__int128*)((x19 - 128)) = *(__int128*)((x25 + 16));
            *(int64_t*)((char*)(x19) - 0x60) = local_98;
            sub_14d91c8(x23, x21);
            x22 = (int64_t)((x19 - 80));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) - 0x40)) = 0;
                *(int64_t*)((char*)(x19) - 0x48) = 0;
            }
            sub_5c4644(x22, 0);
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((x25 + 64)) + 0x10);
            *(__int128*)(x22) = *(__int128*)((x25 + 64));
            *(int64_t*)((char*)((x25 + 64)) + 0x8) = 0;
            *(int64_t*)((char*)((x25 + 64)) + 0x10) = 0;
            *(int64_t*)((x25 + 64)) = 0;
            *(__int128*)((char*)((x19 - 48)) + 0xc) = *(__int128*)((char*)((x25 + 96)) + 0xc);
            *(__int128*)((x19 - 48)) = *(__int128*)((x25 + 96));
            *(int64_t*)((char*)(x19) - 0x10) = local_e8;
            *(uint8_t*)((char*)(x19) - 0x8) = ((int32_t)(local_f0));
            RtWeakPtr_Reset_0x14d9154(x21);
        }
        goto loc_65bf88;
        loc_65b538:
        bool cond_8 = (x10 < -143);
        x10 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
        if (!cond_8) {
            auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x10 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x2 = (int64_t)((x0 + (((uint64_t)(v9_1) >> 1) << 3)));
            int64_t prev_x10_9 = x10;
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v9_1) >> 1) << 3))));
            x11 = (int64_t)(((prev_x10_9 + 1) - (((uint64_t)(v9_1) >> 1) * 28)));
        } else {
            auto v17_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v17_2 = (v17_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v17_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v17_4 = (v17_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x10)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x2 = (int64_t)((x0 + (v17_2 << 3)));
            int64_t prev_x10_17 = x10;
            x10 = (int64_t)(*(int64_t*)((x0 + (v17_2 << 3))));
            x11 = (int64_t)((27 - ((26 - prev_x10_17) - (v17_4 * 28))));
        }
        x3 = (int64_t)((x10 + (x11 * 144)));
        if (*(int64_t*)(x9) == arg3) {
            int64_t prev_x9_19 = x9;
            x9 = (int64_t)((x9 - 0x8));
            x19 = (int64_t)((*(int64_t*)((prev_x9_19 - 0x8)) + 4032));
        }
        sub_6594cc(x0, arg1, x2, x3, x9, (x19 - 144), x8);
        goto loc_65bf88;
        loc_65b600:
        x11 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
        if (x10 >= -143) {
            auto v14_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            auto v14_2 = (*(int64_t*)((x0 + (((uint64_t)(v14_1) >> 1) << 3))) + (((x11 + 1) - (((uint64_t)(v14_1) >> 1) * 28)) * 144));
        } else {
            auto v25_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
            auto v25_2 = (v25_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
            auto v25_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
            auto v25_4 = (v25_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
            x12 = 0xb6db6db6db6db6db;
            x13 = 0x4924924924924925;
            if (x10 < -287) goto loc_65bd78;
        }
        auto v26_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v26_2 = (*(int64_t*)((x0 + (((uint64_t)(v26_1) >> 1) << 3))) + (((x11 + 2) - (((uint64_t)(v26_1) >> 1) * 28)) * 144));
        do {
            auto v27_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 3)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v27_1) >> 1) << 3))));
            x11 = (int64_t)(((x11 + 3) - (((uint64_t)(v27_1) >> 1) * 28)));
            loc_65b944: // loop header
            if (*(int64_t*)(x9) == arg3) {
                int64_t prev_x9_29 = x9;
                x9 = (int64_t)((x9 - 0x8));
                x19 = (int64_t)((*(int64_t*)((prev_x9_29 - 0x8)) + 4032));
            }
            local_0 = (int64_t)(x9);
            sub_65a5b0(x0, arg1);
            goto loc_65bf88;
            loc_65b65c:
            x11 = (int64_t)((((int64_t)(x10) >> 4) * 0x8e38e38e38e38e39));
            if (x10 >= -143) {
                auto v16_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 1)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
                auto v16_2 = (*(int64_t*)((x0 + (((uint64_t)(v16_1) >> 1) << 3))) + (((x11 + 1) - (((uint64_t)(v16_1) >> 1) * 28)) * 144));
                x2 = (int64_t)((x0 + (((uint64_t)(v16_1) >> 1) << 3)));
                x3 = (int64_t)(v16_2);
            } else {
                auto v60_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
                auto v60_2 = (v60_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
                auto v60_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
                auto v60_4 = (v60_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((26 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
                x2 = (int64_t)((x0 + (v60_2 << 3)));
                x3 = (int64_t)((*(int64_t*)((x0 + (v60_2 << 3))) + ((27 - ((26 - x11) - (v60_4 * 28))) * 144)));
                x12 = 0x4924924924924925;
                x13 = 0xb6db6db6db6db6db;
                if (x10 < -287) goto loc_65be1c;
            }
            auto v61_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((x11 + 2)) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
            x4 = (int64_t)((x0 + (((uint64_t)(v61_1) >> 1) << 3)));
            x10 = (int64_t)(*(int64_t*)((x0 + (((uint64_t)(v61_1) >> 1) << 3))));
            x11 = (int64_t)(((x11 + 2) - (((uint64_t)(v61_1) >> 1) * 28)));
            loc_65be54:
            x5 = (int64_t)((x10 + (x11 * 144)));
            if (*(int64_t*)(x9) == arg3) {
                int64_t prev_x9_66 = x9;
                x9 = (int64_t)((x9 - 0x8));
                x19 = (int64_t)((*(int64_t*)((prev_x9_66 - 0x8)) + 4032));
            }
            local_0 = (int64_t)(x8);
            sub_659f1c(x0, arg1, x2, x3, x4, x5, x9);
            goto loc_65bf88;
            loc_65bb98:
            x8 = (int64_t)(local_68);
            x21 = (int64_t)(arg1);
            loc_65bba0:
            *(int32_t*)(x26) = ((int32_t)x8);
            *(__int128*)((char*)((x26 + 16)) + 0xc) = *(__int128*)((char*)(local_60) + 0xc);
            *(__int128*)((x26 + 16)) = *(__int128*)(local_60);
            *(int64_t*)((char*)(x26) + 0x30) = local_98;
            sub_14d91c8(x24, x27);
            if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                *(uint16_t*)(x25) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
                *(int64_t*)((char*)(x21) + 0x48) = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(local_58) + 0x10);
            *(__int128*)(x25) = *(__int128*)(local_58);
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = 0;
            *(int64_t*)(local_58) = 0;
            *(__int128*)((char*)((x26 + 96)) + 0xc) = *(__int128*)((char*)(local_50) + 0xc);
            *(__int128*)((x26 + 96)) = *(__int128*)(local_50);
            *(int64_t*)((char*)(x26) + 0x80) = local_e8;
            *(uint8_t*)((char*)(x26) + 0x88) = ((int32_t)(local_f0));
            x25 = (int64_t)((((int32_t)(local_3c)) + 1));
            if (((int32_t)(x25)) == 8) {
                x22 = (int64_t)((x28 + 144));
                if ((x22 - *(int64_t*)(x24)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x24 + 0x8)));
                    x24 = (int64_t)((x24 + 0x8));
                }
                x23 = 0;
                x28 = (int64_t)((x22 == arg3));
                goto loc_65bc90;
            }
            x23 = 1;
            x28 = (int64_t)(local_24);
            loc_65bc90:
            RtWeakPtr_Reset_0x14d9154(x27);
            local_24 = (int64_t)(((int32_t)x28));
            x11 = (int64_t)(((int32_t)x28));
            x21 = (int64_t)(x24);
            if (((int32_t)x23) == 0) goto loc_65bf8c;
            goto loc_65bca8;
            loc_65bd78:
            auto v62_1 = (((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 63));
            auto v62_2 = (((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 63));
        } while (x10 >= -431);
        auto v63_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 3);
        auto v63_2 = (v63_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0xb6db6db6db6db6db) >> 64))) >> 63));
        auto v63_3 = ((int64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 3);
        auto v63_4 = (v63_3 + ((uint64_t)(((int64_t)(((__int128)(int64_t)((24 - x11)) * (__int128)0x4924924924924925) >> 64))) >> 63));
        x10 = (int64_t)(*(int64_t*)((x0 + (v63_2 << 3))));
        x11 = (int64_t)((27 - ((24 - x11) - (v63_4 * 28))));
        goto loc_65b944;
        loc_65be1c:
        auto v64_1 = (((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x13)) >> 64))) >> 63));
        auto v64_2 = (((int64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 3) + ((uint64_t)(((int64_t)(((__int128)(int64_t)((25 - x11)) * (__int128)(int64_t)(x12)) >> 64))) >> 63));
        x4 = (int64_t)((x0 + (v64_1 << 3)));
        x10 = (int64_t)(*(int64_t*)((x0 + (v64_1 << 3))));
        x11 = (int64_t)((27 - ((25 - x11) - (v64_2 * 28))));
        goto loc_65be54;
        // 0x65b390..0x65c01c: 803 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 85 basic blocks (4 unwind)
    }

    // helper @ 0x65c01c (324 bytes, 81 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_65c08c;
            }
        }
        x20 = 0;
        loc_65c08c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_65c11c;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_65c11c;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_65c11c:
        return x0;
        // 0x65c01c..0x65c160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x65c160 (316 bytes, 79 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x65c29c (500 bytes, 125 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 28) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) + *(int64_t*)((char*)(arg0) + 0x20)));
        if (v0_1 == x9) {
            sub_65c490(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + *(int64_t*)((char*)(arg0) + 0x28)));
        }
        auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x9) >> 2)) * (unsigned __int128)(uint64_t)(0x4924924924924925)) >> 64));
        auto v2_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v2_1) >> 1) << 3)) + ((x9 - (((uint64_t)(v2_1) >> 1) * 28)) * 144));
        *(int32_t*)(v2_2) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((char*)(v2_2) + 0x8) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(v2_2) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
        *(int64_t*)((char*)(v2_2) + 0x8) = &vtable_Sexy_Delegate1_float;
        *(__int128*)((char*)(v2_2) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(v2_2) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        auto call_2_3 = sub_14d90fc((v2_2 + 56), (arg1 + 56));
        *(int64_t*)((v2_2 + 0x40)) = 0;
        *(int64_t*)((char*)((v2_2 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((v2_2 + 0x40)) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        int64_t prev_x8_2 = x8;
        x8 = (int64_t)((arg1 + 0x40));
        x21 = (int64_t)((v2_2 + 0x40));
        x25 = (int64_t)(&vtable_Sexy_DelegateBase);
        x26 = (int64_t)(*(int64_t*)((char*)(prev_x8_2) + (((uint64_t)(v2_1) >> 1) << 3)));
        x27 = (int64_t)((x9 - (((uint64_t)(v2_1) >> 1) * 28)));
        x28 = (int64_t)(&vtable_Sexy_Delegate1_float);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_65c474;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_65c400;
                goto loc_65c410;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x48) = x22;
            *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x50) = call_8_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_8_1);
            x25 = (int64_t)(&vtable_Sexy_DelegateBase);
            loc_65c400:
            auto call_9_1 = memcpy@plt(x21, x24, x22);
            x0 = (int64_t)(call_9_1);
            loc_65c410:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x58) = (x25 + 16);
        *(__int128*)((char*)((x26 + (x27 * 144))) + 0x6c) = *(__int128*)((char*)(arg1) + 0x6c);
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x58) = (x28 + 16);
        *(__int128*)((char*)((x26 + (x27 * 144))) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
        *(int64_t*)((char*)((x26 + (x27 * 144))) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        *(uint8_t*)((char*)((x26 + (x27 * 144))) + 0x88) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x88)));
        *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
        return *(__int128*)((char*)(arg1) + 0x60);
        loc_65c474:
        throw_length_error_0x5ac64c(x21);
        // 0x65c29c..0x65c490: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x65c490 (1328 bytes, 332 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 28));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_65c818;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_65c608;
            loc_65c4f4: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_65c6d4;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_65c6d8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0xfc0;
            if (x9 != x8) goto loc_65c5f0;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_65cbc4(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_65c818;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_65c4f4;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_65c7b4;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_65c930;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_65c7b8;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_65c8d4;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_65c630;
        }
        x0 = 0;
        loc_65c630:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0xfc0);
        sub_65cddc(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_65cfe0(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_65c828:
        return x0;
        loc_65c5f0:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_65c9c0(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_65c828;
        loc_65c608:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_65c8f0;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_65c6e8;
        }
        x0 = 0;
        loc_65c6e8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_65c794;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_65c7a4;
            }
            loc_65c794: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_65c794;
            loc_65c7a4: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_65c800;
        }
        loc_65c7fc:
        x24 = (int64_t)(x9);
        loc_65c800:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_65c818:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_65c828;
        loc_65c6d4:
        x8 = (int64_t)(x21);
        loc_65c6d8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_65c818;
        loc_65c7b4:
        x0 = 0;
        loc_65c7b8:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_65c854;
            x12 = (int64_t)(x9);
            goto loc_65c8bc;
        }
        goto loc_65c7fc;
        loc_65c854:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_65c8bc;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_65c7a4;
        loc_65c8bc: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_65c8bc;
        goto loc_65c7a4;
        loc_65c8d4:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_65c908: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_65c8f0:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_65c908;
        loc_65c930:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_65c908;
        // 0x65c490..0x65c9c0: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x65c9c0 (516 bytes, 129 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65c9c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ca5c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ca60;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cb70;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ca70;
            }
            x0 = 0;
            loc_65ca70:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65cab4;
                x11 = (int64_t)(x9);
                goto loc_65cb18;
            }
            x23 = (int64_t)(x9);
            loc_65cb30:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cb48:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ca5c:
        x8 = (int64_t)(x22);
        loc_65ca60:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cb48;
        loc_65cab4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cb18;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cb18: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cb18;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cb30;
        loc_65cb70:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65c9c0..0x65cbc4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cbc4 (536 bytes, 134 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65cc70;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65cc74;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65cd88;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65cc80;
            }
            x0 = 0;
            loc_65cc80:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65ccc8;
                x10 = (int64_t)(x22);
                goto loc_65cd2c;
            }
            x9 = (int64_t)(x22);
            loc_65cd44:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65cd5c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65cc70:
        x22 = (int64_t)(x8);
        loc_65cc74:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65cd5c;
        loc_65ccc8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65cd2c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65cd2c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cd2c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65cd44;
        loc_65cd88:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cbc4..0x65cddc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x65cddc (516 bytes, 129 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_65ce78;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_65ce7c;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_65cf8c;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_65ce8c;
            }
            x0 = 0;
            loc_65ce8c:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_65ced0;
                x11 = (int64_t)(x9);
                goto loc_65cf34;
            }
            x23 = (int64_t)(x9);
            loc_65cf4c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_65cf64:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_65ce78:
        x8 = (int64_t)(x22);
        loc_65ce7c:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_65cf64;
        loc_65ced0:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_65cf34;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_65cf34: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65cf34;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_65cf4c;
        loc_65cf8c:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cddc..0x65cfe0: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x65cfe0 (536 bytes, 134 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65cfe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_65d08c;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_65d090;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_65d1a4;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_65d09c;
            }
            x0 = 0;
            loc_65d09c:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_65d0e4;
                x10 = (int64_t)(x22);
                goto loc_65d148;
            }
            x9 = (int64_t)(x22);
            loc_65d160:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_65d178:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_65d08c:
        x22 = (int64_t)(x8);
        loc_65d090:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_65d178;
        loc_65d0e4:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_65d148;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_65d148: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_65d148;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_65d160;
        loc_65d1a4:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x65cfe0..0x65d1f8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x65d1f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x65d1f8..0x65d214: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x65d214 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65d214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x65d214..0x65d230: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71a8fc (340 bytes, 85 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 1;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        *(uint8_t*)((char*)(arg0) + 0x38) = 0;
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71aa3c;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)((arg0 + 0x78)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) - 0x10) = 0;
        auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)((arg0 + 0x78))))(&local_8);
        x0 = (int64_t)(vcall_4_1);
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 0x78));
        loc_71a9f4: // loop header
        *(__int128*)((char*)(x8) + 0xc) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)(x8) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)(x21) = *(int64_t*)((char*)(arg3) + 0x28);
        return x0;
        loc_71aa3c:
        x8 = (int64_t)((arg0 + 88));
        x21 = (int64_t)((arg0 + 120));
        goto loc_71a9f4;
        // 0x71a8fc..0x71aa50: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b76d0 (60 bytes, 15 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b76d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 192));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x9b76d0..0x9b770c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7718 (12 bytes, 3 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        return;
        // 0x9b7718..0x9b7724: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7724 (80 bytes, 20 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x9b7744
        x0 = (int64_t)(arg0);
        s1 = (float)(3.4028235e+38f);
        if (fx0 != s1) {
            auto vcall_1_1 = arg0->vfunc_20();
            x0 = (int64_t)(vcall_1_1);
            s1 = (float)((vcall_1_1 + farg0));
        }
        *(float*)((char*)(arg0) + 0xb0) = s1;
        return x0;
        // 0x9b7724..0x9b7774: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b777c (8 bytes, 2 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b777c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xb8) = farg0;
        return;
        // 0x9b777c..0x9b7784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b786c (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b786c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)(arg1);
        return;
        // 0x9b786c..0x9b7878: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b7880 (20 bytes, 5 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x101) = 1;
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)(arg1);
        return;
        // 0x9b7880..0x9b7894: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b789c (20 bytes, 5 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b789c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x100) = 1;
        *(int64_t*)((char*)(arg0) + 0xe8) = *(int64_t*)(arg1);
        return;
        // 0x9b789c..0x9b78b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b803c (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b803c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x10c) = 1;
        *(int64_t*)((arg0 + 260)) = *(int64_t*)(arg1);
        return;
        // 0x9b803c..0x9b8054: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e6c (44 bytes, 11 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e98(arg0, ((int32_t)((((int32_t)(arg1)) & 1))));
        *(uint8_t*)((char*)(arg0) + 0x30d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return call_0_1;
        // 0xab5e6c..0xab5e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d4, classCallers=13)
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
        auto call_3_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = WaveManagerModule_getRtClass_0x8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaba604 (192 bytes, 48 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0, local_8 = 0;
        sub_153bb9c(&local_8);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_2 = sub_aba6c4(arg0, &local_8, arg1, &local_18, (((int32_t)(((int32_t)(arg3)))) & 1), farg0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xaba604..0xaba6c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaba6c4 (292 bytes, 73 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aba6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg3) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_71a8fc((arg0 + 1480), arg1, arg2, &local_8);
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38d18(x8, "Play_UI_Map_Screen_Dissolve", 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xaba6c4..0xaba7e8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2381b98) ---
    //   [0] 0x65683c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x65695c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x657950  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x657a00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x656980  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x656964  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
