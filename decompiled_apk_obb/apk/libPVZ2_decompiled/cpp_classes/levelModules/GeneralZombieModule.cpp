// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GeneralZombieModule | VTable: 0x242a558 (22 virtual slots) | type_info 0x242a610
// C++ name: GeneralZombieModule
// Inheritance (RTTI primary bases): GeneralZombieModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class GeneralZombieModule : public LevelModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    double f64_18; // +0x18
    float f32_1c; // +0x1c
    double f64_20; // +0x20
    uint16_t u16_28; // +0x28

    // vtable[0] @ 0xd367c8 (104 bytes, 26 instructions)
    // strings: ["GeneralZombieModule"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584068));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584068) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("GeneralZombieModule", call_1_2, g_data_0xd36830);
            sub_d368a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584068));
        }
        return x0;
        // 0xd367c8..0xd36830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd36970 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd36970..0xd36978: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd37d8c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd37d8c..0xd37dc8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd37350 (592 bytes, 148 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_8 = 0;
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd375a0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd375b8);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd375c4);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6fc, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd375d0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_38);
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd375e0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_38);
        auto call_0_6 = sub_10b921c(this);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_6);
        x8 = (int64_t)(&vtable_Sexy_Delegate0);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_6) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 256), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xd37350..0xd375a0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd36ef0 (568 bytes, 142 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x88) == *(int64_t*)((char*)(x0) + 0x80)) {
            loc_d36f34: // loop header
            return x0;
        }
        x24 = 0;
        x25 = 0;
        x27 = 0xaaaaaaaaaaaaaaab;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
            if (x21 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(call_5_1) = x28;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int64_t*)((char*)(x26) + 0x620) = call_5_1;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                x21 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5e5924((x21 + 8), (x8 + x24));
            x22 = (int64_t)(call_6_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_9_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1068d14(x21, arg1);
                }
            }
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_20_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x24 = (int64_t)((x24 + 48));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - x8)) >> 4) * x27)) > (uint64_t)(x25));
        goto loc_d36f34;
        // 0xd36ef0..0xd37128: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[17] @ 0xd36ed8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u16_28 = 0;
        this->f64_18 = simd_splat_gpr(0x7f7fffff);
        this->f64_20 = simd_splat_imm(0xffffffff);
        return;
        // 0xd36ed8..0xd36ef0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xd37728 (996 bytes, 249 instructions)
    // strings: ["\\W^"]
    // floats: [3.4028235e+38,3.4028235e+38]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_28)) == 0) {
            nzcv = arm64_fcmp_nzcv(this->f32_18, 3.4028235e+38f); // 0xd3776c
            s8 = (float)(this->f32_18);
            if (s8 < 3.4028235e+38f) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xd377b0
                if (((TimeMgr*)(x20))->m_curTime <= s8) goto loc_d37a88;
                auto call_5_1 = sub_5f5ebc(this);
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                x21 = (int64_t)(call_5_1);
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                    *(int64_t*)((call_6_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x620) = call_6_1;
                    *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                    *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_ZombieType;
                    *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                    *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_6_1);
                }
                auto call_7_1 = sub_5e5924((x20 + 8), (*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48)));
                bool cond_7 = ((x20 + 16) == call_7_1);
                x20 = (int64_t)(&local_10);
                x22 = (int64_t)(call_7_1);
                if (cond_7) goto loc_d37958;
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
                goto loc_d3795c;
            }
        }
        nzcv = arm64_fcmp_nzcv(this->f32_1c, 3.4028235e+38f); // 0xd3785c
        s8 = (float)(3.4028235e+38f);
        s9 = (float)(this->f32_1c);
        if (s9 < s8) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s9); // 0xd378a0
            if (((TimeMgr*)(x20))->m_curTime > s9) {
                this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
                auto call_13_1 = sub_5f5ebc(this);
                auto v13_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x88) - *(int64_t*)((char*)(call_13_1) + 0x80))) >> 4))) * 0xaaaaaaab);
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x80));
                x20 = (int64_t)(call_13_1);
                x23 = (int64_t)(this->i32_20);
                if (((int32_t)(x23)) < ((int32_t)(v13_2))) {
                    x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x21 == 0) {
                        auto call_15_1 = operator_new@plt(104);
                        auto call_15_2 = memset@plt(call_15_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_15_1;
                        *(int64_t*)(call_15_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_15_2);
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                        x21 = (int64_t)(call_15_1);
                    }
                    this->f32_18 = (*(float*)((char*)(x21) + 0x24) + *(float*)((char*)((x8 + (x23 * 48))) + 0x18));
                    float fv16_1 = ((*(float*)((char*)(x21) + 0x24) + *(float*)((char*)((x8 + (x23 * 48))) + 0x18)) + *(float*)((char*)((x8 + (x23 * 48))) + 0x1c));
                    s8 = (float)(fv16_1);
                    goto loc_d3794c;
                }
                this->i32_18 = 0x7f7fffff;
                loc_d3794c:
                this->f32_1c = s8;
                this->u8_28 = 0;
            }
        }
        loc_d37a88:
        return x0;
        loc_d37958:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_d3795c:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14d925c(x20);
        if (((call_20_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x22 != 0) {
                x22 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48))) + 0x20));
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48))) + 0x24))) != 0) {
                    auto call_27_1 = sub_74b8e0();
                    x0 = (int64_t)(call_27_1);
                    if (x0 != 0) {
                        auto v28_1 = (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) + ((int32_t)((((int32_t)x22) & (~((int32_t)(((int32_t)x22)) >> 31))))));
                        x22 = (int64_t)(v28_1);
                    }
                }
                auto call_29_1 = sub_14055d4(((int32_t)x22));
                auto v29_2 = (*(int32_t*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48))) + 0x2c) - *(int32_t*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48))) + 0x28));
                local_18 = 0;
                auto call_29_3 = sub_14ceebc();
                auto call_29_4 = sub_5ccfd0(&local_18, call_29_3, &local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                auto call_29_6 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto v29_7 = (call_29_4 + (*(int32_t*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48))) + 0x28) & 0xffffffff));
                sub_d37b0c(call_29_6, &local_8, ((int32_t)(((int32_t)(call_29_1)))), v29_7, *(float*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (this->i32_20 * 48))) + 0x1c));
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
        }
        this->u8_28 = 1;
        auto call_30_1 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_30_1);
        goto loc_d37a88;
        // 0xd37728..0xd37b0c: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // vtable[20] @ 0xd37634 (224 bytes, 56 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) + 1)));
        auto call_0_1 = sub_5f5ebc(this);
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x88) - *(int64_t*)((char*)(call_0_1) + 0x80))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(this->i32_20);
        if (((int32_t)(x22)) < ((int32_t)(v0_2))) {
            x21 = (int64_t)TimeMgr::GetInstance();
            this->f32_18 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)((x8 + (x22 * 48))) + 0x18));
            float fv3_1 = ((((TimeMgr*)(x21))->m_curTime + *(float*)((char*)((x8 + (x22 * 48))) + 0x18)) + *(float*)((char*)((x8 + (x22 * 48))) + 0x1c));
            s0 = (float)(fv3_1);
            goto loc_d376f8;
        }
        this->i32_18 = 0x7f7fffff;
        s0 = (float)(3.4028235e+38f);
        loc_d376f8:
        this->f32_1c = s0;
        this->u8_28 = 0;
        return x0;
        // 0xd37634..0xd37714: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xd37714 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->f64_18 = simd_splat_gpr(0x7f7fffff);
        this->u8_28 = 0;
        return;
        // 0xd37714..0xd37728: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6f8304 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f8304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e028));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e028) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelMutatorZombieGeneralLevelModule", call_1_2, g_data_0x6f83cc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e028));
        }
        return x0;
        // 0x6f8304..0x6f8368: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f844c (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f844c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f844c..0x6f8464: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b8e0 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_149685c();
        return sub_aab864(call_0_1, call_0_2);
        // 0x74b8e0..0x74b90c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xb6fb8c (116 bytes, 29 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6fb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x488) = (((TimeMgr*)(x20))->m_curTime + farg0);
        return (((TimeMgr*)(x20))->m_curTime + farg0);
        // 0xb6fb8c..0xb6fc00: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd368a8 (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d368a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GeneralZombieModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd36978, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd368a8..0xd36970: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd37b0c (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d37b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_ab02f8(call_0_1, sp, ((int32_t)(((int32_t)(arg3)))), 0xfffffffb, 0, ((int32_t)(((int32_t)(arg2)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_4);
        if (x19 != 0) {
            auto call_1_1 = sub_b6eac8();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_b6eac8();
                auto vcall_2_2 = x19->vfunc_4(call_2_1);
                sub_b6fb8c(((((vcall_2_2) & 1) != 0) ? x19 : 0), farg0);
            }
        }
        return x19;
        // 0xd37b0c..0xd37c1c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14055d4 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14055d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_6f8304();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f844c(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f844c(x20);
            }
        }
        return ((int32_t)x19);
        // 0x14055d4..0x1405634: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x149685c (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149685c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595ed0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, g_data_0x149692c);
            sub_149696c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        }
        return x0;
        // 0x149685c..0x14968c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149696c (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("LevelDifficultyScalingSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LevelDifficultyScalingSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1496a54, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x149696c..0x1496a4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x242a558) ---
    //   [0] 0xd367c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd36970  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0xd37d8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd37350  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0xd36ef0  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xd36ed8  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xd37728  own implementation (rendered above); introduced by GeneralZombieModule
    //   [20] 0xd37634  own implementation (rendered above); introduced by GeneralZombieModule
    //   [21] 0xd37714  own implementation (rendered above); introduced by GeneralZombieModule
};
