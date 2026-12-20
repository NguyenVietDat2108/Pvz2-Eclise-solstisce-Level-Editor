// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VictoryOutroModule | VTable: 0x237afc8 (23 virtual slots) | type_info 0x237b080
// C++ name: VictoryOutroModule
// Inheritance (RTTI primary bases): VictoryOutroModule -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class VictoryOutroModule : public OutroModule {
public:
    // Member Fields (20 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    double f64_28; // +0x28
    float f32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    int32_t i32_b0; // +0xb0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0

    // vtable[0] @ 0x5ee050 (104 bytes, 26 instructions)
    // strings: ["VictoryOutroModule"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a920) = call_1_1;
            auto call_1_2 = sub_105f848();
            call_1_1->vfunc_8("VictoryOutroModule", call_1_2, g_data_0x5ee0b8);
            sub_5ee0f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        }
        return x0;
        // 0x5ee050..0x5ee0b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ee320 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ee320..0x5ee328: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5f5734 (352 bytes, 88 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_VictoryOutroModule;
        *(int64_t*)((this + 0xb8)) = &vtable_AnimationMgr;
        x20 = (int64_t)((this + 0xb8));
        x22 = (int64_t)(this->ptr_e8);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_f0);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_e8);
                goto loc_5f57a0;
            }
            x0 = (int64_t)(x22);
            loc_5f57a0:
            this->ptr_f0 = x22;
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(this->ptr_d0);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_d8);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_5f57dc;
            }
            x0 = (int64_t)(x22);
            loc_5f57dc:
            this->ptr_d8 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        if (((this->u8_98) & 1) == 0) {
            if (((this->u8_80) & 1) != 0) goto loc_5f5860;
            loc_5f57fc: // loop header
            if (((this->u8_68) & 1) != 0) goto loc_5f5870;
            loc_5f5804: // loop header
            if (((this->u8_50) & 1) != 0) goto loc_5f5880;
            loc_5f580c: // loop header
            if (((this->u8_38) & 1) != 0) {
                loc_5f5814: // loop header
                operator_delete@plt(this->ptr_48);
            }
            loc_5f581c: // loop header
            RtWeakPtr_Reset_0x14d9154((this + 32));
            this->vtable = &vtable_LevelModule;
            RtWeakPtr_Reset_0x14d9154((this + 0x10));
            return GameObject_vfunc_2_0x8ae3f4(this);
        }
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) == 0) goto loc_5f57fc;
        loc_5f5860:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) == 0) goto loc_5f5804;
        loc_5f5870:
        operator_delete@plt(this->ptr_78);
        if (((this->u8_50) & 1) == 0) goto loc_5f580c;
        loc_5f5880:
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) != 0) goto loc_5f5814;
        goto loc_5f581c;
        // 0x5f5734..0x5f5894: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5f5894 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        VictoryOutroModule_vfunc_2_0x5f5734(this);
        return operator_delete@plt(this);
        // 0x5f5894..0x5f58b8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x5eeb70 (776 bytes, 194 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x5eee78);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x148));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&local_98);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            sub_5c433c((x0 + 320), &local_98);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        local_68 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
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
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x5efc4c);
        local_38 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1c8));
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
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5efc80);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x5f5e44);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x268));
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
        *(__int128*)((char*)(x21) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x5efc90);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        auto call_12_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x64c398, &local_c8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x5eeb70..0x5eee78: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x5eeb50 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_18 = 0;
        this->i32_30 = -1;
        this->f64_28 = simd_splat_gpr(0x7f7fffff);
        this->i32_b0 = 0x7f7fffff;
        return;
        // 0x5eeb50..0x5eeb70: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x5f05bc (1068 bytes, 267 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        x8 = (int64_t)((((int32_t)(this->i32_18)) - 1));
        x20 = (int64_t)(call_0_1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b90278) + (x8 << 2)) + g_data_0x1b90278)))))) { // jump table @ 0x1b90278
                case 0: goto loc_5f0614;
                case 1: case 3: goto loc_5f07b4;
                case 2: goto loc_5f06a0;
                case 4: goto loc_5f066c;
                case 5: goto loc_5f0700;
                default: goto loc_5f07b4;
            }
            loc_5f0614:
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - this->f32_28), *(float*)((char*)(x20) + 0x7c)); // 0x5f065c
            if ((((TimeMgr*)(x21))->m_curTime - this->f32_28) > *(float*)((char*)(x20) + 0x7c)) {
                x8 = 2;
                loc_5f06f8:
                this->i32_18 = ((int32_t)x8);
            }
        }
        loc_5f07b4: // loop header
        auto call_24_1 = sub_14457c8((this + 184));
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_5f066c:
        sub_d6f850();
        auto call_6_2 = sub_d75a0c();
        if (((call_6_2) & 1) == 0) {
            auto call_7_1 = sub_d6f850();
            auto call_7_2 = sub_d75a1c(call_7_1, 1);
            if (((call_7_2) & 1) == 0) {
                auto call_8_1 = sub_5f0a4c(this);
                if (((call_8_1) & 1) == 0) goto loc_5f07e8;
                sub_5f0c18(this);
            }
        }
        goto loc_5f07b4;
        loc_5f06a0:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_2c); // 0x5f06e0
        if (((TimeMgr*)(x20))->m_curTime > this->f32_2c) {
            auto call_13_1 = sub_d6f850();
            sub_d75a1c(call_13_1, 1);
            x8 = 5;
            goto loc_5f06f8;
        }
        goto loc_5f07b4;
        loc_5f0700:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_b0);
        if (x20 == 0) {
            auto call_16_1 = operator_new@plt(104);
            memset@plt(call_16_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_16_1;
            *(int64_t*)(call_16_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_16_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0x5f0740
        if (s8 < ((TimeMgr*)(x20))->m_curTime) {
            this->i32_b0 = 0x7f7fffff;
            x20 = (int64_t)RtWeakPtr_Resolve((this + 32));
            x0 = (int64_t)(x20);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1a0));
            loc_5f07b0: // loop header
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_5f07b4;
        loc_5f07e8:
        if (((int32_t)(this->i32_30)) == 23) {
            sub_dce460(&local_28, (this + 80), /* sret_x8= */ &local_8);
            if (((int32_t)(this->i32_34)) == 17) {
                sub_5f0e88(this);
            }
            this->i32_18 = 6;
            x20 = (int64_t)TimeMgr::GetInstance();
            this->f32_b0 = (((TimeMgr*)(x20))->m_curTime + 1.0f);
            *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x5f3670);
            local_28 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_885c04(&local_28, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), &local_8, this->i32_34, 1);
            sub_5f1220(this, &local_8);
            local_8 = (int64_t)(&vtable_GeneralAwardSet);
            if (x20 == 0) goto loc_5f07b4;
            if (x21 == x20) goto loc_5f0948;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                }
                x23 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                }
                x21 = (int64_t)(x23);
            } while (x20 != x21);
            x0 = (int64_t)(local_10);
            goto loc_5f094c;
        }
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0xa8));
        goto loc_5f07b0;
        loc_5f0948:
        x0 = (int64_t)(x20);
        loc_5f094c:
        operator_delete@plt(x0);
        goto loc_5f07b4;
        // 0x5f05bc..0x5f09e8: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 55 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x5f2ba0 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ab0774(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_5f2684(this);
        // 0x5f2ba0..0x5f2bd8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x5f2fac (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        this->i32_18 = 7;
        sub_153bc20(&local_8, 255, 255, 255, 255);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_3 = sub_aba604(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, &local_18, 1, *(float*)((char*)(call_0_1) + 0xa0));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x5f2fac..0x5f3080: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x5f3080 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ab5e6c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 1);
        sub_aafc64(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_5f30c8(this);
        // 0x5f3080..0x5f30c8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5af610 (504 bytes, 126 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afbe4(arg0);
        sub_5afce0((arg0 + 24), (arg1 + 24));
        sub_5afce0((arg0 + 48), (arg1 + 48));
        sub_5afce0((arg0 + 72), (arg1 + 72));
        auto call_0_5 = sub_5afce0((arg0 + 96), (arg1 + 96));
        return call_0_5;
        // 0x5af610..0x5af808: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x5af808 (424 bytes, 106 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5af808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x60) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_5af85c;
            }
            x0 = (int64_t)(x20);
            loc_5af85c:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                goto loc_5af8a4;
            }
            x0 = (int64_t)(x20);
            loc_5af8a4:
            *(int64_t*)((char*)(arg0) + 0x50) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                goto loc_5af8ec;
            }
            x0 = (int64_t)(x20);
            loc_5af8ec:
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_5af934;
            }
            x0 = (int64_t)(x20);
            loc_5af934:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5af998;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x22 = (int64_t)((x21 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5af99c;
        }
        return x0;
        loc_5af998:
        x0 = (int64_t)(x20);
        loc_5af99c:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5af808..0x5af9b0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x5afbe4 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5afbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 6));
            if (((uint64_t)(x21) >> 58) != 0) goto loc_5afc70;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 6));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_5afe8c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 64);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 64));
                    x21 = (int64_t)((x21 + 64));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_5afc70:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5afbe4..0x5afce0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5afce0 (428 bytes, 107 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5afce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x22) >= (uint64_t)(0x666666666666667)) goto loc_5afe2c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                    *(int64_t*)(x20) = *(int64_t*)(x25);
                    *(int64_t*)((x20 + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x18) = 0;
                    *(int64_t*)((char*)(x20) + 0x20) = 0;
                    x8 = (int64_t)((x25 + 0x10));
                    x21 = (int64_t)((x20 + 0x10));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5afe24;
                        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                            x21 = (int64_t)((x21 + 0x1));
                            if (x22 != 0) goto loc_5afde0;
                            goto loc_5afdf0;
                        }
                        auto call_9_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x18) = x22;
                        *(int64_t*)((char*)(x20) + 0x20) = call_9_1;
                        *(int64_t*)((char*)(x20) + 0x10) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                        x21 = (int64_t)(call_9_1);
                        loc_5afde0:
                        auto call_10_1 = memcpy@plt(x21, x23, x22);
                        x0 = (int64_t)(call_10_1);
                        loc_5afdf0:
                        *(uint8_t*)((char*)(x21) + x22) = 0;
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x25 = (int64_t)((x25 + 40));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_5afe24:
        throw_length_error_0x5ac64c(x21);
        loc_5afe2c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5afce0..0x5afe8c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x5daff8 (520 bytes, 130 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5daff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_5db16c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_5db0a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_5db0a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_5db0b0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_5db10c;
            }
            x24 = (int64_t)(x23);
            loc_5db10c:
            *(int64_t*)(arg0) = x20;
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
        loc_5db16c:
        x19 = 0;
        goto loc_5db0b0;
        // 0x5daff8..0x5db200: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x5e9cc8 (36 bytes, 9 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(32)) {
            return *(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return "unknown";
        // 0x5e9cc8..0x5e9cec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5e9f44 (856 bytes, 214 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        local_60 = 0;
        local_50 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea200;
            x24 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_50 | 1));
                if (x23 != 0) goto loc_5e9ff4;
                goto loc_5ea004;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_5e9ff4:
            memcpy@plt(x25, x24, x23);
            loc_5ea004:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea208;
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x23 != 0) goto loc_5ea07c;
                goto loc_5ea08c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_15_1);
            loc_5ea07c:
            memcpy@plt(x24, x22, x23);
            loc_5ea08c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(32)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("unknown");
        }
        local_0 = 0;
        local_10 = 0;
        auto call_21_1 = strlen@plt(x22);
        x23 = (int64_t)(call_21_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_5ea130;
                goto loc_5ea140;
            }
            auto call_25_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_25_1);
            loc_5ea130:
            memcpy@plt(x24, x22, x23);
            loc_5ea140:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_27_1 = sub_5ea29c(((int32_t)x21), &local_50, ((int32_t)x20), &local_30, ((int32_t)x19), 0, &local_18);
            x0 = (int64_t)(call_27_1);
            if (((local_0) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_5ea1d0;
                loc_5ea178: // loop header
                if (((local_30) & 1) != 0) goto loc_5ea1e0;
                loc_5ea180: // loop header
                if (((local_50) & 1) != 0) {
                    loc_5ea188: // loop header
                    auto call_31_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_31_1);
                }
                loc_5ea190: // loop header
                return x0;
            }
            auto call_34_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_34_1);
            if (((local_18) & 1) == 0) goto loc_5ea178;
            loc_5ea1d0:
            auto call_35_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_35_1);
            if (((local_30) & 1) == 0) goto loc_5ea180;
            loc_5ea1e0:
            auto call_36_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_36_1);
            if (((local_50) & 1) != 0) goto loc_5ea188;
            goto loc_5ea190;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5ea200:
        throw_length_error_0x5ac64c(&local_50);
        loc_5ea208:
        throw_length_error_0x5ac64c(&local_30);
        // 0x5e9f44..0x5ea29c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x5ecdb4 (204 bytes, 51 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MowerRemover";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ece88, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ecdb4..0x5ece80: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ed294 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ed294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CoinShowerSequence";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ed364, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ed294..0x5ed35c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ee0f8 (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ee0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VictoryOutroModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ee328, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ee0f8..0x5ee1c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5f0a4c (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5f0a4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((call_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 984));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_3, sp, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_3);
            if (((call_1_5) & 1) != 0) goto loc_5f0b48;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_5f0b48;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_3_1);
            goto loc_5f0b4c;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((x19 + 984));
        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x168));
        if (((x8) & 1) == 0) {
            x19 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x170));
        }
        loc_5f0b98:
        RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)((x19 != 0));
        return x0;
        loc_5f0b48:
        x19 = 0;
        loc_5f0b4c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x180));
        if (((x8) & 1) == 0) {
            x19 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x188));
        }
        goto loc_5f0b98;
        // 0x5f0a4c..0x5f0c18: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x5f0c18 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5f0c18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_5f0a4c(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            this->i32_18 = 4;
            auto call_1_1 = sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (((call_1_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 984));
                auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, sp, /* sret_x8= */ &local_10);
                auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(call_2_3);
                if (((call_2_5) & 1) != 0) goto loc_5f0d30;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_5f0d30;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_4_1);
                goto loc_5f0d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 984));
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x5f3664);
            local_48 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_11fb838(x19, (x21 + 360), &local_48);
            loc_5f0dec:
            RtWeakPtr_Reset_0x14d9154();
            auto call_12_2 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x5ecc7c);
            x0 = (int64_t)(call_12_2);
        }
        return x0;
        loc_5f0d30:
        x21 = 0;
        loc_5f0d34:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x5f3664);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_11fb838(x19, (x21 + 384), &local_18);
        goto loc_5f0dec;
        // 0x5f0c18..0x5f0e88: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0x5f0e88 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5f0e88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5f2d8c();
        if (((call_0_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x5ecc80);
            auto call_1_2 = sub_d6e584();
            sub_d77ee8(call_1_2, 28, 3, /* sret_x8= */ &local_8);
            if (x19 == x21) goto loc_5f100c;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto vcall_6_2 = x20->vfunc_23();
                if (((vcall_6_2) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto vcall_11_2 = x20->vfunc_24();
                    auto vcall_11_3 = vcall_11_2->vfunc_10();
                    if (((vcall_11_3) & 1) == 0) goto loc_5f1070;
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
            x20 = 0;
            if (x19 != 0) goto loc_5f1014;
            goto loc_5f1048;
        }
        x20 = 0;
        loc_5f1048: // loop header
        return ((int32_t)x20);
        loc_5f100c:
        x20 = 0;
        if (x19 != 0) {
            loc_5f1014: // loop header
            if (x21 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x19 != x21);
                x0 = (int64_t)(local_8);
                goto loc_5f1040;
            }
            x0 = (int64_t)(x19);
            loc_5f1040:
            operator_delete@plt(x0);
        }
        goto loc_5f1048;
        loc_5f1070:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = 1;
        if (x19 != 0) goto loc_5f1014;
        goto loc_5f1048;
        // 0x5f0e88..0x5f1110: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // helper @ 0x5f1220 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5f1220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        std::string sso_20 = "LevelCompleted";
        auto call_0_2 = sub_5e9cc8(((int32_t)(this->i32_34)));
        local_8 = 0;
        local_18 = 0;
        auto call_0_3 = strlen@plt(call_0_2);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->i32_34);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(call_0_3);
        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x30));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_8 | 1));
                if (x23 != 0) goto loc_5f12f8;
                goto loc_5f1308;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_5f12f8:
            memcpy@plt(x24, x22, x23);
            loc_5f1308:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            ((auto(*)(...))(x27))(arg1, x20, ((int32_t)x21), &sso_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_d6f850();
            auto call_10_2 = sub_d6f728();
            x0 = (int64_t)(call_10_2);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        // 0x5f1220..0x5f13d4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x5f2684 (756 bytes, 189 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(call_0_1);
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
        sub_a38d18(x8, "Play_WinMusic", 0);
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_2_2 = sub_ce4d8c(*(float*)((char*)(x20) + 0x88), 0.0f);
        auto call_2_3 = sub_13b78d4();
        auto call_2_4 = sub_a84a1c(*(int64_t*)((char*)(call_2_2) + 0x3e0), call_2_3);
        x0 = (int64_t)(call_2_4);
        x21 = (int64_t)(call_2_4);
        s8 = (float)((*(float*)((char*)(x20) + 0x88) + 0.0f));
        if (x0 != 0) {
            auto call_3_1 = sub_947870(*(int64_t*)(0x2593760), 2);
            x0 = (int64_t)(call_3_1);
            x27 = 0x2593760;
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0xdc))) >= 1) {
                    *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                    x22 = 0;
                    x23 = (int64_t)((arg0 + 184));
                    x28 = (int64_t)("Play_UI_Game_Mower_Appear_Single");
                    s9 = (float)(5.0f);
                    do {
                        auto call_6_1 = sub_13b9358(x21, ((int32_t)x22));
                        x0 = (int64_t)(call_6_1);
                        x24 = (int64_t)(call_6_1);
                        if (x0 != 0) {
                            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x9c))) == 2) {
                                auto call_8_1 = operator_new@plt(48);
                                local_20 = (int64_t)(call_8_1);
                                *(uint8_t*)((char*)(call_8_1) + 0x20) = 0;
                                *(__int128*)(call_8_1) = *(__int128*)(x28);
                                *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)(x28) + 0x10);
                                *(__int128*)(&local_10) = *(__int128*)(&local_0);
                                auto call_8_2 = sub_5f2978(((int32_t)x22), &local_10);
                                x25 = (int64_t)(call_8_2);
                                if (((local_10) & 1) != 0) {
                                    operator_delete@plt(local_20);
                                }
                                sub_14456ec(x23, x25, &local_10, d8);
                                auto call_10_2 = sub_a50470(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0xbb0));
                                x0 = (int64_t)(call_10_2);
                                x25 = (int64_t)((((int32_t)(call_10_2)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x84)))));
                                if (((int32_t)((((int32_t)(x0)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x84)))))) >= 1) {
                                    s10 = (float)(((float)((int32_t)x25)));
                                    do {
                                        auto call_12_1 = sub_5f2a48(arg0, *(float*)((char*)(x24) + 0x18), (*(float*)((char*)(x24) + 0x1c) - *(float*)((char*)(x24) + 0x20)), *(float*)((char*)(x20) + 0x98), d9);
                                        auto call_12_2 = sub_14456ec(x23, call_12_1, &local_10, d8);
                                        x0 = (int64_t)(call_12_2);
                                        x25 = (int64_t)((((int32_t)x25) - 1));
                                        s8 = (float)((s8 + (*(float*)((char*)(x20) + 0x8c) / s10)));
                                    } while (x25 != 0);
                                }
                            }
                        }
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        s8 = (float)((s8 + *(float*)((char*)(x20) + 0x90)));
                    } while (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0xdc))));
                }
            }
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        float fv16_1 = (((s8 + ((TimeMgr*)(x21))->m_curTime) + *(float*)((char*)(x20) + 0x90)) + *(float*)((char*)(x20) + 0x94));
        *(float*)((char*)(arg0) + 0x2c) = fv16_1;
        return x0;
        // 0x5f2684..0x5f2978: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5f2978 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a908) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("MowerRemover", call_1_2, g_data_0x5ecd54);
            sub_5ecdb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        *(int32_t*)((char*)(call_2_1) + 0x38) = ((int32_t)x20);
        x0 = (int64_t)((call_2_1 + 64));
        x21 = (int64_t)(call_2_1);
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        *(int32_t*)((char*)(x21) + 0x18) = 0;
        *(float*)((char*)(x21) + 0x14) = (*(float*)((char*)(x21) + 0x10) + 0.0f);
        return x21;
        // 0x5f2978..0x5f2a48: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5f2a48 (344 bytes, 86 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a910) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("CoinShowerSequence", call_1_2, g_data_0x5ed1dc);
            sub_5ed294();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        *(float*)((char*)(call_2_1) + 0x38) = farg0;
        *(float*)((char*)(call_2_1) + 0x3c) = farg1;
        *(float*)((char*)(call_2_1) + 0x40) = farg2;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((call_2_1 + 72), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
        *(uint8_t*)((char*)(call_2_1) + 0x1c) = 1;
        *(float*)((char*)(call_2_1) + 0x14) = (*(float*)((char*)(call_2_1) + 0x10) + farg3);
        *(float*)((char*)(call_2_1) + 0x18) = farg3;
        x19 = (int64_t)(call_2_1);
        return x19;
        // 0x5f2a48..0x5f2ba0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5f2bd8 (436 bytes, 109 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x30))) == 3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x50))) >> 1) : *(int64_t*)((char*)((arg0 + 0x50)) + 0x8));
            x8 = (int64_t)((arg0 + 0x50));
            x9 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
            x10 = (int64_t)(v1_1);
            if (x10 != 7) {
                if (x10 == 10) goto loc_5f2c78;
                if (x10 != 9) goto loc_5f2ca0;
                auto call_4_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)), "sunflower", 9);
                if (((int32_t)(call_4_1)) != 0) goto loc_5f2ca0;
                goto loc_5f2c9c;
            }
            auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)), "wallnut", 7);
            if (((int32_t)(call_6_1)) == 0) {
                loc_5f2c9c:
                sub_8c538c();
            }
        }
        loc_5f2ca0:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_12_1 = operator_new@plt(72);
            memset@plt(call_12_1, 0, 72);
            *(int64_t*)(call_12_1) = &vtable_AudioMgr;
            *(int64_t*)((call_12_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
            auto call_12_3 = operator_new@plt(16);
            *(int32_t*)(call_12_3) = 0;
            *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_12_1 + 56)), call_12_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_12_1 + 48)), call_12_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_12_1) + 0x28) = call_12_3;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Stop_Prize_Menu", 0);
        *(int32_t*)((char*)(arg0) + 0x18) = 8;
        sub_aa49bc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        if (x0 != 0) {
            return sub_13e4b24();
        }
        return x0;
        loc_5f2c78:
        auto call_8_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x60) : (x8 + 1)), "potatomine", 10);
        if (((int32_t)(call_8_1)) == 0) {
            goto loc_5f2c9c;
        }
        goto loc_5f2ca0;
        // 0x5f2bd8..0x5f2d8c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x5f2d8c (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b4))) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b5))) == 0) goto loc_5f2ed4;
        }
        x19 = 0;
        loc_5f2ea4: // loop header
        return ((int32_t)x19);
        loc_5f2ed4:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x19 = (int64_t)((((int32_t)x19) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b3))) == 0)))));
        goto loc_5f2ea4;
        // 0x5f2d8c..0x5f2f80: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x5f30c8 (1436 bytes, 359 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5f30c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_b8 = 0;
        auto call_0_1 = sub_141cb38(this);
        if (((call_0_1) & 1) != 0) {
            local_78 = 0;
            local_80 = 0;
            local_70 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) != 0) goto loc_5f3140;
            local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(x9);
            goto loc_5f31a4;
        }
        auto call_3_1 = sub_5f367c(this);
        x0 = (int64_t)(call_3_1);
        loc_5f3220:
        return x0;
        loc_5f3140:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0xf0));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xf8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_70 | 1));
                if (x20 != 0) goto loc_5f3190;
                goto loc_5f31a0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_5f3190:
            memcpy@plt(x22, x21, x20);
            loc_5f31a0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_5f31a4:
            x8 = (int64_t)(local_70);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_78) == 7) {
                auto call_12_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_70 | 1) : local_80), "egypt14", 7);
                x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_70 | 1) : local_80));
                x22 = (int64_t)(&local_88);
                if (((int32_t)(call_12_1)) == 0) goto loc_5f324c;
                auto call_13_1 = memcmp@plt(x20, "iceage4", 7);
                if (((int32_t)(call_13_1)) == 0) goto loc_5f33b8;
            }
            auto call_14_1 = sub_5f367c(this);
            x0 = (int64_t)(call_14_1);
            loc_5f3210: // loop header
            if (((local_70) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_16_1);
            }
            goto loc_5f3220;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_5f324c:
        auto call_19_1 = sub_141cb38();
        x0 = (int64_t)(call_19_1);
        if (((x0) & 1) == 0) goto loc_5f3210;
        auto call_20_1 = operator_new@plt(408);
        sub_1078890(call_20_1);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_40 = 0;
        local_48 = 0;
        std::string sso_58 = "[ZEN_GARDEN]";
        local_50 = 0;
        auto call_20_3 = operator_new@plt(48);
        local_50 = (int64_t)(call_20_3);
        *(uint8_t*)((char*)(call_20_3) + 0x29) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_20_3) + 0x19) = *(__int128*)((char*)("[ZEN_GARDEN_AVAILABLE_PROMPT_DESCRIPTION]") + 0x19);
        *(__int128*)(call_20_3) = *(__int128*)("[ZEN_GARDEN_AVAILABLE_PROMPT_DESCRIPTION]");
        *(__int128*)((char*)(call_20_3) + 0x10) = *(__int128*)((char*)("[ZEN_GARDEN_AVAILABLE_PROMPT_DESCRIPTION]") + 0x10);
        local_30 = 0;
        auto call_20_4 = operator_new@plt(64);
        local_30 = (int64_t)(call_20_4);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)((char*)(call_20_4) + 0x10) = *(__int128*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN") + 0x10);
        *(__int128*)((char*)(call_20_4) + 0x20) = *(__int128*)((char*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN") + 0x20);
        *(uint8_t*)((char*)(call_20_4) + 0x32) = 0;
        local_8 = 0;
        local_10 = 0;
        *(uint16_t*)((char*)(call_20_4) + 0x30) = 20037;
        *(__int128*)(call_20_4) = *(__int128*)("IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_ZEN_GARDEN");
        local_18 = 0;
        sub_1078c98(call_20_1, &sso_58, &local_40, &local_20, &local_8, 0);
        x20 = (int64_t)(call_20_1);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_5f3554;
            loc_5f334c: // loop header
            if (((local_40) & 1) != 0) goto loc_5f3564;
            loc_5f3354: // loop header
            loc_5f3364: // loop header
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x5f367c);
            local_b8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_1079860(x20, &local_b8);
            auto call_25_2 = sub_81c4fc(x20);
            x0 = (int64_t)(call_25_2);
            goto loc_5f3210;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_5f334c;
        loc_5f3554:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_5f3354;
        loc_5f3564:
        operator_delete@plt(local_50);
        if (((local_58) & 1) != 0) goto loc_5f335c;
        goto loc_5f3364;
        loc_5f33b8:
        auto call_26_1 = operator_new@plt(408);
        sub_1078890(call_26_1);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_40 = 0;
        local_48 = 0;
        sso_58 = "[VASE_BREAKER_NAME]";
        local_50 = 0;
        auto call_26_3 = operator_new@plt(48);
        local_50 = (int64_t)(call_26_3);
        *(uint8_t*)((char*)(call_26_3) + 0x2b) = 0;
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_26_3) + 0x1b) = *(__int128*)((char*)("[VASE_BREAKER_AVAILABLE_PROMPT_DESCRIPTION]") + 0x1b);
        *(__int128*)(call_26_3) = *(__int128*)("[VASE_BREAKER_AVAILABLE_PROMPT_DESCRIPTION]");
        *(__int128*)((char*)(call_26_3) + 0x10) = *(__int128*)((char*)("[VASE_BREAKER_AVAILABLE_PROMPT_DESCRIPTION]") + 0x10);
        local_30 = 0;
        auto call_26_4 = operator_new@plt(64);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b901f0: i32x4={65, 0, 51, 0} */;
        memcpy@plt(call_26_4, "IMAGE_UI_FEATURE_UNLOCK_FEATURE_KEY_ART_VASEBREAKER", 51);
        *(uint8_t*)((char*)(call_26_4) + 0x33) = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_1078c98(call_26_1, &sso_58, &local_40, &local_20, &local_8, 0);
        x20 = (int64_t)(call_26_1);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_5f3520;
            loc_5f34a4: // loop header
            if (((local_40) & 1) != 0) goto loc_5f3530;
            loc_5f34ac: // loop header
            loc_5f34bc: // loop header
            *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x5f367c);
            local_88 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_1079860(x20, &local_88);
            auto call_31_2 = sub_81c4fc(x20);
            x0 = (int64_t)(call_31_2);
            goto loc_5f3210;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_5f34a4;
        loc_5f3520:
        operator_delete@plt(local_30);
        if (((local_40) & 1) == 0) goto loc_5f34ac;
        loc_5f3530:
        operator_delete@plt(local_50);
        if (((local_58) & 1) != 0) goto loc_5f34b4;
        goto loc_5f34bc;
        // 0x5f30c8..0x5f3664: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 68 basic blocks (7 unwind)
    }

    // helper @ 0x5f367c (6288 bytes, 1572 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f367c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_14 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m38 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0;
        local_m78 = 0;
        local_m70 = 0;
        local_m80 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x9 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
        x19 = (int64_t)(arg0);
        x20 = 0x2593760;
        x27 = (int64_t)(&local_100);
        x28 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            local_m70 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)((char*)(x27) + 0xb0) = *(__int128*)(x9);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0xf0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5f4a34;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xf8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_m80 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_m80 | 1));
                if (x20 != 0) goto loc_5f3738;
                goto loc_5f3748;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_m78 = (int64_t)(x20);
            local_m70 = (int64_t)(call_6_1);
            local_m80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_5f3738:
            memcpy@plt(x22, x21, x20);
            loc_5f3748:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x20 = 0x2593760;
        }
        sub_14cfa34((arg0 + 104), /* sret_x8= */ &local_m98);
        sub_14a2e4c(&local_m98, /* sret_x8= */ &local_mb0);
        sub_14cfa34((arg0 + 128), /* sret_x8= */ &local_168);
        sub_14a2e4c(&local_168, /* sret_x8= */ &local_150);
        RtWeakPtr_InitNull_0x14d90dc(&local_148);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x98)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_5f37ac;
            goto loc_5f37c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
            loc_5f37ac:
            sub_105cb38(/* sret_x8= */ &local_118);
            sub_14d91c8(&local_148, &local_118);
            RtWeakPtr_Reset_0x14d9154(&local_118);
        }
        loc_5f37c8:
        sub_13e4ac8(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x3b8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) - 3));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8)) + 0x3b8));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(15)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1b90290) + (x8 << 2)) + g_data_0x1b90290)))))) { // jump table @ 0x1b90290
                case 0: goto loc_5f3de4;
                case 1: case 2: case 3: case 4: case 5: case 7: goto loc_5f3800;
                case 6: goto loc_5f3cf8;
                case 8: case 9: case 10: case 11: case 12: case 13: case 14: goto loc_5f3898;
                case 15: goto loc_5f3d74;
                default: goto loc_5f3898;
            }
            loc_5f3de4:
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 != 0) goto loc_5f3e2c;
            auto call_85_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_85_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x20) = 0;
            *(int64_t*)((call_85_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_85_1;
            *(int64_t*)((char*)(call_85_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_85_1) + 0x8) = (call_85_1 + 0x10);
            *(int32_t*)((char*)(call_85_1) + 0x3c) = -1;
            x21 = (int64_t)(call_85_1);
            goto loc_5f3e2c;
        }
        loc_5f3898: // loop header
        local_118 = 0;
        local_120 = 0;
        local_128 = 0;
        local_d0 = 0;
        local_c8 = 0;
        sub_ab5a50(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_118, &local_c8);
        x22 = 0x2593760;
        if (local_d0 != local_c8) {
            sub_13ea3a0(x20, &local_118, &local_c8);
        }
        local_b0 = 0;
        local_b8 = 0;
        sub_8c4614(&local_b0);
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x304));
        if (((int32_t)(x8)) != -1) {
            x1 = (int64_t)(local_b0);
            if (local_b8 != x1) {
                if (((int32_t)(*(uint8_t*)((char*)((x1 + (x8 * 104))) + 0x62))) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)((x1 + (x8 * 104))) + 0x63))) != 0) {
                        goto loc_5f393c;
                    }
                }
                loc_5f393c:
                sub_13ea904(x20);
            }
        }
        auto call_32_1 = sub_75c2b8();
        std::string sso_90 = "PlantQuestQuickstore";
        auto call_32_2 = sub_75c7c0(call_32_1, &sso_90);
        if (((call_32_2) & 1) != 0) {
            auto call_33_1 = sub_d6f850();
            auto call_33_2 = sub_d75c70(call_33_1, 3);
            x21 = (int64_t)(((int32_t)(call_33_2)));
            loc_5f39a4: // loop header
            auto call_35_1 = sub_d6fb2c(0);
            if (((call_35_1) & 1) == 0) goto loc_5f3a38;
            auto call_36_1 = sub_75c2b8();
            sso_90 = "OutroQuestButtons";
            auto call_36_2 = sub_75c7c0(call_36_1, &sso_90);
            if (((call_36_2) & 1) == 0) goto loc_5f3a10;
            auto call_37_1 = sub_d6fa84();
            x21 = (int64_t)((((int32_t)(call_37_1)) & ((int32_t)((((int32_t)x21) ^ 1)))));
            if (((local_90) & 1) != 0) goto loc_5f3a1c;
            goto loc_5f3a24;
        }
        x21 = 0;
        if (((local_90) & 1) != 0) goto loc_5f399c;
        goto loc_5f39a4;
        loc_5f3800:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x21 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_5eb91c((x21 + 8), (arg0 + 80));
        x22 = (int64_t)(call_18_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_138);
            RtWeakPtr_CopyAssign_0x14d920c(&local_138, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_138);
        }
        sub_13ea16c(x20, &local_138);
        loc_5f3894: // loop header
        RtWeakPtr_Reset_0x14d9154();
        goto loc_5f3898;
        loc_5f3a10:
        x21 = 0;
        loc_5f3a24:
        if ((((int32_t)x21) & 1) != 0) {
            sub_d6f850();
            sub_d714dc();
            x26 = 96;
        } else {
            loc_5f3a38:
            x26 = 32;
        }
        sub_aa1334(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        x22 = (int64_t)(call_46_4);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8) + 984));
        local_98 = 0;
        local_a0 = 0;
        local_90 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x198))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)((x23 + 408)) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)((x23 + 408));
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1a0));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5f4a3c;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1a8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_90 | 1));
                if (x22 != 0) goto loc_5f3b38;
                goto loc_5f3b48;
            }
            auto call_56_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_56_1);
            loc_5f3b38:
            memcpy@plt(x24, x23, x22);
            loc_5f3b48:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) != 0) {
            x22 = (int64_t)((((int32_t)x26) | 1));
            loc_5f3b70: // loop header
            x22 = (int64_t)((((int32_t)x22) & 0xffffffdf));
            loc_5f3b74: // loop header
            sub_13eab74(x20, ((int32_t)x22));
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            auto call_62_3 = sub_d6e584();
            auto call_62_4 = sub_d7920c(call_62_3, 2, &local_58);
            x22 = (int64_t)(((int32_t)(call_62_4)));
            if ((((int32_t)x21) & 1) != 0) goto loc_5f4384;
            auto call_63_1 = sub_13eab58(x20);
            if (((int32_t)(call_63_1)) != 0) goto loc_5f4384;
            x21 = (int64_t)((arg0 + 0x50));
            x23 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) goto loc_5f3fd0;
            x0 = (int64_t)((x21 + 1));
            x24 = (int64_t)(((uint64_t)(x23) >> 1));
            goto loc_5f3fd4;
        }
        auto call_66_1 = sub_ce4d8c();
        auto call_66_2 = sub_12cb534();
        auto call_66_3 = sub_a84a1c(*(int64_t*)((char*)(call_66_1) + 0x3e0), call_66_2);
        if (call_66_3 != 0) {
            auto call_67_1 = sub_142b0c0(&local_m80);
            if (((call_67_1) & 1) == 0) goto loc_5f3cd0;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if ((((int32_t)x21) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve((x22 + 984));
            x23 = 0;
            goto loc_5f3e80;
        }
        x22 = (int64_t)RtWeakPtr_Resolve((x22 + 984));
        x23 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b1))) == 0));
        loc_5f3e80:
        auto call_90_1 = sub_690284();
        auto call_90_2 = sub_a2e018();
        auto call_90_3 = sub_141cb38();
        local_14 = (int64_t)(((int32_t)x21));
        x25 = (int64_t)(((int32_t)(call_90_2)));
        x27 = (int64_t)(((int32_t)(call_90_1)));
        if (((call_90_3) & 1) != 0) {
            auto call_91_1 = sub_634a98();
            auto call_91_2 = sub_7565a8();
            local_10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_91_1)))) | ((int32_t)(call_91_2))))));
            x24 = (int64_t)(((int32_t)(call_91_1)));
        } else {
            local_10 = 0;
        }
        sub_d6e584();
        sub_d79074(/* sret_x8= */ &local_60);
        x21 = (int64_t)(((int32_t)x25));
        if (x24 != x8) {
            x22 = (int64_t)((x8 - 8));
            x28 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x24);
                auto call_95_3 = sub_5d8abc(&local_58);
                if (((call_95_3) & 1) != 0) {
                    x25 = (int64_t)RtWeakPtr_Resolve(&local_58);
                    if (((int32_t)(*(int32_t*)((char*)(x25) + 0x8))) > 1) {
                        x25 = 1;
                        x28 = 1;
                        goto loc_5f3f74;
                    }
                }
                x25 = 0;
                loc_5f3f74:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                if ((((int32_t)x25) & 1) != 0) goto loc_5f3f94;
                bool cond_104 = (x22 != x24);
                x24 = (int64_t)((x24 + 8));
            } while (cond_104);
            goto loc_5f3f94;
        }
        x28 = 0;
        loc_5f3f94:
        auto v107_1 = (((int32_t)((((int32_t)((((int32_t)x23) & ((int32_t)((((int32_t)x27) ^ 1)))))) & ((int32_t)((((int32_t)x21) ^ 1)))))) & ((int32_t)((((int32_t)x28) ^ 1))));
        x24 = (int64_t)(v107_1);
        if (((local_10) & 1) != 0) {
            x21 = (int64_t)(local_14);
            x22 = 128;
            x27 = (int64_t)(&local_100);
            if (x25 != 0) goto loc_5f49a8;
            goto loc_5f49dc;
        }
        x22 = (int64_t)(call_137_3);
        x27 = (int64_t)(&local_100);
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b5))) != 0) {
            loc_5f42a0: // loop header
            x22 = (int64_t)((((int32_t)x26) | 1));
            if (x25 != 0) goto loc_5f49a8;
            goto loc_5f49dc;
        }
        if (((int32_t)x24) != 0) {
            auto call_206_1 = sub_1429ba8();
            auto call_206_2 = sub_d95710(call_206_1, &local_m80);
            auto call_206_3 = sub_142b0c0(&local_m80);
            x22 = (int64_t)(((int32_t)(call_206_3)));
            x23 = (int64_t)(call_206_2);
            if (x23 == 0) goto loc_5f4930;
            auto call_207_1 = sub_142a6bc((x23 + 32), 1, 6);
            if ((((int32_t)((((int32_t)x22) & ((int32_t)((call_207_1 != 0)))))) & 1) == 0) goto loc_5f4930;
            x8 = 2;
            goto loc_5f4998;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_214_1 = operator_new@plt(232);
            sub_9ea554(call_214_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_215_1 = x0->vfunc_3();
        x27 = (int64_t)(&local_100);
        if (((int32_t)(*(int32_t*)((char*)(vcall_215_1) + 0x8))) != 18) goto loc_5f42a0;
        x22 = (int64_t)((((int32_t)((((int32_t)x26) & 64))) | 6));
        if (x25 == 0) {
        } else {
            loc_5f49a8:
            if (x23 != x25) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x25 != x23);
                x0 = (int64_t)(local_60);
                goto loc_5f49d4;
            }
            x0 = (int64_t)(x25);
            loc_5f49d4:
            operator_delete@plt(x0);
        }
        loc_5f49dc:
        if (((int32_t)x24) == 0) goto loc_5f3b70;
        auto call_237_1 = sub_75c2b8();
        std::string sso_60 = "ZenGarden";
        auto call_237_2 = sub_75c7c0(call_237_1, &sso_60);
        x23 = (int64_t)(((int32_t)(call_237_2)));
        if ((((int32_t)x23) & 1) == 0) goto loc_5f3b70;
        goto loc_5f3b74;
        loc_5f3cd0:
        auto call_76_1 = sub_138b7bc();
        auto call_76_2 = sub_138d180(call_76_1, &local_m80);
        auto v76_3 = (((int32_t)(((((call_76_2) & 1) != 0) ? ((int32_t)((((int32_t)x26) | 2))) : ((int32_t)x26)))) & 66);
        x22 = (int64_t)((((int32_t)(v76_3)) | 8));
        goto loc_5f3b70;
        loc_5f3cf8:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_78_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
            *(int64_t*)((call_78_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_78_1;
            *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_78_1) + 0x8) = (call_78_1 + 0x10);
            *(int32_t*)((char*)(call_78_1) + 0x3c) = -1;
            x21 = (int64_t)(call_78_1);
        }
        auto call_79_1 = sub_5eb91c((x21 + 8), (arg0 + 80));
        x22 = (int64_t)(call_79_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_118);
            RtWeakPtr_CopyAssign_0x14d920c(&local_118, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_118);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, &local_118);
        sub_13eaa74(x20, &local_e0);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        goto loc_5f3894;
        loc_5f3d74:
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        x22 = (int64_t)(&local_118);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b3))) != 0) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_GameFeatureType);
            x8 = 0;
            x25 = (int64_t)((x22 | 1));
            loc_5f4058: // loop header
            auto call_119_1 = sub_76e77c();
            local_118 = 0;
            local_120 = 0;
            local_118 = 36;
            local_128 = 0;
            *(uint16_t*)((char*)(x25) + 0x10) = 30831;
            *(__int128*)(x25) = *(__int128*)("VasebreakerGiftBox");
            auto call_119_2 = sub_76ed6c(call_119_1, &local_118);
            x21 = (int64_t)(call_119_2);
            x27 = (int64_t)(((int32_t)x8));
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x928));
            if (x23 == 0) {
                auto call_122_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_122_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_122_1) + 0x20) = 0;
                *(int64_t*)((char*)(x26) + 0x928) = call_122_1;
                *(int64_t*)(call_122_1) = local_18;
                *(int64_t*)((call_122_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_122_1) + 0x8) = (call_122_1 + 0x10);
                *(int64_t*)((char*)(call_122_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_122_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_122_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_122_1) + 0x3c) = -1;
                x23 = (int64_t)(call_122_1);
            }
            auto call_123_1 = sub_5f6140((x23 + 8), (x21 + 40));
            x22 = (int64_t)((x21 + 40));
            x24 = (int64_t)(call_123_1);
            if ((x23 + 16) != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_118);
                RtWeakPtr_CopyAssign_0x14d920c(&local_118, (x24 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_118);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_c8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_c8, &local_118);
            RtWeakPtr_Reset_0x14d9154(&local_118);
            auto call_126_4 = sub_5d8abc(&local_c8);
            if (((call_126_4) & 1) != 0) {
                auto call_127_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_127_1, &local_c8, /* sret_x8= */ &local_118);
                auto call_127_3 = RtWeakPtr_IsNull_0x14d926c(&local_118);
                x23 = (int64_t)(*(int64_t*)(0x2593760));
                x24 = (int64_t)(call_127_1);
                if (((call_127_3) & 1) != 0) goto loc_5f41bc;
                auto call_128_1 = RtWeakPtr_GetTableId_0x14d9178(&local_118);
                auto call_128_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_128_1)));
                x0 = (int64_t)(call_128_2);
                if (x0 == 0) goto loc_5f41bc;
                auto call_129_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_118);
                x24 = (int64_t)(call_129_1);
                goto loc_5f41c0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_c8);
            x8 = 1;
            if ((((int32_t)x27) & 1) != 0) goto loc_5f4058;
            goto loc_5f477c;
        }
        auto call_197_1 = sub_76e77c();
        local_118 = 0;
        local_120 = 0;
        local_128 = 0;
        local_118 = 14;
        *(int64_t*)((char*)(x27) + 0x19) = 0x786f4274666947;
        auto call_197_2 = sub_76ed6c(call_197_1, &local_118);
        x21 = (int64_t)(call_197_2);
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        x22 = (int64_t)((x21 + 40));
        loc_5f477c:
        local_110 = 0;
        local_100 = 0;
        x23 = (int64_t)(*(int32_t*)((char*)(x21) + 0x20));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_110 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(x22);
            x27 = (int64_t)(&local_100);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
            x27 = (int64_t)(&local_100);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5f4a44;
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_100 = (int64_t)(((int32_t)((x22 << 1))));
                x25 = (int64_t)((&local_100 | 1));
                if (x22 != 0) goto loc_5f48c8;
                goto loc_5f48d8;
            }
            auto call_218_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_100 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_218_1);
            loc_5f48c8:
            memcpy@plt(x25, x24, x22);
            loc_5f48d8:
            *(uint8_t*)((char*)(x25) + x22) = 0;
        }
        local_e8 = 0;
        local_f8 = 0;
        sub_5e9f44(((int32_t)x23), &local_100, *(int32_t*)((char*)(x21) + 0x58), &local_e8, 5, 0);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        sub_13ea044(x20, x21);
        goto loc_5f3898;
        loc_5f3e2c:
        auto call_86_1 = sub_5badac((x21 + 8), (arg0 + 80));
        x22 = (int64_t)(call_86_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_140);
            RtWeakPtr_CopyAssign_0x14d920c(&local_140, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_140);
        }
        sub_13e5088(x20, &local_140);
        goto loc_5f3894;
        loc_5f3fd0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        loc_5f3fd4:
        if ((((uint64_t)(x24) > (uint64_t)(8)) ? 8 : x24) != 0) {
            auto call_112_1 = memcmp@plt(x0, "moneybag");
            x0 = (int64_t)(call_112_1);
            if (((int32_t)(((uint64_t)(x24) > (uint64_t)(8)))) != ((int32_t)(((uint64_t)(x24) > (uint64_t)(7))))) {
                if (((int32_t)x0) == 0) goto loc_5f42ec;
            }
            loc_5f400c: // loop header
            if ((((int32_t)x23) & 1) != 0) goto loc_5f42b0;
            x0 = (int64_t)((x21 + 1));
            x23 = (int64_t)(((uint64_t)(x23) >> 1));
            goto loc_5f42b4;
        }
        if ((((int32_t)((((int32_t)(((uint64_t)(x24) > (uint64_t)(8)))) ^ ((int32_t)(((uint64_t)(x24) > (uint64_t)(7))))))) & 1) == 0) goto loc_5f400c;
        loc_5f42ec: // loop header
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x23 == 0) {
            auto call_149_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_149_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x20) = 0;
            *(int64_t*)((call_149_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x820) = call_149_1;
            *(int64_t*)((char*)(call_149_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_149_1) + 0x38) = 0;
            *(int64_t*)(call_149_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_149_1) + 0x8) = (call_149_1 + 0x10);
            *(int32_t*)((char*)(call_149_1) + 0x3c) = -1;
            x23 = (int64_t)(call_149_1);
        }
        auto call_150_1 = sub_5eb91c((x23 + 8), x21);
        x21 = (int64_t)(call_150_1);
        if ((x23 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        sub_13ea16c(x20, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        loc_5f4384: // loop header
        auto call_154_1 = sub_13eab58(x20);
        if (((int32_t)(call_154_1)) >= 1) {
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xf0))) == 0) goto loc_5f4478;
        }
        sub_5f2bd8(arg0);
        loc_5f4428: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sub_5f4f0c(&local_b0);
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_c8);
                goto loc_5f45e8;
            }
            x0 = (int64_t)(x20);
            loc_5f45e8:
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_118);
                goto loc_5f4624;
            }
            x0 = (int64_t)(x20);
            loc_5f4624:
            operator_delete@plt(x0);
        }
        auto call_179_1 = RtWeakPtr_Reset_0x14d9154(&local_148);
        x0 = (int64_t)(call_179_1);
        if (((local_150) & 1) == 0) {
            if (((local_168) & 1) != 0) goto loc_5f46a4;
            loc_5f4644: // loop header
            if (((local_mb0) & 1) != 0) goto loc_5f46b4;
            loc_5f464c: // loop header
            if (((local_m98) & 1) != 0) goto loc_5f46c4;
            loc_5f4654: // loop header
            if (((local_m80) & 1) != 0) {
                loc_5f465c: // loop header
                auto call_184_1 = operator_delete@plt(local_m70);
                x0 = (int64_t)(call_184_1);
            }
            loc_5f4664: // loop header
            return x0;
        }
        auto call_187_1 = operator_delete@plt(local_160);
        x0 = (int64_t)(call_187_1);
        if (((local_168) & 1) == 0) goto loc_5f4644;
        loc_5f46a4:
        auto call_188_1 = operator_delete@plt(local_178);
        x0 = (int64_t)(call_188_1);
        if (((local_mb0) & 1) == 0) goto loc_5f464c;
        loc_5f46b4:
        auto call_189_1 = operator_delete@plt(local_ma0);
        x0 = (int64_t)(call_189_1);
        if (((local_m98) & 1) == 0) goto loc_5f4654;
        loc_5f46c4:
        auto call_190_1 = operator_delete@plt(local_m88);
        x0 = (int64_t)(call_190_1);
        if (((local_m80) & 1) != 0) goto loc_5f465c;
        goto loc_5f4664;
        loc_5f41bc:
        x24 = 0;
        loc_5f41c0:
        RtWeakPtr_Reset_0x14d9154(&local_118);
        auto call_133_2 = sub_947870(x23, *(int32_t*)((char*)(x24) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        x8 = 1;
        if ((((int32_t)(((int32_t)(call_133_2)))) & 1) == 0) goto loc_5f4058;
        goto loc_5f477c;
        loc_5f42b0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        loc_5f42b4:
        if ((((uint64_t)(x23) > (uint64_t)(12)) ? 12 : x23) != 0) {
            auto call_146_1 = memcmp@plt(x0, "big_moneybag");
            x0 = (int64_t)(call_146_1);
            if (((int32_t)(((uint64_t)(x23) > (uint64_t)(12)))) == ((int32_t)(((uint64_t)(x23) > (uint64_t)(11))))) goto loc_5f47c0;
            if (((int32_t)x0) != 0) goto loc_5f47c0;
            goto loc_5f42ec;
        }
        if (((int32_t)(((uint64_t)(x23) > (uint64_t)(12)))) != ((int32_t)(((uint64_t)(x23) > (uint64_t)(11))))) goto loc_5f42ec;
        loc_5f47c0:
        if ((((int32_t)x22) & 1) == 0) goto loc_5f4384;
        sub_13e9e04(x20);
        goto loc_5f4384;
        loc_5f4478:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30e) = 1;
        sub_153bc90(&local_60, 1);
        sub_153bc20(&local_38, 255, 255, 255, 0);
        local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_aba6c4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_60, &local_38, &local_m38, 0, 1.0f);
        *(__int128*)((char*)(x27) + 0xd0) = simd_insert_u64(0.0, 0, g_data_0x5f2bd8);
        local_m68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x20, &local_m68);
        sub_13eb96c(x20);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_168_1 = operator_new@plt(72);
            memset@plt(call_168_1, 0, 72);
            *(int64_t*)(call_168_1) = &vtable_AudioMgr;
            *(int64_t*)((call_168_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_168_1;
            *(int64_t*)((char*)(call_168_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_168_1) + 0x10) = (call_168_1 + 0x18);
            auto call_168_3 = operator_new@plt(16);
            *(int32_t*)(call_168_3) = 0;
            *(int64_t*)((char*)(call_168_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_168_1 + 56)), call_168_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_168_1 + 48)), call_168_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_168_1) + 0x28) = call_168_3;
            *(int64_t*)((char*)(call_168_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_Prize_Menu", 0);
        if ((((int32_t)x22) & 1) != 0) {
            sub_13ecc70(x20);
            *(uint8_t*)((char*)(x20) + 0x12a) = 1;
            goto loc_5f4428;
        }
        *(uint8_t*)((char*)(x20) + 0x12a) = 0;
        goto loc_5f4428;
        loc_5f4930:
        sub_142b568(&local_m80, /* sret_x8= */ &local_38);
        if (((local_90) & 1) == 0) {
            local_90 = 0;
        } else {
            *(uint8_t*)(local_a0) = 0;
            local_98 = 0;
        }
        sub_5c4644(&local_90, 0);
        *(__int128*)(&local_90) = *(__int128*)(&local_38);
        local_a0 = (int64_t)(local_48);
        x8 = (int64_t)(((((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) == 0) ? 2 : 16));
        loc_5f4998:
        x22 = (int64_t)((((int32_t)((((int32_t)x26) | ((int32_t)x8)))) | 4));
        if (x25 == 0) goto loc_5f49dc;
        goto loc_5f49a8;
        loc_5f4a34:
        throw_length_error_0x5ac64c(&local_m80);
        loc_5f4a3c:
        throw_length_error_0x5ac64c(&local_90);
        loc_5f4a44:
        throw_length_error_0x5ac64c(&local_100);
        // 0x5f367c..0x5f4f0c: 1572 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 45 stack-frame save/restore/adjust; 388 basic blocks (61 unwind)
    }

    // helper @ 0x5f4f0c (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f4f0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5f4fd4;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                x22 = (int64_t)((x21 - 104));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x50));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x60));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)(x22));
                        goto loc_5f4fa4;
                    }
                    x0 = (int64_t)(x23);
                    loc_5f4fa4:
                    *(int64_t*)((char*)(x21) - 0x60) = x23;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5f4fd8;
        }
        return x0;
        loc_5f4fd4:
        x0 = (int64_t)(x20);
        loc_5f4fd8:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5f4f0c..0x5f4ff0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x5f6140 (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f6140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_5f61c8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_5f61c8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5f6234;
                        goto loc_5f6238;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_5f6238:
                    return x20;
                }
            }
        }
        loc_5f6234:
        x20 = (int64_t)(arg0);
        goto loc_5f6238;
        // 0x5f6140..0x5f6250: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x60dda0 (104 bytes, 26 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60dda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256adc0) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("CompleteLevelNodeQuestBase", call_1_2, g_data_0x60de70);
            sub_60de78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        }
        return x0;
        // 0x60dda0..0x60de08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x634a98 (184 bytes, 46 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_634a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_62ca80();
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_75c2b8();
            local_0 = 0;
            local_10 = 0;
            local_0 = 8;
            auto call_1_2 = sub_75c7c0(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) != 0) {
                auto call_4_1 = sub_634b50();
                x0 = (int64_t)(call_4_1);
                goto loc_634b0c;
            }
        }
        x0 = 0;
        loc_634b0c:
        return (((int32_t)x0) & 1);
        // 0x634a98..0x634b50: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x690284 (376 bytes, 94 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_690284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_3 = sub_75c7c0(call_0_2, sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_75c2b8();
            sso_0 = "SproutTutorialWorldMap";
            auto call_3_2 = sub_75c7c0(call_3_1, sp);
            x20 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x20) & 1) != 0) {
                auto call_6_1 = sub_1245588(x19);
                if (((int32_t)(call_6_1)) >= 1) {
                    auto call_7_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_7_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_7_1) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
                    *(__int128*)(call_7_1) = *(__int128*)("nar_sprout_world_map_tutorial");
                    *(uint8_t*)((char*)(call_7_1) + 0x1d) = 0;
                    auto call_7_2 = sub_1246048(x19, sp);
                    x19 = (int64_t)((((int32_t)(call_7_2)) ^ 1));
                    if (((local_0) & 1) == 0) goto loc_6903ac;
                    operator_delete@plt(local_10);
                    goto loc_6903ac;
                }
            }
        }
        x19 = 0;
        loc_6903ac:
        return (((int32_t)x19) & 1);
        // 0x690284..0x6903fc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x71a8fc (340 bytes, 85 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x7565a8 (36 bytes, 9 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7565a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_74b394();
        if (((call_0_1) & 1) != 0) {
            return 0;
        }
        return sub_7565cc();
        // 0x7565a8..0x7565cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x76e77c (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fd88), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76e798: // loop header
            return g_data_0x256fd10;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x256fd88);
        if (((int32_t)(call_2_1)) == 0) goto loc_76e798;
        sub_5b7c9c(g_data_0x256fd10);
        __cxa_atexit@plt(g_data_0x76e80c, g_data_0x256fd10, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fd88);
        goto loc_76e798;
        // 0x76e77c..0x76e80c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x76ed6c (312 bytes, 78 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76ed6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_145435c();
        x21 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_76e8a0(arg0, arg1);
            x0 = (int64_t)(call_3_1);
                loc_76ee60:
                return x0;
            }
            goto loc_76ee78;
        }
        sub_1454374(x21);
        std::string sso_0 = "FirstGiftBox";
        auto call_5_2 = sub_76e8a0(arg0, sp);
        x19 = (int64_t)(call_5_2);
            loc_76ee78:
        x0 = (int64_t)(x19);
        goto loc_76ee60;
        // 0x76ed6c..0x76eea4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x76fd50 (280 bytes, 70 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fd50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x76fd50..0x76fe68: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x7700e4 (636 bytes, 159 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7700e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7702d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_770174;
                goto loc_770184;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_770174:
            memcpy@plt(x23, x22, x21);
            loc_770184:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x20)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7702dc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_770208;
                goto loc_770218;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_770208:
            memcpy@plt(x24, x23, x22);
            loc_770218:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x40)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        x8 = (int64_t)((arg1 + 0x40));
        x22 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_7702e4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_77029c;
                goto loc_7702ac;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_77029c:
            memcpy@plt(x25, x24, x23);
            loc_7702ac:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        auto call_27_1 = sub_603560((arg0 + 88), (arg1 + 88));
        return call_27_1;
        loc_7702d4:
        throw_length_error_0x5ac64c(arg0);
        loc_7702dc:
        throw_length_error_0x5ac64c(x21);
        loc_7702e4:
        throw_length_error_0x5ac64c(x22);
        // 0x7700e4..0x770360: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x770360 (372 bytes, 93 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_770360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773a58(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7704bc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_770424;
                    goto loc_770434;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_770424:
                memcpy@plt(x24, x23, x22);
                loc_770434:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            memset@plt((x19 + 56), 0, 120);
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_7704bc:
        throw_length_error_0x5ac64c();
        // 0x770360..0x7704d4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x773714 (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_773760:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7737d4;
                    loc_7737a0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_7737e4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_7737e4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7737ec;
                    goto loc_7737f8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_7737a0;
            loc_7737d4:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_773808;
            x20 = (int64_t)(x22);
            goto loc_77375c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_773810:
        return x20;
        loc_77375c: // loop header
        x22 = (int64_t)(x8);
        goto loc_773760;
        loc_7737e4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_7737ec:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_77375c;
        }
        loc_7737f8:
        *(int64_t*)(arg1) = x22;
        goto loc_773810;
        loc_773808:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_773810;
        // 0x773714..0x77382c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x77382c (284 bytes, 71 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77382c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(168);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_77392c;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_7738d4;
                goto loc_7738e4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_7738d4:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_7738e4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int32_t*)((char*)(x20) + 0x50) = 0x3f800000;
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        *(int64_t*)((char*)(x20) + 0x48) = 0;
        *(int64_t*)((char*)(x20) + 0x38) = 0;
        *(int64_t*)((char*)(x20) + 0x60) = 0;
        *(int64_t*)((char*)(x20) + 0x68) = 0;
        *(int64_t*)((char*)(x20) + 0x58) = 0;
        *(int64_t*)((char*)(x20) + 0x98) = 0;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0x88) = 0;
        *(int64_t*)((char*)(x20) + 0x90) = 0;
        *(int64_t*)((char*)(x20) + 0x78) = 0;
        *(int64_t*)((char*)(x20) + 0x80) = 0;
        *(int32_t*)((char*)(x20) + 0x70) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_77392c:
        throw_length_error_0x5ac64c();
        // 0x77382c..0x773948: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x773a58 (280 bytes, 70 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773a58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_773aa4:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773b18;
                    loc_773ae4: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_773b28;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_773b28;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773b30;
                    goto loc_773b3c;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_773ae4;
            loc_773b18:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_773b4c;
            x20 = (int64_t)(x22);
            goto loc_773aa0;
        }
        *(int64_t*)(arg1) = arg0;
        loc_773b54:
        return x20;
        loc_773aa0: // loop header
        x22 = (int64_t)(x8);
        goto loc_773aa4;
        loc_773b28:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_773b30:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_773aa0;
        }
        loc_773b3c:
        *(int64_t*)(arg1) = x22;
        goto loc_773b54;
        loc_773b4c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_773b54;
        // 0x773a58..0x773b70: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x82c7d4 (340 bytes, 85 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_82c7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = &vtable_CoreLoopCurrencyRewardChooser;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_1 = sub_82c928(arg1, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((arg0 + 0x10));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)(x21) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            x23 = (int64_t)((arg0 + 0x18));
            if (x8 == x24) goto loc_82c874;
            do {
                x25 = (int64_t)((x8 - 48));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_82c878;
        }
        x23 = (int64_t)((arg0 + 24));
        loc_82c888:
        *(int64_t*)((char*)(arg0) + 0x10) = local_0;
        *(int64_t*)(x23) = local_8;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x20);
        *(int64_t*)((char*)(arg0) + 0x20) = local_10;
        return x0;
        loc_82c874:
        x0 = (int64_t)(x24);
        loc_82c878:
        *(int64_t*)(x23) = x24;
        auto call_8_1 = operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(call_8_1);
        goto loc_82c888;
        // 0x82c7d4..0x82c928: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x8855e8 (1564 bytes, 391 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8855e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_dce008(sp, arg0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_5) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                if (((int32_t)x20) == 1) goto loc_885750;
                if (((int32_t)x20) == 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x20 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_88579c;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_88579c;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_10_1);
                    goto loc_8857a0;
                }
            }
        }
        *(__int128*)(sret_x8) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x10) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x20) = 0.0;
        *(uint8_t*)((char*)(sret_x8) + 0x19) = 0;
        loc_885718: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x30) = 0;
        loc_88571c: // loop header
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_885750:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x70));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_885afc;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_885960;
                goto loc_885970;
            }
            auto call_45_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_45_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_45_1);
            loc_885960:
            memcpy@plt(x22, x21, x20);
            loc_885970:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((sret_x8 + 0x18)) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((x22 + 0x58));
        x20 = (int64_t)((sret_x8 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_885718;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_885ad8;
                goto loc_885ae8;
            }
            auto call_66_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x20) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x28) = call_66_1;
            *(int64_t*)((char*)(sret_x8) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_66_1);
            loc_885ad8:
            memcpy@plt(x20, x22, x21);
            loc_885ae8:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            goto loc_885718;
        }
        throw_length_error_0x5ac64c(x20);
        loc_88579c:
        x21 = 0;
        loc_8857a0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_885af4;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_88587c;
                goto loc_88588c;
            }
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_32_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_32_1);
            loc_88587c:
            memcpy@plt(x22, x21, x20);
            loc_88588c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)((sret_x8 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((sret_x8 + 24)) + 0x10) = 0;
        *(int64_t*)((sret_x8 + 24)) = 0;
        x8 = (int64_t)((x22 + 0x20));
        x20 = (int64_t)((sret_x8 + 24));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_885b04;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x30));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_885a40;
                goto loc_885a50;
            }
            auto call_58_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x20) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x28) = call_58_1;
            *(int64_t*)((char*)(sret_x8) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_58_1);
            loc_885a40:
            memcpy@plt(x23, x22, x21);
            loc_885a50:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x30) = *(int64_t*)((char*)(x21) + 0x50);
        goto loc_88571c;
        loc_885af4:
        throw_length_error_0x5ac64c(sret_x8);
        loc_885afc:
        throw_length_error_0x5ac64c(sret_x8);
        loc_885b04:
        throw_length_error_0x5ac64c(x20);
        // 0x8855e8..0x885c04: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 100 basic blocks (15 unwind)
    }

    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x8);
        sub_12c8518(sp, arg2);
        auto call_0_2 = sub_885d74(&local_18, arg1, sp, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x23 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x23);
                } while (x20 != x21);
                x0 = (int64_t)(local_0);
                goto loc_885cd4;
            }
            x0 = (int64_t)(x20);
            loc_885cd4:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x885c04..0x885d74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x885d74 (624 bytes, 156 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_8 = 0;
        local_50 = 0;
        local_40 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_885f60;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_40 | 1));
                if (x24 != 0) goto loc_885e28;
                goto loc_885e38;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_885e28:
            memcpy@plt(x26, x25, x24);
            loc_885e38:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_9_1 = sub_dcdc18(&local_8, arg1);
        x0 = (int64_t)(call_9_1);
        if (x0 != 0) {
            x8 = (int64_t)((x0 + 8));
            if (&local_40 != x8) {
                auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x8)) >> 1) : *(int64_t*)((char*)(x0) + 0x10));
                sub_5afa28(&local_40, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x18) : (x8 + 1)), v11_1);
            }
        }
        auto call_12_1 = operator_new@plt(888);
        sub_990d20(call_12_1);
        *(__int128*)(&local_6c) = *(__int128*)((char*)(arg0) + 0x14);
        local_58 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_60) = *(__int128*)((char*)(arg0) + 0x8);
        sub_8855e8(&local_40, 0, /* sret_x8= */ &local_8);
        sub_991908(call_12_1, &local_58, arg2, &local_8, ((int32_t)x20), ((int32_t)x19));
        x23 = (int64_t)(call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_941884(*(int64_t*)(0x2593760), x23);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        return x23;
        loc_885f60:
        throw_length_error_0x5ac64c(&local_40);
        // 0x885d74..0x885fe4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0x8c2894 (272 bytes, 68 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x20 != x23) {
            auto v1_1 = &vtable_std_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const;
            x19 = 0;
            x25 = (int64_t)(sp);
            do {
                auto call_2_1 = sub_8c80dc(x20, sp);
                x0 = (int64_t)(local_20);
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (x25 != x0) {
                    if (x0 == 0) goto loc_8c291c;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_8c2918;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_8c2918:
                ((auto(*)(...))(x8))(x0);
                loc_8c291c:
                x19 = (int64_t)((((int32_t)x21) + ((int32_t)x19)));
                x20 = (int64_t)((x20 + 40));
            } while (x23 != x20);
            goto loc_8c2934;
        }
        x19 = 0;
        loc_8c2934:
        return ((int32_t)x19);
        // 0x8c2894..0x8c29a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x8c4614 (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c4614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_ce4d8c();
            return sub_8c41dc((call_1_1 + 232), arg0);
        }
        return x0;
        // 0x8c4614..0x8c4650: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8d33d8 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x40) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x8d33d8..0x8d33e4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x941884 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xae0));
        if (x0 != 0) {
            x0->vfunc_16(0, 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xae0));
            arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xae0));
            *(int64_t*)((char*)(arg0) + 0xae0) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0xae0) = arg1;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(arg1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xae0));
        // 0x941884..0x941964: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x990d20 (336 bytes, 84 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_990d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIPinataRewardDialog;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 0xbf800000;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = -1;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_Sexy_Delegate1_PinataRewardState;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_Sexy_Delegate1_PinataRewardState;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        sub_163c938((arg0 + 408));
        *(int64_t*)((char*)(arg0) + 0x210) = 0x13f800000;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(uint8_t*)((char*)(arg0) + 0x251) = 0;
        *(__int128*)((arg0 + 616)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x288) = -1;
        *(int64_t*)((char*)(arg0) + 0x278) = 0;
        *(uint8_t*)((char*)(arg0) + 0x269) = 0;
        *(double*)((char*)(arg0) + 0x280) = simd_splat_imm(0xffffffff00000000);
        *(__int128*)((arg0 + 696)) = 0.0;
        *(__int128*)((arg0 + 680)) = 0.0;
        *(__int128*)((arg0 + 664)) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2d8) = 1;
        *(int64_t*)((char*)(arg0) + 0x350) = 0;
        *(int32_t*)((char*)(arg0) + 0x368) = 0;
        *(int64_t*)((char*)(arg0) + 0x360) = 0;
        *(int64_t*)((char*)(arg0) + 0x358) = 0;
        auto call_0_3 = memset@plt((arg0 + 736), 0, 104);
        *(int64_t*)((char*)(arg0) + 0x348) = &vtable_Sexy_Delegate0;
        return call_0_3;
        // 0x990d20..0x990e70: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x991908 (504 bytes, 126 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_991908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0;
        sub_16b706c(arg0);
        sub_16b7e0c();
        *(__int128*)((arg0 + 860)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x350) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x370) = *(int64_t*)((char*)(arg1) + 0x28);
        x20 = (int64_t)(((int32_t)(arg5)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(arg2);
        x24 = (int64_t)((arg0 + 560));
        if (x24 != x23) {
            sub_5ba4b8(x24, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        auto v2_1 = &vtable_std_function_func_bool_AwardDiffEntry_const_AwardDiffEntry_const_std_allocator_bool_AwardDiffEntry_const_AwardDiffEntry_const_bool_AwardDiffEntry_const_AwardDiffEntry_const;
        sub_12c871c(x24, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_9919d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_9919d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_9919d4:
        ((auto(*)(...))(x8))(x0);
        loc_9919d8:
        *(int32_t*)((char*)(arg0) + 0x290) = ((int32_t)x22);
        x0 = (int64_t)((arg0 + 664));
        if (x0 != arg3) {
            auto v8_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v8_1);
            auto v8_3 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x18))) & 1) == 0) ? (arg3 + 25) : *(int64_t*)((char*)(arg3) + 0x28));
            auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg3) + 0x18)) >> 1) : *(int64_t*)((char*)(arg3) + 0x20));
            sub_5afa28((arg0 + 688), v8_3, v8_4);
        }
        *(int32_t*)((char*)(arg0) + 0x2d8) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x2d4) = 0x7f7fffff;
        *(int64_t*)((char*)(arg0) + 0x2c8) = *(int64_t*)((char*)(arg3) + 0x30);
        arg0->vfunc_53((*(int64_t*)(0x2593760) + 1812));
        sub_991c20(arg0);
        sub_991d28(arg0);
        sub_992734(arg0);
        sub_99282c(arg0);
        sub_992cb8(arg0);
        sub_992fb8(arg0);
        auto call_9_8 = sub_993090(arg0, 1);
        x0 = (int64_t)(call_9_8);
        return x0;
        // 0x991908..0x991b00: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa2e018 (248 bytes, 62 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2e018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(sp, call_0_1, call_0_2);
        auto call_0_4 = sub_a2dba8();
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = sub_a2dc68();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_a2dd24();
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_8bf6fc();
                    std::string sso_10 = "nar_minigame_intro";
                    auto call_3_2 = sub_1246048(call_3_1, &sso_10);
                    x19 = (int64_t)(((int32_t)(call_3_2)));
                    if ((((int32_t)x19) & 1) == 0) goto loc_a2e0e0;
                }
            }
        }
        x8 = 0;
        loc_a2e0bc: // loop header
        return (((int32_t)x8) & 1);
        loc_a2e0e0:
        auto call_9_1 = sub_8a2e6c(sp);
        x8 = (int64_t)((((int32_t)(call_9_1)) ^ 1));
        goto loc_a2e0bc;
        // 0xa2e018..0xa2e110: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa50470 (60 bytes, 15 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_a502e4();
        if (((call_0_1) & 1) != 0) {
            return 0;
        }
        auto call_2_1 = sub_947870(*(int64_t*)(0x2593760), 28);
        return (((int32_t)(call_2_1)) & 1);
        // 0xa50470..0xa504ac: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa1334 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x308);
        // 0xaa1334..0xaa133c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaafc64 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aafc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_11beef0(x19, 68, /* sret_x8= */ &local_18);
        loc_aafd14: // loop header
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
            goto loc_aafd14;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xaafc64..0xaafe4c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab0774 (488 bytes, 122 instructions, role=helper_d1, classCallers=3)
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

    // helper @ 0xab5a50 (100 bytes, 25 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((x0 + 1152) != x1) {
            auto call_1_1 = sub_abfae0(x1, *(int64_t*)((char*)(arg0) + 0x480), *(int64_t*)((char*)(arg0) + 0x488));
            x0 = (int64_t)(call_1_1);
        }
        if ((arg0 + 1176) != arg2) {
            return sub_abfcd0(arg2, *(int64_t*)((char*)(arg0) + 0x498), *(int64_t*)((char*)(arg0) + 0x4a0));
        }
        return x0;
        // 0xab5a50..0xab5ab4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xab5e6c (44 bytes, 11 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ab5e98(arg0, ((int32_t)((((int32_t)(arg1)) & 1))));
        *(uint8_t*)((char*)(arg0) + 0x30d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return call_0_1;
        // 0xab5e6c..0xab5e98: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5e98 (188 bytes, 47 instructions, role=helper_d2, classCallers=6)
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
        auto call_3_2 = sub_8cf3dc();
        auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_3_2);
        x0 = (int64_t)(call_3_3);
        if (x0 != 0) {
            auto call_4_1 = sub_8cf3dc();
            auto call_4_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_4_1);
            return sub_8d33d8(((call_4_2 == 0) ? 0 : (call_4_2 + 24)), (((int32_t)x19) & 1));
        }
        return x0;
        // 0xab5e98..0xab5f54: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaba604 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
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

    // helper @ 0xaba6c4 (292 bytes, 73 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0xce4224 (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_949798(*(int64_t*)(0x2593760), arg0);
        // 0xce4224..0xce4240: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd31f80 (512 bytes, 128 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_QuestToastPopup + 768);
        *(int64_t*)(arg0) = &vtable_QuestToastPopup;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 284)) = 0;
        *(int64_t*)((arg0 + 276)) = 0;
        *(int64_t*)((arg0 + 268)) = 0;
        *(int64_t*)((arg0 + 260)) = 0;
        *(int32_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xfc) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 296));
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0xffffffff00000000;
        *(int64_t*)((char*)(arg0) + 0x138) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        std::string sso_0 = "UI_QuestsToast";
        sub_ce4224(sp);
        sso_0 = "UI_QuestTinyPinatas";
        sub_ce4224(sp);
        sso_0 = "UI_Quests";
        auto call_4_1 = sub_ce4224(sp);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xd31f80..0xd32180: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xd323ac (568 bytes, 142 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d323ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0, local_c = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296));
        x20 = (int64_t)((arg0 + 296));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x134) = farg0;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        *(__int128*)((arg0 + 332)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x160) = *(int64_t*)((char*)(arg2) + 0x28);
        auto call_2_1 = sub_d325e4(arg0);
        sub_ce46a4(/* sret_x8= */ sp);
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto vcall_2_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        auto v2_5 = (((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x48)))))) - ((int32_t)(*(int32_t*)((char*)(vcall_2_4) + 0x4))));
        auto v2_6 = (((int32_t)((((int32_t)(local_c)) - ((int32_t)(*(int32_t*)((char*)(call_2_1) + 0x4c)))))) - ((int32_t)(*(int32_t*)((char*)(vcall_2_3) + 0xc))));
        arg0->vfunc_52(v2_5, v2_6, *(int32_t*)((char*)(call_2_1) + 0x48), *(int32_t*)((char*)(call_2_1) + 0x4c));
        sub_d326c0(arg0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21->vfunc_13();
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xd323ac..0xd325e4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd6fa84 (168 bytes, 42 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6fa84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8bf6fc();
        std::string sso_0 = "nar_quest_intro";
        auto call_0_2 = sub_1246048(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0xd6fa84..0xd6fb2c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xd714dc (392 bytes, 98 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d714dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) != 0) {
            auto call_1_1 = sub_d6fb2c(0);
            if (((call_1_1) & 1) != 0) {
                if (*(int64_t*)(&g_data_0x256b650) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(x20) + 0x650) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)(call_3_1) = &vtable_PlayerSegmentationFilter;
                    *(uint8_t*)((char*)(call_3_1) + 0x8) = 1;
                }
                sub_778bac();
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                auto call_4_2 = sub_75c2b8();
                std::string sso_0 = "EnableScheduledQuests";
                auto call_4_3 = sub_75c7c0(call_4_2, sp);
                if (((call_4_3) & 1) != 0) {
                    auto call_5_1 = sub_d6fc98();
                    x20 = (int64_t)(((int32_t)(call_5_1)));
                    if ((((int32_t)x20) & 1) != 0) goto loc_d715d4;
                    sub_12696c0(sp);
                    sub_12696c4(sp);
                    goto loc_d715d4;
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                loc_d715d4:
                sub_d7058c(arg0);
                sub_119be98(sp);
                sub_119bf9c(sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(uint8_t*)((char*)(arg0) + 0xa1) = 1;
            }
        }
        auto call_14_1 = sub_d6f728(arg0);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xd714dc..0xd71664: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
        return ((int32_t)x19);
        // 0xd72814..0xd728f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd74b0c (952 bytes, 238 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x22->vfunc_14();
                if (((int32_t)(vcall_5_2)) == ((int32_t)x21)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_10_2 = x22->vfunc_12();
                    if (((vcall_10_2) & 1) != 0) goto loc_d74d20;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_15_2 = sub_d72814(x22);
                if (((int32_t)(call_15_2)) == 27) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_20_2 = x22->vfunc_31();
                    if (((int32_t)(vcall_20_2)) == 0) goto loc_d74d20;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_22_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_22_1);
        loc_d74cf8: // loop header
        return x0;
        loc_d74d20:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_29_2 = sub_d72814(x21);
        if (((int32_t)(call_29_2)) == 27) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                auto call_35_1 = sub_60dda0();
                auto vcall_35_2 = x21->vfunc_4(call_35_1);
                if (((vcall_35_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    *(int32_t*)((char*)(x21) + 0x48) = -1;
                }
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_41_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_41_2);
        goto loc_d74cf8;
        // 0xd74b0c..0xd74ec4: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (13 unwind)
    }

    // helper @ 0xd74ec4 (336 bytes, 84 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d74ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x19 != x22) {
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    *(uint8_t*)((char*)(x20) + 0x78) = 0;
                    x23 = 1;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            goto loc_d74fc4;
        }
        x23 = 0;
        loc_d74fc4:
        return (((int32_t)x23) & 1);
        // 0xd74ec4..0xd75014: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xd75014 (264 bytes, 66 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584d00));
            if (x0 == 0) {
                operator_new@plt(88);
                sub_1433214();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            sub_1433290(x0, arg1, g_data_0x2584ca0, /* sret_x8= */ sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            if (x0 == 0) {
                auto call_4_1 = operator_new@plt(88);
                sub_1433214(call_4_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd00));
            }
            auto call_5_1 = sub_14345dc(x0, sp);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0xd75014..0xd7511c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xd75a0c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x98) != 0);
        // 0xd75a0c..0xd75a1c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd75a1c (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_d6fb2c(0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            std::string sso_0 = "nar_quest_intro";
            auto call_1_2 = sub_1246048(call_1_1, sp);
            x21 = (int64_t)(((int32_t)(call_1_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(80);
                    *(int64_t*)(call_5_1) = &vtable_ActiveQuestMgr;
                    *(int64_t*)((char*)(x23) + 0xcf8) = call_5_1;
                    memset@plt((call_5_1 + 0x8), 0, 72);
                    x21 = (int64_t)(call_5_1);
                }
                sub_d74b0c(x21, ((int32_t)x20), /* sret_x8= */ sp);
                auto call_6_2 = sub_5d8abc(sp);
                if (((call_6_2) & 1) == 0) goto loc_d75b10;
                sub_d75b84(arg0, sp);
                x19 = 1;
                goto loc_d75b14;
            }
        }
        x19 = 0;
        loc_d75b1c:
        return ((int32_t)x19);
        loc_d75b10:
        x19 = 0;
        loc_d75b14:
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_d75b1c;
        // 0xd75a1c..0xd75b84: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd75b84 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(376);
        sub_d31f80();
        *(int64_t*)((char*)(arg0) + 0x98) = call_0_1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd75d30);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_d323ac(call_0_1, arg1, &local_8, 5.0f);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0xd75b84..0xd75c70: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd75c70 (192 bytes, 48 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d75c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)(&g_data_0x2584cf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        sub_d74b0c(x20, ((int32_t)x19), /* sret_x8= */ sp);
        auto call_2_2 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_2_2)));
        return (((int32_t)x19) & 1);
        // 0xd75c70..0xd75d30: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd77ee8 (516 bytes, 129 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d77ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x20) != *(int64_t*)((char*)(x0) + 0x28)) {
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_d72814(x23);
                x0 = (int64_t)(call_5_2);
                if (((int32_t)(x0)) == ((int32_t)x22)) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x21);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) < ((int32_t)x20)) {
                        x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x23 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x23);
                            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(x23, x21);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_12_2);
                        } else {
                            auto call_13_1 = sub_5daff8(sret_x8, x21);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        return x0;
        // 0xd77ee8..0xd780ec: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd79074 (408 bytes, 102 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d79074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_5_1);
                if (x21 != 0) {
                    auto call_6_1 = sub_68ce5c();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    x0 = (int64_t)(vcall_6_2);
                    if (((x0) & 1) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                            RtWeakPtr_InitNull_0x14d90dc(x21);
                            auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            x0 = (int64_t)(call_8_2);
                        } else {
                            auto call_9_1 = sub_5daff8(sret_x8, x20);
                            x0 = (int64_t)(call_9_1);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        return x0;
        // 0xd79074..0xd7920c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd7920c (412 bytes, 103 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7920c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x22->vfunc_14();
                if (((int32_t)(vcall_5_2)) == ((int32_t)x21)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_10_2 = x22->vfunc_12();
                    if (((vcall_10_2) & 1) != 0) goto loc_d7936c;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 0;
        loc_d79344: // loop header
        return x0;
        loc_d7936c:
        RtWeakPtr_CopyAssign_0x14d920c(arg2, x20);
        x0 = 1;
        goto loc_d79344;
        // 0xd7920c..0xd793a8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xdcd670 (724 bytes, 181 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585978), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd6a0: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585970);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585970);
                if (x19 != 0) goto loc_dcd804;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "s");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76f964(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585970, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcd804:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585970);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585978);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd6a0;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585970);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585970, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585978);
        goto loc_dcd6a0;
        // 0xdcd670..0xdcd944: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcd944 (724 bytes, 181 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2585988), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_dcd974: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x2585980);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
                if (x19 != 0) goto loc_dcdad8;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x2585980, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_dcdad8:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2585980);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2585988);
        if (((int32_t)(call_16_1)) == 0) goto loc_dcd974;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x2585980);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x2585980, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2585988);
        goto loc_dcd974;
        // 0xdcd944..0xdcdc18: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xdcdc18 (776 bytes, 194 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_dcdf20(/* sret_x8= */ &local_30);
        local_20 = 0;
        local_10 = 0;
        auto v0_2 = ((((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38) == 0) ? arg1 : &local_30);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(v0_2);
        x20 = (int64_t)(&local_30);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_dcde28;
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_10 | 1));
                if (x19 != 0) goto loc_dcdcdc;
                goto loc_dcdcec;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_dcdcdc:
            auto call_7_1 = memcpy@plt(x21, x20, x19);
            x0 = (int64_t)(call_7_1);
            loc_dcdcec:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        sub_dce008(x0, &local_10, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_88);
                goto loc_dcddac;
            }
            x0 = (int64_t)(x20);
            loc_dcddac:
            operator_delete@plt(x0);
        }
        if (((local_70) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_dcde10;
            loc_dcddc4: // loop header
            if (((local_30) & 1) != 0) {
                loc_dcddcc: // loop header
                operator_delete@plt(local_40);
            }
            loc_dcddd4: // loop header
            return x19;
        }
        operator_delete@plt(local_80);
        if (((local_50) & 1) == 0) goto loc_dcddc4;
        loc_dcde10:
        operator_delete@plt(local_60);
        if (((local_30) & 1) != 0) goto loc_dcddcc;
        goto loc_dcddd4;
        loc_dcde28:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdcdc18..0xdcdf20: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0xdcdf20 (232 bytes, 58 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dcdf20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_dcd670();
        auto call_0_2 = sub_773714((call_0_1 + 40), &local_18, arg1);
        x8 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 40));
        x22 = (int64_t)(call_0_2);
        if (x8 == 0) {
            sub_77382c(x21, g_data_0x1bf5e43, &local_10, &local_8, /* sret_x8= */ &local_20);
            *(int64_t*)(local_20) = 0;
            *(int64_t*)((char*)(local_20) + 0x8) = 0;
            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
            *(int64_t*)(x22) = local_20;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(x20) + 0x38) = (*(int64_t*)((char*)(x20) + 0x38) + 1);
            x8 = (int64_t)(local_20);
        }
        auto call_4_1 = sub_7700e4(sret_x8, (x8 + 56));
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xdcdf20..0xdce008: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xdce460 (536 bytes, 134 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_8 = 0, local_80 = 0, local_f8 = 0;
        sub_dcdf20(arg0, /* sret_x8= */ &local_f8);
        auto call_0_2 = sub_dcd944();
        auto call_0_3 = sub_770360((call_0_2 + 40), ((char*)(&local_f8) + 32));
        sub_5af610(&local_80, call_0_3);
        auto call_0_5 = sub_dcd944();
        auto call_0_6 = sub_770360((call_0_5 + 40), ((char*)(&local_f8) + 64), /* sret_x8= */ &local_f8);
        sub_5af610(&local_8, call_0_6);
        sub_dce6e8(arg0, &local_f8, &local_80, &local_8, /* sret_x8= */ sret_x8);
        sub_5af808(&local_8);
        auto call_0_10 = sub_5af808(&local_80);
        x0 = (int64_t)(call_0_10);
        x19 = (int64_t)(local_150);
        if (x19 != 0) {
            x8 = (int64_t)(local_158);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_150);
                goto loc_dce53c;
            }
            x0 = (int64_t)(x19);
            loc_dce53c:
            local_158 = (int64_t)(x19);
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        if (((local_138) & 1) == 0) {
            if (((local_118) & 1) != 0) goto loc_dce59c;
            loc_dce554: // loop header
            if (((local_f8) & 1) != 0) {
                loc_dce55c: // loop header
                auto call_12_1 = operator_delete@plt(local_108);
                x0 = (int64_t)(call_12_1);
            }
            loc_dce564: // loop header
            return x0;
        }
        auto call_15_1 = operator_delete@plt(local_148);
        x0 = (int64_t)(call_15_1);
        if (((local_118) & 1) == 0) goto loc_dce554;
        loc_dce59c:
        auto call_16_1 = operator_delete@plt(local_128);
        x0 = (int64_t)(call_16_1);
        if (((local_f8) & 1) != 0) goto loc_dce55c;
        goto loc_dce564;
        // 0xdce460..0xdce678: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0xdce6e8 (3192 bytes, 798 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dce6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        sub_82c7d4(&local_138, (arg2 + 24), 11);
        local_138 = (int64_t)(&vtable_CoreLoopCoinsRewardChooser);
        sub_82c7d4(&local_108, (arg2 + 48), 12);
        local_108 = (int64_t)(&vtable_CoreLoopGemRewardChooser);
        sub_82c7d4(&local_d8, (arg2 + 72), 28);
        local_d8 = (int64_t)(&vtable_CoreLoopMintRewardChooser);
        sub_82c7d4(&local_a8, (arg2 + 96), 29);
        local_a8 = (int64_t)(&vtable_CoreLoopSeasonCrownRewardChooser);
        sub_1122418(&local_68, arg2);
        sub_1122418(&local_28, arg3);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
        x27 = (int64_t)(&vtable_GeneralAwardSet);
        if (*(int64_t*)((char*)(x20) + 0x58) != *(int64_t*)((char*)(x20) + 0x60)) {
            x24 = (int64_t)(g_data_0x1bf5b6c);
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)((v2_1 - 4));
                if ((uint64_t)(x9) <= (uint64_t)(10)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x24) + (x9 << 2)) + x24)))))) { // jump table @ 0x1bf5b6c
                        case 0: goto loc_dce820;
                        case 1: goto loc_dce92c;
                        case 2: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_dcec24;
                        case 3: goto loc_dce8a4;
                        case 10: goto loc_dceab4;
                        default: goto loc_dcec24;
                    }
                    loc_dce820:
                    if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1))))) == 0x736d6547) {
                        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_108, /* sret_x8= */ &local_8);
                        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
                        if (x26 != 0) {
                            if (x25 != x26) {
                                do {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                                    }
                                    x27 = (int64_t)((x25 - 64));
                                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                                    }
                                    x25 = (int64_t)(x27);
                                } while (x26 != x25);
                                loc_dcec08:
                                x0 = (int64_t)(local_10);
                                x27 = (int64_t)(&vtable_GeneralAwardSet);
                                goto loc_dcec1c;
                            }
                            loc_dcec18:
                            x0 = (int64_t)(x26);
                            loc_dcec1c:
                            operator_delete@plt(x0);
                        }
                    }
                }
                loc_dcec24:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != arg3);
        }
        sub_5c95e4(((char*)(&local_28) + 32), local_50, /* sret_x8= */ &local_28);
        if (sret_x8 != 0) {
            if (arg1 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_30);
                goto loc_dcec90;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcec90:
            operator_delete@plt(x0);
        }
        auto call_72_1 = sub_5c95e4(((char*)(&local_68) + 32), local_90, /* sret_x8= */ &local_68);
        x0 = (int64_t)(call_72_1);
        if (sret_x8 != 0) {
            if (x20 != sret_x8) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                    }
                    x21 = (int64_t)((x20 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x48))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x38));
                    }
                    x20 = (int64_t)(x21);
                } while (sret_x8 != x20);
                x0 = (int64_t)(local_70);
                goto loc_dcecf8;
            }
            x0 = (int64_t)(sret_x8);
            loc_dcecf8:
            auto call_81_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_81_1);
        }
        x19 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        x20 = (int64_t)(&vtable_CoreLoopCurrencyRewardChooser);
        if (x21 != 0) {
            x8 = (int64_t)(local_c0);
            if (x8 != x21) {
                do {
                    x22 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_b8);
                goto loc_dced50;
            }
            x0 = (int64_t)(x21);
            loc_dced50:
            auto call_89_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_89_1);
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_f0);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_e8);
                goto loc_dced9c;
            }
            x0 = (int64_t)(x20);
            loc_dced9c:
            auto call_97_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_97_1);
        }
        local_108 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x19 + 16));
        x20 = (int64_t)(local_118);
        if (x20 != 0) {
            x8 = (int64_t)(local_120);
            if (x8 != x20) {
                do {
                    x21 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_118);
                goto loc_dcedec;
            }
            x0 = (int64_t)(x20);
            loc_dcedec:
            local_120 = (int64_t)(x20);
            auto call_105_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_105_1);
        }
        local_138 = (int64_t)(x19);
        x19 = (int64_t)(local_148);
        if (x19 != 0) {
            x8 = (int64_t)(local_150);
            if (x8 != x19) {
                do {
                    x20 = (int64_t)((x8 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_148);
                goto loc_dcee38;
            }
            x0 = (int64_t)(x19);
            loc_dcee38:
            local_150 = (int64_t)(x19);
            auto call_113_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_113_1);
        }
        return x0;
        loc_dce8a4:
        auto call_13_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "PlantXP", 7);
        if (((int32_t)(call_13_1)) == 0) {
            sub_112241c(&local_68, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dce8f8: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dce8f8;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dce92c:
        auto call_22_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "Coins", 5);
        x26 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x26, "Mints", 5);
            if (((int32_t)(call_23_1)) == 0) goto loc_dceba4;
            auto call_24_1 = memcmp@plt(x26, "Bonus", 5);
            if (((int32_t)(call_24_1)) != 0) goto loc_dcec24;
            auto call_25_1 = sub_14ceebc();
            auto v25_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v25_4 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624)) << 3));
            auto v25_5 = *(int64_t*)((char*)(call_25_1) + (((*(int64_t*)((char*)(call_25_1) + 0x1380) + 397) - (((uint64_t)(v25_3) >> 1) * 624)) << 3));
            auto v25_6 = ((v25_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v25_4)) & 1)))) & 0x9908b0df) ^ v25_5) ^ ((uint64_t)(v25_6) >> 1));
            *(int64_t*)((char*)(call_25_1) + 0x1380) = ((*(int64_t*)((char*)(call_25_1) + 0x1380) + 1) - (((uint64_t)(v25_2) >> 1) * 624));
            auto v25_7 = (((uint64_t)(*(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v25_8 = (0x9d2c5680 & ((v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3))) << 7));
            auto v25_9 = (0xefc60000 & ((v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))) << 15));
            auto v25_10 = (v25_9 ^ (v25_8 ^ (v25_7 ^ *(int64_t*)((char*)(call_25_1) + (*(int64_t*)((char*)(call_25_1) + 0x1380) << 3)))));
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9), *(float*)((char*)(arg1) + 0x38)); // 0xdcea44
            if (((((float)((uint64_t)((v25_10 ^ ((uint64_t)(v25_10) >> 18))))) * s8) + s9) > *(float*)((char*)(arg1) + 0x38)) goto loc_dcec24;
            sub_112241c(&local_28, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 == 0) goto loc_dcec24;
            if (x25 == x26) goto loc_dcec18;
            loc_dcea80: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
            }
            x27 = (int64_t)((x25 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
            }
            x25 = (int64_t)(x27);
            if (x26 != x25) goto loc_dcea80;
            goto loc_dcec08;
        }
        CoreLoopCoinsRewardChooser_vfunc_2_0x136771c(&local_138, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dceb70: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dceb70;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        loc_dceab4:
        auto call_34_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)), "SeasonProgress", 14);
        if (((int32_t)(call_34_1)) == 0) {
            CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_a8, /* sret_x8= */ &local_8);
            GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
            local_8 = (int64_t)((x27 + 16));
            if (x26 != 0) {
                if (x25 != x26) {
                    loc_dceb08: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                    }
                    x27 = (int64_t)((x25 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                    }
                    x25 = (int64_t)(x27);
                    if (x26 != x25) goto loc_dceb08;
                    goto loc_dcec08;
                }
                goto loc_dcec18;
            }
        }
        goto loc_dcec24;
        loc_dceba4:
        CoreLoopCurrencyRewardChooser_vfunc_2_0x82cb40(&local_d8, /* sret_x8= */ &local_8);
        GeneralAwardSet_vfunc_4_0x7eff94(sret_x8, &local_8);
        local_8 = (int64_t)((x27 + 16));
        if (x26 != 0) {
            if (x25 != x26) {
                loc_dcebd8: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                }
                x27 = (int64_t)((x25 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                }
                x25 = (int64_t)(x27);
                if (x26 != x25) goto loc_dcebd8;
                goto loc_dcec08;
            }
            goto loc_dcec18;
        }
        goto loc_dcec24;
        // 0xdce6e8..0xdcf360: 798 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 66 stack-frame save/restore/adjust; 241 basic blocks (16 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x1078890 (452 bytes, 113 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorFeatureToUnlockDialog + 840)), 1, (&vtable_AdaptorFeatureToUnlockDialog + 928));
        *(int64_t*)(arg0) = &vtable_AdaptorFeatureToUnlockDialog;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        memset@plt((arg0 + 272), 0, 96);
        *(uint8_t*)((char*)(arg0) + 0x159) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Event0;
        *(int64_t*)((char*)(arg0) + 0x180) = 0;
        auto call_0_4 = sub_ce4214();
        x0 = (int64_t)(call_0_4);
        if (((x0) & 1) != 0) {
            std::string sso_0 = "UI_ThymedEvents";
            auto call_1_1 = sub_ce4224(sp);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1078890..0x1078a54: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1078c98 (224 bytes, 56 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 272));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 296));
        if (x0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
        }
        x0 = (int64_t)((arg0 + 320));
        if (x0 != arg3) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v5_1);
        }
        x0 = (int64_t)((arg0 + 344));
        if (x0 != arg4) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_7_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v7_1);
            x0 = (int64_t)(call_7_2);
        }
        *(int64_t*)((char*)(arg0) + 0x170) = arg5;
        return x0;
        // 0x1078c98..0x1078d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1079860 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1079860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_5c433c((x0 + 384));
        // 0x1079860..0x10798bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1122418 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1122418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1121768(arg0);
        // 0x1122418..0x112241c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x112241c (512 bytes, 128 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_112241c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(int64_t*)(sret_x8) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        sub_1121be0(/* sret_x8= */ &local_8);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x258b710))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x258b710)) >> 1) : *(int64_t*)((char*)(g_data_0x258b710) + 0x8));
        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        x9 = (int64_t)(local_8);
        x10 = (int64_t)(((uint64_t)(local_8) >> 1));
        x11 = (int64_t)(g_data_0x258b710);
        x12 = (int64_t)(*(uint8_t*)(g_data_0x258b710));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x9) & 1) == 0) ? (&local_8 | 1) : local_18));
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x10) : (x11 + 1)));
            x8 = (int64_t)((&local_8 | 1));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_1122534;
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_11224f4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_1122534;
            }
            if (x2 == 0) goto loc_1122534;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_1122534;
        }
        loc_11224f4:
        local_48 = 0;
        auto call_9_1 = sub_14ceebc();
        auto call_9_2 = sub_5ccfd0(&local_48, call_9_1, &local_48);
        auto call_9_3 = GeneralAwardSet_vfunc_2_0x7f02c8(sret_x8, 24, &local_8, (((int32_t)(call_9_2)) + ((int32_t)((local_20 & 0xffffffff)))), ((char*)(&local_8) + 40));
        x0 = (int64_t)(call_9_3);
        loc_1122534:
        if (((local_30) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x112241c..0x112261c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x12c8518 (156 bytes, 39 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c8518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto call_0_1 = sub_12c85b4(arg0);
        return call_0_1;
        // 0x12c8518..0x12c85b4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x12c85b4 (360 bytes, 90 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c85b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_8 = 0;
        auto vcall_0_1 = arg1->vfunc_8();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((sp + 8));
            x24 = (int64_t)((sp + 32));
            do {
                auto call_2_1 = sub_12c8430(x20, /* sret_x8= */ sp);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                    *(int32_t*)(x8) = ((int32_t)(local_0));
                    *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)((char*)(x23) + 0x10);
                    *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(x23);
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                    *(int64_t*)((char*)(x23) + 0x10) = 0;
                    *(int64_t*)(x23) = 0;
                    *(int64_t*)((char*)(x8) + 0x30) = *(int64_t*)((char*)(x24) + 0x10);
                    *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(x24);
                    *(int64_t*)((char*)(x24) + 0x8) = 0;
                    *(int64_t*)((char*)(x24) + 0x10) = 0;
                    *(int64_t*)(x24) = 0;
                    *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_38));
                    *(int64_t*)((char*)(x8) + 0x3c) = local_3c;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 72);
                    if (((local_8) & 1) != 0) goto loc_12c86a0;
                    goto loc_12c86a8;
                }
                auto call_5_1 = sub_12c89c4(arg0, sp);
                x0 = (int64_t)(call_5_1);
                if (((local_20) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_6_1);
                }
                if (((local_8) & 1) != 0) {
                    loc_12c86a0:
                    auto call_8_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_8_1);
                }
                loc_12c86a8:
                x20 = (int64_t)((x20 + 64));
            } while (x22 != x20);
        }
        return x0;
        // 0x12c85b4..0x12c871c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x12cb534 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cb534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ArcadeModule", call_1_2, g_data_0x12cb604);
            sub_12cb67c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        return x0;
        // 0x12cb534..0x12cb59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138d180 (304 bytes, 76 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138d180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0;
        int64_t local_90 = 0, local_98 = 0;
        auto call_0_1 = sub_138cfbc(arg0);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            auto call_2_1 = sub_138c0ac(arg0, arg1);
            sub_686818(sp, call_2_1);
            x10 = (int64_t)(local_98);
            if (local_90 != x10) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x10 - 0x18)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x10 - 0x18))) >> 1) : *(int64_t*)((char*)((x10 - 0x18)) + 0x8));
                auto v3_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(v3_1);
                x8 = (int64_t)((x10 - 0x18));
                x9 = (int64_t)(*(uint8_t*)((x10 - 0x18)));
                x11 = (int64_t)(((uint64_t)(*(uint8_t*)((x10 - 0x18))) >> 1));
                x12 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v3_2) {
                    x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
                    if ((((int32_t)x9) & 1) != 0) goto loc_138d290;
                    if (x2 == 0) goto loc_138d2a4;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x11));
                    loc_138d238: // loop header
                    if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        if (x9 != 0) goto loc_138d238;
                        goto loc_138d2a4;
                    }
                }
            }
            x19 = 1;
            loc_138d260: // loop header
            sub_686f14(sp);
        }
        return ((int32_t)x19);
        loc_138d290:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_15_1)) != 0));
            goto loc_138d260;
        }
        loc_138d2a4:
        x19 = 0;
        goto loc_138d260;
        // 0x138d180..0x138d2b0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x13b78d4 (104 bytes, 26 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b78d4..0x13b793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b90e4 (628 bytes, 157 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b90e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 66, /* sret_x8= */ &local_28);
        x21 = (int64_t)((((int32_t)x20) & 255));
        loc_13b91ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_c67940();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x20 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) == ((int32_t)x21)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_13b9fc8(sret_x8, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_13b91ac;
        }
        auto call_16_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x13b90e4..0x13b9358: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x13b9358 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_13b90e4(/* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            loc_13b938c: // loop header
            bool cond_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x19 = (int64_t)(*(int64_t*)(prev_x9_2));
            if (!cond_2) {
                if (x8 != x9) goto loc_13b938c;
                x19 = 0;
            }
            if (x0 != 0) {
                loc_13b93ac: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_13b93b4: // loop header
            return x19;
        }
        x19 = 0;
        if (x0 != 0) goto loc_13b93ac;
        goto loc_13b93b4;
        // 0x13b9358..0x13b93e8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13e4ac8 (92 bytes, 23 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x13e4ac8..0x13e4b24: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e5088 (296 bytes, 74 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 128), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13e5088..0x13e51b0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13e9e04 (180 bytes, 45 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e9e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_148 = 0;
        sub_13e51b0(sp);
        *(double*)(&local_148) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_3_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x13e9e04..0x13e9eb8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13ea044 (296 bytes, 74 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_20);
        local_20 = 8;
        sub_5ba964(((char*)(&local_20) + 56), "[", 28);
        sub_a2a6ec(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(((char*)(&local_20) + 80));
        if (((local_70) & 1) == 0) {
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_18;
        *(__int128*)(x20) = *(__int128*)(&local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13ea044..0x13ea16c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13ea16c (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 1;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 136), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13ea16c..0x13ea298: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13ea3a0 (612 bytes, 153 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        sub_13e51b0(&local_20);
        local_20 = 3;
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2))) >> 3)) >= (uint64_t)(2)) {
            sub_14a2f54("[", /* sret_x8= */ &local_8);
            x22 = (int64_t)(((char*)(&local_20) + 32));
            if (((local_40) & 1) != 0) goto loc_13ea450;
            local_44 = 0;
            local_40 = 0;
            goto loc_13ea45c;
        }
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x22 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_44 = 0;
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
            local_48 = 0;
        }
        sub_5b5f6c(x22, 0);
        loc_13ea484:
        *(int64_t*)((char*)(x22) + 0x10) = local_18;
        *(__int128*)(x22) = *(__int128*)(&local_8);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x22 = (int64_t)(((char*)(&local_20) + 56));
        if (((local_58) & 1) == 0) {
            local_58 = 0;
        } else {
            *(int32_t*)(local_68) = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_18;
        *(__int128*)(x22) = *(__int128*)(&local_8);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x22 = (int64_t)(((char*)(&local_20) + 80));
        if (((local_70) & 1) == 0) {
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
        }
        sub_5b5f6c(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_18;
        *(__int128*)(x22) = *(__int128*)(&local_8);
        x0 = (int64_t)(((char*)(&local_20) + 160));
        x24 = (int64_t)(&local_20);
        if (x0 != arg1) {
            sub_abfae0(x0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        }
        x0 = (int64_t)((x24 + 184));
        if (x0 != arg2) {
            sub_abfcd0(x0, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_22_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_22_1);
        return x0;
        loc_13ea450:
        *(int32_t*)(local_50) = 0;
        local_48 = 0;
        loc_13ea45c:
        sub_5b5f6c(x22, 0);
        goto loc_13ea484;
        // 0x13ea3a0..0x13ea604: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x13ea904 (368 bytes, 92 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        memset@plt(sp, 0, 100);
        auto call_0_2 = sub_13ea604(arg0, arg1, sp, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_48);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ea9c0;
            }
            x0 = (int64_t)(arg1);
            loc_13ea9c0:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x13ea904..0x13eaa74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x13eaa74 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eaa74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_13e51b0(sp);
        RtWeakPtr_CopyAssign_0x14d920c((sp + 320), arg1);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_3_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x13eaa74..0x13eab38: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13eab38 (32 bytes, 8 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 260)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13eab38..0x13eab58: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab58 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        return v0_1;
        // 0x13eab58..0x13eab74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13ecc70 (576 bytes, 144 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ecc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        auto call_0_2 = sub_d6e584();
        sub_d7920c(call_0_2, 2, &local_18);
        auto call_0_4 = sub_d6f850();
        sub_d6fdd4(/* sret_x8= */ sp);
        auto call_0_6 = sub_d70278(call_0_4, sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_6);
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_13ecd10;
            }
            x0 = (int64_t)(x22);
            loc_13ecd10:
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(x20) + 0x1d0) = arg0;
        *(int32_t*)((char*)(x20) + 0x1d8) = 1;
        *(int64_t*)((char*)(x20) + 0x1e0) = g_data_0x13ee560;
        *(__int128*)((char*)(x20) + 0x1c0) = simd_insert_u64(0.0, 0, g_data_0x13eceb8);
        local_40 = 0;
        auto call_9_1 = operator_new@plt(56);
        double fv9_2 = simd_insert_u64(std::bit_cast<double>(&vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void), 1, &vtable_Sexy_Delegate0);
        *(int64_t*)((char*)(call_9_1) + 0x20) = arg0;
        *(int32_t*)((char*)(call_9_1) + 0x28) = 1;
        *(int64_t*)((char*)(call_9_1) + 0x30) = g_data_0x13ee560;
        *(__int128*)(call_9_1) = fv9_2;
        *(__int128*)((char*)(call_9_1) + 0x10) = simd_insert_u64(0.0, 0, g_data_0x13ecf58);
        local_40 = (int64_t)(call_9_1);
        sub_12e9c08(x20, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_13ecdcc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ecdc8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ecdc8:
        ((auto(*)(...))(x8))(x0);
        loc_13ecdcc:
        auto call_14_1 = sub_d6e584();
        sub_d793a8(call_14_1, 2);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_14_3);
        return x0;
        // 0x13ecc70..0x13eceb0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x142a6bc (176 bytes, 44 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a6bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_24 = 0, local_8 = 0;
        local_24 = (int64_t)(((int32_t)(arg1)));
        local_8 = 0;
        local_10 = 0;
        sub_142d978(&local_8, &local_24);
        auto call_0_2 = sub_142a76c(arg0, &local_8, ((int32_t)(((int32_t)(arg2)))));
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return x19;
        // 0x142a6bc..0x142a76c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x142b0c0 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142b0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) == 7) {
                    return 0;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
            } while (x0 != 0);
        }
        return 1;
        // 0x142b0c0..0x142b110: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x142b568 (252 bytes, 63 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142b568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_24 = 0, local_8 = 0;
        local_24 = 1;
        local_8 = 0;
        local_10 = 0;
        sub_142d978(&local_8, &local_24);
        auto call_0_2 = sub_142a76c(arg0, &local_8, 1);
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 56));
            if (x8 != sret_x8) {
                auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x48) : (x8 + 1));
                auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x38)) >> 1) : *(int64_t*)((char*)(x20) + 0x40));
                auto call_4_3 = sub_5afa28(sret_x8, v4_1, v4_2);
                x0 = (int64_t)(call_4_3);
            }
        }
        return x0;
        // 0x142b568..0x142b664: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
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

    // helper @ 0x14457c8 (1624 bytes, 406 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x1445e20 (392 bytes, 98 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x14466e8 (520 bytes, 130 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14466e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_144685c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1446794;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1446794:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_14467a0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_14467fc;
            }
            x24 = (int64_t)(x23);
            loc_14467fc:
            *(int64_t*)(arg0) = x20;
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
        loc_144685c:
        x19 = 0;
        goto loc_14467a0;
        // 0x14466e8..0x14468f0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x237afc8) ---
    //   [0] 0x5ee050  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5ee320  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f5734  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5f5894  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5eeb70  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x5eeb50  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x5f05bc  own implementation (rendered above); introduced by VictoryOutroModule
    //   [20] 0x5f2ba0  own implementation (rendered above); introduced by VictoryOutroModule
    //   [21] 0x5f2fac  own implementation (rendered above); introduced by VictoryOutroModule
    //   [22] 0x5f3080  own implementation (rendered above); introduced by VictoryOutroModule
};
