// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieHamsterBall | VTable: 0x23f9f58 (210 virtual slots) | type_info 0x23fa620
// C++ name: ZombieHamsterBall
// Inheritance (RTTI primary bases): ZombieHamsterBall -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23fa5f8 (offset_to_top -16, 4 slots): 0xc076f4, 0xc0773c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieHamsterBall : public Zombie {
public:
    // Member Fields (23 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    double f64_1c; // +0x1c
    float f32_20; // +0x20
    double f64_58; // +0x58
    float f32_5c; // +0x5c
    double f64_60; // +0x60
    float f32_64; // +0x64
    uint8_t u8_68; // +0x68
    uint8_t u8_170; // +0x170
    int32_t i32_178; // +0x178
    float f32_17c; // +0x17c
    uint8_t u8_448; // +0x448
    int64_t ptr_458; // +0x458
    int32_t i32_460; // +0x460
    int32_t i32_464; // +0x464
    int64_t ptr_468; // +0x468
    int32_t i32_46c; // +0x46c
    uint8_t u8_470; // +0x470
    uint8_t u8_471; // +0x471
    uint8_t u8_472; // +0x472
    uint8_t u8_473; // +0x473
    float f32_474; // +0x474

    // vtable[0] @ 0xb6a030 (104 bytes, 26 instructions)
    // strings: ["ZombieHamsterBall"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c460));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c460) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieHamsterBall", call_1_2, g_data_0xb6a098);
            sub_b6a0fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c460));
        }
        return x0;
        // 0xb6a030..0xb6a098: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb6a460 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb6a460..0xb6a468: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0764c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieHamsterBall;
        this->ptr_10 = (&vtable_ZombieHamsterBall + 1712);
        if (((this->u8_448) & 1) != 0) {
            operator_delete@plt(this->ptr_458);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0764c..0xc07694: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc07694 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieHamsterBall;
        this->ptr_10 = (&vtable_ZombieHamsterBall + 1712);
        if (((this->u8_448) & 1) != 0) {
            operator_delete@plt(this->ptr_458);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc07694..0xc076e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb6c318 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = Zombie_vfunc_29_0xc3d7a0(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_474); // 0xb6c370
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_474) {
            auto call_3_1 = sub_c3e204(this);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) == 0) {
                auto call_4_1 = sub_c3e430(this);
                x0 = (int64_t)(call_4_1);
                if (((x0) & 1) == 0) {
                    auto call_5_1 = sub_c3e730(this, 0);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        if (((int32_t)(this->u8_473)) != 0) {
            return sub_c3e730(this, 0);
        }
        return x0;
        // 0xb6c318..0xb6c3cc: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xb6d588 (412 bytes, 103 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x15))) & (1ULL << 6)) == 0) {
            auto call_1_1 = Zombie_vfunc_35_0xc43b90(this);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_7ca164(&local_8);
            local_18 = (int64_t)((local_18 | 1));
            Zombie_vfunc_35_0xc43b90(this, &local_8);
            if (this != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != this) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (this != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_b6d628;
                }
                x0 = (int64_t)(this);
                loc_b6d628:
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
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0xb6d588..0xb6d724: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[49] @ 0xb6c520 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc35730);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_5_1, sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_c3d428(this, 17, 0);
        x0 = (int64_t)(call_7_1);
        if (((int32_t)(this->u8_470)) != 0) {
            auto call_8_1 = sub_b6ae1c(this);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xb6c520..0xb6c680: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xb6c300 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 16, 0);
        // 0xb6c300..0xb6c30c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xb6c30c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 17, 0);
        // 0xb6c30c..0xb6c318: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb6c4fc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) == 58) {
            return x0;
        }
        if (((int32_t)x1) == 27) {
            *(int32_t*)((char*)(x0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x170))) | 8)));
        }
        return sub_c420d0();
        // 0xb6c4fc..0xb6c520: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xb6dabc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 4, 0);
        // 0xb6dabc..0xb6dac8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[90] @ 0xb6dac8 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->u8_68)) & (1ULL << 2)) == 0) {
            auto vcall_1_1 = this->vfunc_20(/* sret_x8= */ &local_8) /* Zombie::vfunc_20 */;
            this->f64_58 = *(double*)(&local_8);
            this->f64_60 = *(double*)(&local_10);
            this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) | 4)));
            x0 = (int64_t)(vcall_1_1);
            d0 = (double)(*(double*)(&local_8));
            d1 = (double)(*(double*)(&local_10));
        } else {
            d0 = (double)(this->f64_58);
            d1 = (double)(this->f64_60);
        }
        d1 = (double)(simd_scvtf_2s(d1)); // 0xb6db34
        d0 = (double)(simd_scvtf_2s(d0)); // 0xb6db44
        double fv4_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) * 0x3f0000003f000000), (simd_lane_f32(d1, 1) * 0x3f0000003f000000));
        double fv4_2 = simd_pack_f32x2(((simd_lane_f32(d1, 0) * 0x3f0000003f000000) + simd_lane_f32(d0, 0)), ((simd_lane_f32(d1, 1) * 0x3f0000003f000000) + simd_lane_f32(d0, 1)));
        return fv4_2;
        // 0xb6dac8..0xb6db60: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[93] @ 0xb6c3cc (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b6aca4(this);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_1363ee8((x21 + 608), (x22 + 8));
        if (((call_4_2) & 1) != 0) {
            x19 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_6_3 = Zombie_vfunc_93_0xc5677c(this, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(((int32_t)(call_6_3)));
        }
        return (((int32_t)x19) & 1);
        // 0xb6c3cc..0xb6c4f4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[103] @ 0xb6c4f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xb6c4f4..0xb6c4fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xc076e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc076e4..0xc076ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xb6c734 (372 bytes, 93 instructions)
    // strings: ["insideZombie"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = Zombie_vfunc_168_0xc3d644(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((int32_t)(x19->u8_470)) != 0) {
            sub_b6ae1c(this);
            std::string sso_8 = "insideZombie";
            auto call_1_2 = sub_6622f0((this + 48), &sso_8);
            x19 = (int64_t)(call_1_2);
            sub_661b1c(x19);
            auto call_3_2 = sub_5ec398();
            x0 = (int64_t)(call_3_2);
            x19 = (int64_t)(call_3_2);
            if (x0 != 0) {
                sub_14d90e4(&local_20, 0);
                local_28 = 0;
                local_38 = 0;
                x19->vfunc_32(&local_20);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_6_2 = sub_9e08ec(x19, 1);
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0xb6c734..0xb6c8a8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[169] @ 0xb6ab4c (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_b6aca4(this);
        *(uint16_t*)((this + 1137)) = 0;
        this->i32_474 = 0x7f7fffff;
        this->i32_460 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x40)));
        this->i32_464 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x2a8)));
        this->ptr_468 = *(int64_t*)((char*)(call_0_1) + 0x2a0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((this + 1096));
        x9 = (int64_t)((call_0_1 + 648));
        if (x8 != (x0 + 648)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x288))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x298) : (x9 + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x288))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x288)) >> 1) : *(int64_t*)((char*)(x0) + 0x290));
            sub_5afa28(x8, v1_1, v1_2);
        }
        this->u8_473 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb6adb8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xda0538, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb6add4);
        auto call_2_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xda053c, &local_8);
        this->u8_470 = 1;
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xb6ab4c..0xb6aca4: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[184] @ 0xb6d724 (296 bytes, 74 instructions)
    // strings: ["Play_BarrelHit"]
    // floats: [0,5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x11))) & (1ULL << 7)) == 0) {
            x20 = (int64_t)(*(int64_t*)(x1));
            if (x20 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) goto loc_b6d7bc;
            }
            std::string sso_0 = "Play_BarrelHit";
            sub_10b0608(this, sp, 0.0f);
        }
        loc_b6d7bc:
        this->i32_68 = ((int32_t)((((int32_t)(this->i32_68)) | 2)));
        ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(this);
        auto v5_2 = (((int32_t)((4 - ((int32_t)(((int32_t)((this->f32_178 / (this->f32_17c / 5.0f))))))))) & (~((int32_t)(((int32_t)((4 - ((int32_t)(((int32_t)((this->f32_178 / (this->f32_17c / 5.0f)))))))))) >> 31)));
        auto vcall_5_3 = props_5_1->vfunc_67(((((int32_t)(v5_2)) < 4) ? ((int32_t)(v5_2)) : 4), (this->f32_178 / (this->f32_17c / 5.0f)), 5.0f, this->f32_178);
        x0 = (int64_t)(vcall_5_3);
        return x0;
        // 0xb6d724..0xb6d84c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[185] @ 0xb6d84c (188 bytes, 47 instructions)
    // strings: ["insideZombie"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_b6d908(this);
        std::string sso_0 = "insideZombie";
        auto call_0_2 = sub_6622f0((this + 48), sp);
        x19 = (int64_t)(call_0_2);
        auto call_2_1 = sub_6611a4(x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xb6d84c..0xb6d908: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[193] @ 0xb6cfac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_193(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0x80000;
        // 0xb6cfac..0xb6cfb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xc076ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc076ec..0xc076f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb6cfb4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        return sub_9e08d0(props_0_1, 1);
        // 0xb6cfb4..0xb6cfcc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xb6cfcc (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 17, 0);
        // 0xb6cfcc..0xb6cfd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb6cfd8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        return sub_9e08d0(props_0_1, 0);
        // 0xb6cfd8..0xb6cff0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb6cff0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb6cff0..0xb6cff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[208] @ 0xb6d468 (284 bytes, 71 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_c3e204(this);
        if (((call_0_1) & 1) != 0) {
            sub_c3d428(this, 16, 0);
        }
        auto call_2_1 = sub_b6c8a8(this);
        s8 = (float)(0.0f);
        if (((call_2_1) & 1) == 0) {
            s8 = (float)(this->f32_460);
        }
        x8 = (int64_t)(this->i32_46c);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_b6d4f0;
            if (((int32_t)(this->u8_471)) != 0) goto loc_b6d4f0;
            s8 = (float)(this->f32_464);
            goto loc_b6d4f0;
        }
        if (((int32_t)(this->u8_472)) != 0) {
            sub_b6d25c(this);
        }
        loc_b6d4f0:
        auto call_10_1 = sub_c40cb8(this);
        x20 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
        }
        *(float*)(&local_8) = (this->f32_18 - (s8 * *(float*)((char*)(x20) + 0x38)));
        *(float*)(&local_c) = (this->f32_1c + 0.0f);
        *(float*)(&local_10) = (this->f32_20 + 0.0f);
        auto vcall_12_1 = this->vfunc_13(&local_8, (this->f32_18 - (s8 * *(float*)((char*)(x20) + 0x38))), simd_pack_f32x2((this->f32_1c + 0.0f), (this->f32_20 + 0.0f)), this->f64_1c, 0.0f) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0xb6d468..0xb6d584: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb6d584 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb6d584..0xb6d588: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ab560 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ab560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_5ab5f4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_5ab5f4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5ab560..0x5ab660: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x661748 (612 bytes, 153 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_6611a4(arg0);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_1230edc();
        auto call_0_4 = sub_aa1efc(call_0_2, call_0_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_0_4 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)(call_0_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x22, arg1, arg2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_ac5370(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_12325f8(x20, 1);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 32), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_12_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_6);
        return x0;
        // 0x661748..0x6619ac: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (8 unwind)
    }

    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6619ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x48) = farg0;
        *(float*)((char*)(arg0) + 0x4c) = farg1;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x6619ac..0x661b1c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ae6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, ((int32_t)(arg2)), ((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 8));
        sub_14ffca8(arg0, call_0_1);
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x8ae6d4..0x8ae788: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8dd980 (292 bytes, 73 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dd980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        std::string sso_0 = "ground_swatch";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "ground_swatch_plane";
        auto call_2_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_8dda50;
            goto loc_8dda60;
        }
        if (*(int64_t*)((char*)(arg0) + 0x258) != 0) {
            loc_8dda50:
            auto call_8_1 = sub_9db8d0(arg0, (arg0 + 592), 0);
            x0 = (int64_t)(call_8_1);
        }
        loc_8dda60:
        return x0;
        // 0x8dd980..0x8ddaa4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x8de21c (80 bytes, 20 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de21c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 640));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        return arg0->vfunc_53();
        // 0x8de21c..0x8de26c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcc4 (12 bytes, 3 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9dbcc4..0x9dbcd0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9dbcd0 (12 bytes, 3 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dbcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x28) = farg0;
        return;
        // 0x9dbcd0..0x9dbcdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e08d0 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb3) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9e08d0..0x9e08e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb6a0fc (868 bytes, 217 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6a0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieHamsterBall";
                x0->vfunc_5(&sso_28, g_data_0xb6a468, 1144, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x257c460) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x460) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieHamsterBall", call_7_2, g_data_0xb6a098);
            sub_b6a0fc();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_HB_BarrelIdle";
        local_10 = 32;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16, /* sret_x8= */ &local_28);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_HB_BarrelRoll";
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 16);
        auto call_12_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb6a0fc..0xb6a460: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xb6aca4 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b6aca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_db3adc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6aca4..0xb6adb8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb6ae1c (5112 bytes, 1278 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b6ae1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_160 = 0, local_170 = 0, local_178 = 0, local_180 = 0, local_188 = 0, local_190 = 0, local_198 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_1c0 = 0, local_1d0 = 0, local_1d8 = 0, local_1e8 = 0, local_1f0 = 0, local_200 = 0, local_208 = 0, local_218 = 0, local_220 = 0, local_230 = 0, local_238 = 0, local_248 = 0, local_250 = 0, local_260 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        this->u8_470 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x27 = (int64_t)(this);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x19 + 8), (this + 1096));
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)(call_5_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_70);
        sub_956c78(x19, (x20 + 176));
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 34;
        *(__int128*)((char*)(&local_d0) + 0x1) = *(__int128*)("garg_all_squashed");
        *(uint16_t*)((char*)(&local_d0) + 0x11) = 100;
        local_e8 = 44;
        *(__int128*)((char*)(&local_d0) + 0x19) = *(__int128*)("Zombie_gargantuar_head");
        *(int64_t*)((char*)(&local_d0) + 0x27) = *(int64_t*)((char*)("Zombie_gargantuar_head") + 0xe);
        local_100 = 0;
        local_108 = 0;
        local_100 = 42;
        local_110 = 0;
        local_118 = 0;
        *(__int128*)((char*)(&local_d0) + 0x31) = *(__int128*)("Zombie_gargantuar_jaw");
        *(int64_t*)((char*)(&local_d0) + 0x3e) = *(int64_t*)((char*)("Zombie_gargantuar_jaw") + 0xd);
        local_118 = 40;
        local_120 = 0;
        local_128 = 0;
        *(__int128*)((char*)(&local_d0) + 0x49) = *(__int128*)("_zombie_imp_head_top");
        *(int32_t*)((char*)(&local_d0) + 0x59) = 0x706f745f;
        local_140 = 0;
        local_148 = 0;
        local_130 = 28;
        *(int64_t*)((char*)(&local_d0) + 0x67) = *(int64_t*)((char*)("zombie_imp_eye") + 0x6);
        *(int64_t*)((char*)(&local_d0) + 0x61) = *(int64_t*)("zombie_imp_eye");
        local_148 = 34;
        local_150 = 0;
        local_158 = 0;
        *(__int128*)((char*)(&local_d0) + 0x79) = *(__int128*)("zombie_imp_eye_sm");
        local_160 = 28;
        local_170 = 0;
        local_178 = 0;
        *(int64_t*)((char*)(&local_d0) + 0x97) = *(int64_t*)((char*)("zombie_imp_jaw") + 0x6);
        *(int64_t*)((char*)(&local_d0) + 0x91) = *(int64_t*)("zombie_imp_jaw");
        local_180 = 0;
        local_188 = 0;
        local_178 = 32;
        *(__int128*)((char*)(&local_d0) + 0xa9) = *(__int128*)("zombie_imp_pupil");
        local_190 = 0;
        local_198 = 0;
        local_1a0 = 0;
        local_190 = 32;
        *(__int128*)((char*)(&local_d0) + 0xc1) = *(__int128*)("zombie_imp_skull");
        auto call_9_3 = operator_new@plt(216);
        x19 = (int64_t)(call_9_3);
        x20 = (int64_t)(call_9_3);
        x21 = 0;
        x26 = (int64_t)(&local_d0);
        x28 = (int64_t)(&local_d0);
        do {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)((x26 + x21));
            x24 = (int64_t)(x20);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x20) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_b6bd3c;
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (x22 != 0) goto loc_b6b12c;
                    goto loc_b6b13c;
                }
                auto call_16_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x8) = x22;
                *(int64_t*)((char*)(x20) + 0x10) = call_16_1;
                *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_16_1);
                loc_b6b12c:
                memcpy@plt(x20, x23, x22);
                loc_b6b13c:
                *(uint8_t*)((char*)(x20) + x22) = 0;
            }
            x20 = (int64_t)((x24 + 24));
            x21 = (int64_t)((x21 + 24));
        } while (x21 != 216);
        if (((local_190) & 1) == 0) {
            if (((local_178) & 1) != 0) goto loc_b6b620;
            loc_b6b160: // loop header
            if (((local_160) & 1) != 0) goto loc_b6b630;
            loc_b6b168: // loop header
            if (((local_148) & 1) != 0) goto loc_b6b640;
            loc_b6b170: // loop header
            if (((local_130) & 1) != 0) goto loc_b6b650;
            loc_b6b178: // loop header
            if (((local_118) & 1) != 0) goto loc_b6b660;
            loc_b6b180: // loop header
            if (((local_100) & 1) != 0) goto loc_b6b670;
            loc_b6b188: // loop header
            if (((local_e8) & 1) != 0) goto loc_b6b680;
            loc_b6b190: // loop header
            if (((local_d0) & 1) != 0) {
                loc_b6b198: // loop header
                operator_delete@plt(local_e0);
            }
            loc_b6b1a0: // loop header
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            local_d0 = 20;
            *(uint16_t*)((char*)(x28) + 0x9) = 26996;
            *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("label_anti");
            local_e8 = 26;
            local_f8 = 0;
            *(int64_t*)((char*)(x28) + 0x1e) = *(int64_t*)((char*)("label_defense") + 0x5);
            *(int64_t*)((char*)(x28) + 0x19) = *(int64_t*)("label_defense");
            local_100 = 0;
            local_108 = 0;
            local_100 = 34;
            local_110 = 0;
            local_118 = 0;
            *(__int128*)((char*)(x28) + 0x31) = *(__int128*)("label_electricity");
            local_118 = 30;
            local_120 = 0;
            local_128 = 0;
            local_120 = (int64_t)(*(int64_t*)((char*)("label_explosive") + 0x7));
            *(int64_t*)((char*)(x28) + 0x49) = *(int64_t*)("label_explosive");
            local_128 = 0;
            local_130 = 0;
            local_140 = 0;
            local_148 = 0;
            local_130 = 20;
            *(uint16_t*)((char*)(x28) + 0x69) = 25970;
            *(int64_t*)((char*)(x28) + 0x61) = *(int64_t*)("label_fire");
            local_150 = 0;
            local_158 = 0;
            local_148 = 22;
            *(uint16_t*)((char*)(x28) + 0x81) = 29551;
            *(int64_t*)((char*)(x28) + 0x79) = *(int64_t*)("label_frost");
            local_160 = 0;
            local_170 = 0;
            local_178 = 0;
            local_160 = 24;
            *(int64_t*)((char*)(x28) + 0x91) = *(int64_t*)("label_lobber");
            *(int32_t*)((char*)(x28) + 0x99) = 0x72656262;
            local_180 = 0;
            local_188 = 0;
            local_178 = 22;
            *(int64_t*)((char*)(x28) + 0xa9) = *(int64_t*)("label_magic");
            *(uint16_t*)((char*)(x28) + 0xb1) = 26983;
            local_190 = 0;
            local_198 = 0;
            local_1a0 = 0;
            local_1a8 = 0;
            local_190 = 22;
            *(int64_t*)((char*)(x28) + 0xc1) = *(int64_t*)("label_melee");
            *(uint16_t*)((char*)(x28) + 0xc9) = 25964;
            local_1a8 = 32;
            local_1b8 = 0;
            *(__int128*)((char*)(x28) + 0xd9) = *(__int128*)("label_peashooter");
            local_1c0 = 0;
            local_1d0 = 0;
            local_1d8 = 0;
            local_1c0 = 24;
            *(int64_t*)((char*)(x28) + 0xf1) = *(int64_t*)("label_poison");
            *(int32_t*)((char*)(x28) + 0xf9) = 0x6e6f7369;
            local_1d8 = 24;
            local_1e8 = 0;
            *(int32_t*)(((char*)(&local_d0) + 273)) = 0x776f6461;
            *(int64_t*)(((char*)(&local_d0) + 265)) = *(int64_t*)("label_shadow");
            local_1f0 = 0;
            local_1f0 = 22;
            local_200 = 0;
            *(uint16_t*)(((char*)(&local_d0) + 297)) = 29281;
            *(int64_t*)(((char*)(&local_d0) + 289)) = *(int64_t*)("label_sharp");
            local_208 = 0;
            local_218 = 0;
            local_208 = 20;
            *(uint16_t*)(((char*)(&local_d0) + 321)) = 30575;
            *(int64_t*)(((char*)(&local_d0) + 313)) = *(int64_t*)("label_slow");
            local_220 = 0;
            local_220 = 18;
            local_230 = 0;
            *(int64_t*)(((char*)(&local_d0) + 337)) = *(int64_t*)("label_sun");
            local_238 = 0;
            local_238 = 20;
            local_248 = 0;
            *(uint16_t*)(((char*)(&local_d0) + 369)) = 28769;
            *(int64_t*)(((char*)(&local_d0) + 361)) = *(int64_t*)("label_trap");
            local_250 = 0;
            local_260 = 0;
            local_250 = 40;
            *(__int128*)(((char*)(&local_d0) + 385)) = *(__int128*)("hamsterball_tag_base");
            *(int32_t*)(((char*)(&local_d0) + 401)) = 0x65736162;
            auto call_30_1 = operator_new@plt(408);
            x21 = (int64_t)(call_30_1);
            x22 = (int64_t)(&local_d0);
            x28 = 0;
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x8 = (int64_t)((x22 + x28));
                x23 = (int64_t)(x21);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_b6bd44;
                    x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x25 << 1)));
                        x21 = (int64_t)((x21 + 0x1));
                        if (x25 != 0) goto loc_b6b548;
                        goto loc_b6b558;
                    }
                    auto call_37_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x25;
                    *(int64_t*)((char*)(x21) + 0x10) = call_37_1;
                    *(int64_t*)(x21) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
                    x21 = (int64_t)(call_37_1);
                    x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                    loc_b6b548:
                    memcpy@plt(x21, x26, x25);
                    loc_b6b558:
                    *(uint8_t*)((char*)(x21) + x25) = 0;
                }
                x21 = (int64_t)((x23 + 24));
                x28 = (int64_t)((x28 + 24));
            } while (x28 != 408);
            if (((local_250) & 1) != 0) {
                operator_delete@plt(local_260);
            }
            x28 = (int64_t)(&local_d0);
            if (((local_238) & 1) != 0) goto loc_b6b694;
            if (((local_220) & 1) != 0) goto loc_b6b6a4;
            loc_b6b594: // loop header
            if (((local_208) & 1) != 0) goto loc_b6b6b4;
            loc_b6b59c: // loop header
            if (((local_1f0) & 1) != 0) goto loc_b6b6c4;
            loc_b6b5a4: // loop header
            if (((local_1d8) & 1) != 0) goto loc_b6b6d4;
            loc_b6b5ac: // loop header
            if (((local_1c0) & 1) != 0) goto loc_b6b6e4;
            loc_b6b5b4: // loop header
            if (((local_1a8) & 1) != 0) goto loc_b6b6f4;
            loc_b6b5bc: // loop header
            if (((local_190) & 1) != 0) goto loc_b6b704;
            loc_b6b5c4: // loop header
            if (((local_178) & 1) != 0) goto loc_b6b714;
            loc_b6b5cc: // loop header
            if (((local_160) & 1) != 0) goto loc_b6b724;
            loc_b6b5d4: // loop header
            if (((local_148) & 1) != 0) goto loc_b6b734;
            loc_b6b5dc: // loop header
            if (((local_130) & 1) != 0) goto loc_b6b744;
            loc_b6b5e4: // loop header
            if (((local_118) & 1) != 0) goto loc_b6b754;
            loc_b6b5ec: // loop header
            if (((local_100) & 1) != 0) goto loc_b6b764;
            loc_b6b5f4: // loop header
            if (((local_e8) & 1) != 0) goto loc_b6b774;
            loc_b6b5fc: // loop header
            if (((local_d0) & 1) != 0) goto loc_b6b784;
            loc_b6b604: // loop header
            if (x21 != x26) goto loc_b6b794;
            goto loc_b6b7bc;
        }
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_b6b160;
        loc_b6b620:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_b6b168;
        loc_b6b630:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_b6b170;
        loc_b6b640:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_b6b178;
        loc_b6b650:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_b6b180;
        loc_b6b660:
        operator_delete@plt(local_128);
        if (((local_100) & 1) == 0) goto loc_b6b188;
        loc_b6b670:
        operator_delete@plt(local_110);
        if (((local_e8) & 1) == 0) goto loc_b6b190;
        loc_b6b680:
        operator_delete@plt(local_f8);
        if (((local_d0) & 1) != 0) goto loc_b6b198;
        goto loc_b6b1a0;
        loc_b6b694:
        operator_delete@plt(local_248);
        if (((local_220) & 1) == 0) goto loc_b6b594;
        loc_b6b6a4:
        operator_delete@plt(local_230);
        if (((local_208) & 1) == 0) goto loc_b6b59c;
        loc_b6b6b4:
        operator_delete@plt(local_218);
        if (((local_1f0) & 1) == 0) goto loc_b6b5a4;
        loc_b6b6c4:
        operator_delete@plt(local_200);
        if (((local_1d8) & 1) == 0) goto loc_b6b5ac;
        loc_b6b6d4:
        operator_delete@plt(local_1e8);
        if (((local_1c0) & 1) == 0) goto loc_b6b5b4;
        loc_b6b6e4:
        operator_delete@plt(local_1d0);
        if (((local_1a8) & 1) == 0) goto loc_b6b5bc;
        loc_b6b6f4:
        operator_delete@plt(local_1b8);
        if (((local_190) & 1) == 0) goto loc_b6b5c4;
        loc_b6b704:
        operator_delete@plt(local_1a0);
        if (((local_178) & 1) == 0) goto loc_b6b5cc;
        loc_b6b714:
        operator_delete@plt(local_188);
        if (((local_160) & 1) == 0) goto loc_b6b5d4;
        loc_b6b724:
        operator_delete@plt(local_170);
        if (((local_148) & 1) == 0) goto loc_b6b5dc;
        loc_b6b734:
        operator_delete@plt(local_158);
        if (((local_130) & 1) == 0) goto loc_b6b5e4;
        loc_b6b744:
        operator_delete@plt(local_140);
        if (((local_118) & 1) == 0) goto loc_b6b5ec;
        loc_b6b754:
        operator_delete@plt(local_128);
        if (((local_100) & 1) == 0) goto loc_b6b5f4;
        loc_b6b764:
        operator_delete@plt(local_110);
        if (((local_e8) & 1) == 0) goto loc_b6b5fc;
        loc_b6b774:
        operator_delete@plt(local_f8);
        if (((local_d0) & 1) == 0) goto loc_b6b604;
        loc_b6b784:
        operator_delete@plt(local_e0);
        if (x21 != x26) {
            loc_b6b794:
            x22 = (int64_t)((x23 + 24));
            x25 = (int64_t)(x26);
            do {
                ZombieAnimRig* props_87_1 = Zombie_GetAnimRig_0x6de754(x27);
                sub_9db8d0(props_87_1, x25, 0);
                x25 = (int64_t)((x25 + 24));
            } while (x22 != x25);
        }
        loc_b6b7bc:
        auto v88_1 = (((((int32_t)(*(uint8_t*)((char*)(x27) + 0x448))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x27) + 0x448)) >> 1) : *(int64_t*)((char*)(x27) + 0x450));
        x8 = (int64_t)(*(uint8_t*)((char*)(x27) + 0x448));
        if (v88_1 == 19) {
            auto call_89_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x458) : (local_10 + 1)), "tutorial_gargantuar", 19);
            if (((int32_t)(call_89_1)) == 0) goto loc_b6bc74;
        }
        if (x20 != x19) {
            x22 = (int64_t)((x24 + 24));
            x24 = (int64_t)(x19);
            do {
                ZombieAnimRig* props_92_1 = Zombie_GetAnimRig_0x6de754(x27);
                sub_9db8d0(props_92_1, x24, 0);
                x24 = (int64_t)((x24 + 24));
            } while (x22 != x24);
        }
        x24 = (int64_t)RtWeakPtr_Resolve(&local_70);
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, (x24 + 224));
        auto call_97_4 = sub_5ac2b0((x24 + 244), 0, &local_d0, (x24 + 8), 1);
        local_10 = (int64_t)(call_97_4);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        x25 = (int64_t)RtWeakPtr_Resolve(&local_70);
        x8 = (int64_t)((x24 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_104_1 = sub_163a83c();
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(x28) + 0x9) = 0x6569626d;
        *(int64_t*)((char*)(x28) + 0x1) = *(int64_t*)("insideZombie");
        auto call_104_2 = sub_6622f0((x27 + 48), &local_d0);
        x22 = (int64_t)(call_104_2);
        x26 = (int64_t)(call_104_1);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        x27 = (int64_t)RtWeakPtr_Resolve(&local_70);
        sub_105cef0((x24 + 128), /* sret_x8= */ &local_68);
        x27 = (int64_t)RtWeakPtr_Resolve(&local_68);
        sub_661748(x22, x24, x26);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_661b1c(x22);
        auto call_114_5 = sub_5ec398();
        x26 = (int64_t)(call_114_5);
        x27 = (int64_t)(call_114_6);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_70);
        local_60 = 0;
        local_50 = 0;
        x8 = (int64_t)((x28 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x27 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa0));
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_b6bd4c;
            x28 = (int64_t)(*(int64_t*)((char*)(x28) + 0xa8));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x27 << 1))));
                x24 = (int64_t)((&local_50 | 1));
                if (x27 != 0) goto loc_b6bb3c;
                goto loc_b6bb4c;
            }
            auto call_124_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_124_1);
            loc_b6bb3c:
            memcpy@plt(x24, x28, x27);
            loc_b6bb4c:
            *(uint8_t*)((char*)(x24) + x27) = 0;
        }
        sub_8de21c(x26, &local_50);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sub_5ab560(&local_38, (local_10 + 328));
        x26->vfunc_52(&local_38);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x1a0));
        if (x22 != 0) {
            if (x24 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x24 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x22 != x24);
                x0 = (int64_t)(local_38);
                goto loc_b6bbc4;
            }
            x0 = (int64_t)(x22);
            loc_b6bbc4:
            operator_delete@plt(x0);
        }
        sub_8dd980(x26);
        sub_14d90e4(&local_78, 0);
        local_80 = 0;
        local_90 = 0;
        x26->vfunc_33(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        RtWeakPtr_Reset_0x14d9154(&local_78);
        local_d8 = 0;
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(2))); // 0xb6bc4c
        d0 = (double)(simd_fneg_2s(d0)); // 0xb6bc50
        *(double*)(&local_d0) = d0;
        x23->vfunc_3(x27, &local_d0, -1, d0, simd_splat_imm(31));
        loc_b6bc74:
        ZombieAnimRig* props_138_1 = Zombie_GetAnimRig_0x6de754(x27);
        Zombie_GetAnimRig_0x6de754(x27);
        auto call_138_3 = sub_9dbcc4();
        sub_9dbcd0(props_138_1, (call_138_3 * 1.15f), 1.15f);
        if (x21 != x26) {
            x22 = (int64_t)(x21);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                x21 = (int64_t)(x22);
            } while (x26 != x21);
        }
        operator_delete@plt(x26);
        if (x20 != x19) {
            x21 = (int64_t)(x20);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                }
                x20 = (int64_t)(x21);
            } while (x19 != x20);
        }
        operator_delete@plt(x19);
        auto call_148_2 = RtWeakPtr_Reset_0x14d9154(&local_70);
        x0 = (int64_t)(call_148_2);
        return x0;
        loc_b6bd3c:
        throw_length_error_0x5ac64c(x20);
        loc_b6bd44:
        throw_length_error_0x5ac64c(x21);
        loc_b6bd4c:
        throw_length_error_0x5ac64c(&local_50);
        // 0xb6ae1c..0xb6c214: 1278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 280 basic blocks (28 unwind)
    }

    // helper @ 0xb6c8a8 (1776 bytes, 444 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b6c8a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        this->u8_472 = 0;
        nzcv = arm64_fcmp_nzcv(this->f32_178, 1.0f); // 0xb6c8e8
        x0 = 0;
        x19 = (int64_t)(this);
        if (x19->f32_178 > 1.0f) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                this->vfunc_196(/* sret_x8= */ &local_48) /* Zombie::vfunc_196 */;
                auto call_2_2 = sub_c36fe4();
                auto vcall_2_3 = x20->vfunc_4(call_2_2);
                auto call_2_4 = sub_8051ec();
                auto vcall_2_5 = x20->vfunc_4(call_2_4);
                auto call_2_6 = sub_133566c();
                auto vcall_2_7 = x20->vfunc_4(call_2_6);
                x8 = (int64_t)(((((vcall_2_7) & 1) != 0) ? x20 : 0));
                x21 = (int64_t)(((((vcall_2_3) & 1) != 0) ? x20 : 0));
                x22 = (int64_t)(((((vcall_2_5) & 1) != 0) ? x20 : 0));
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                if (x21 != 0) {
                    sub_c511cc(this, x21, &local_48);
                    *(uint16_t*)((this + 1137)) = 257;
                    auto call_3_2 = sub_c3e204(x21);
                    if (((call_3_2) & 1) == 0) goto loc_b6ca80;
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_40 = (int64_t)(call_4_1);
                    *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("Zomb_Premium_Hamsterball_Squish") + 0xf);
                    *(__int128*)(call_4_1) = *(__int128*)("Zomb_Premium_Hamsterball_Squish");
                    *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
                    sub_10b0608(this, &local_30, 0.0f);
                    goto loc_b6ca70;
                }
                if (x22 == 0) goto loc_b6cb2c;
                this->u8_472 = 1;
                sub_c513a4(this, x22, &local_48);
                this->u8_471 = 1;
                auto call_6_2 = sub_5d8abc((x22 + 8));
                if (((call_6_2) & 1) == 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    auto call_7_1 = operator_new@plt(32);
                    local_40 = (int64_t)(call_7_1);
                    *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                    *(__int128*)((char*)(call_7_1) + 0xf) = *(__int128*)((char*)("Zomb_Premium_Hamsterball_Squish") + 0xf);
                    *(__int128*)(call_7_1) = *(__int128*)("Zomb_Premium_Hamsterball_Squish");
                    *(uint8_t*)((char*)(call_7_1) + 0x1f) = 0;
                    sub_10b0608(this, &local_30, 0.0f);
                    loc_b6ca70:
                    if (((local_30) & 1) != 0) {
                        x0 = (int64_t)(local_40);
                        loc_b6ca7c: // loop header
                        operator_delete@plt(x0);
                    }
                }
                loc_b6ca80: // loop header
                if (x19 != 0) {
                    x8 = (int64_t)(local_b0);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_a8);
                        goto loc_b6cac0;
                    }
                    x0 = (int64_t)(x19);
                    loc_b6cac0:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_90);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_78);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = 1;
            }
        }
        return x0;
        loc_b6cb2c:
        if (x8 == 0) goto loc_b6ca80;
        *(uint16_t*)((this + 1137)) = 257;
        sub_9e9b28(&local_30, (x8 + 136));
        if (x20 != x24) {
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            x25 = (int64_t)("Zomb_Premium_Hamsterball_Squish");
            x26 = 0;
            do {
                sub_b6aca4(this);
                x22 = (int64_t)(call_32_2);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_36_2 = sub_1364888((x21 + 568), x22);
                if (((call_36_2) & 1) != 0) {
                    auto call_37_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_37_1, x20, /* sret_x8= */ &local_10);
                    auto call_37_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x21 = (int64_t)(call_37_1);
                    if (((call_37_3) & 1) != 0) goto loc_b6ccb4;
                    auto call_38_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_38_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_38_1)));
                    x0 = (int64_t)(call_38_2);
                    if (x0 == 0) goto loc_b6ccb4;
                    auto call_39_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_39_1);
                    goto loc_b6ccb8;
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, x20);
                sub_c514d8(this, &local_28, &local_48, 0);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_40_5 = sub_5d8abc(x20);
                if (((call_40_5) & 1) != 0) {
                    auto call_41_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_1, x20, /* sret_x8= */ &local_10);
                    auto call_41_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x21 = (int64_t)(call_41_1);
                    if (((call_41_3) & 1) != 0) goto loc_b6cd40;
                    auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_42_1)));
                    x0 = (int64_t)(call_42_2);
                    if (x0 == 0) goto loc_b6cd40;
                    auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_43_1);
                    goto loc_b6cd44;
                }
                loc_b6cd30:
                if ((((int32_t)((((int32_t)x26) | (~1)))) & 1) != 0) {
                } else {
                    loc_b6cd60:
                    local_10 = 0;
                    local_20 = 0;
                    auto call_54_1 = operator_new@plt(32);
                    local_20 = (int64_t)(call_54_1);
                    *(__int128*)((char*)(call_54_1) + 0xf) = *(__int128*)((char*)(x25) + 0xf);
                    *(__int128*)(call_54_1) = *(__int128*)(x25);
                    *(__int128*)(&local_10) = *(__int128*)(&local_0);
                    *(uint8_t*)((char*)(call_54_1) + 0x1f) = 0;
                    sub_10b0608(this, &local_10, 0.0f);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x26 = 1;
                }
                loc_b6cdb4:
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        if (x20 == 0) goto loc_b6ca80;
        if (this != x20) {
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
            x0 = (int64_t)(local_30);
            goto loc_b6ca7c;
        }
        x0 = (int64_t)(x20);
        goto loc_b6ca7c;
        loc_b6ccb4:
        x21 = 0;
        loc_b6ccb8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_c3e730(this, x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_12796dc(x21, this);
        goto loc_b6cd30;
        loc_b6cd40:
        x21 = 0;
        loc_b6cd44:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xa4), 0.0f); // 0xb6cd50
        if ((((int32_t)((((int32_t)x26) | (~((int32_t)((*(float*)((char*)(x21) + 0xa4) <= 0.0f))))))) & 1) != 0) goto loc_b6cdb4;
        goto loc_b6cd60;
        // 0xb6c8a8..0xb6cf98: 444 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 115 basic blocks (16 unwind)
    }

    // helper @ 0xb6cff4 (580 bytes, 145 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6cff4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_1c = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = 0;
        local_18 = 4;
        local_1c = 0;
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_28);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_8);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        local_8 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x21) + 0x1c) + -160.0f) / 76.0f))))));
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90(((*(float*)((char*)(x21) + 0x1c) + -160.0f) / 76.0f));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, sp, /* sret_x8= */ &local_30);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_4_2);
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_6_1);
                goto loc_b6d140;
            }
        }
        x21 = 0;
        loc_b6d140:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        local_18 = 4;
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x468))));
        auto call_8_2 = sub_da0540(((*(float*)((char*)(x21) + 0x1c) + s8) / s9));
        auto call_8_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_8_2);
        sub_da10fc(call_8_3, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_6 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_8_6);
        return x0;
        // 0xb6cff4..0xb6d238: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (6 unwind)
    }

    // helper @ 0xb6d25c (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b6d25c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_da2000(x20);
        x21 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_8_2 = sub_da2110(x21);
        x0 = (int64_t)(call_8_2);
        x8 = (int64_t)((((int32_t)x20) ^ 1));
        x9 = (int64_t)((((int32_t)(call_8_2)) ^ 1));
        if (((x8) & 1) == 0) {
            if ((((int32_t)x9) & 1) == 0) {
                auto call_10_1 = sub_14a4318(0, 1);
                if (((int32_t)(call_10_1)) == 0) goto loc_b6d3d4;
                sub_b6cff4(this, -1);
                goto loc_b6d3e0;
            }
        }
        if ((((int32_t)((((int32_t)x20) | ((int32_t)x9)))) & 1) != 0) {
            if ((((int32_t)((((int32_t)x0) | ((int32_t)x8)))) & 1) != 0) goto loc_b6d3e0;
            sub_b6cff4(this, -1);
            goto loc_b6d3e0;
        }
        sub_b6cff4(this, 1);
        loc_b6d3e0:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_b6d3d4:
        sub_b6cff4(this, 1);
        goto loc_b6d3e0;
        // 0xb6d25c..0xb6d468: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xb6d908 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b6d908(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x21 + 8), (this + 1096));
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        auto call_5_3 = sub_aae9f0(x20, &local_18, 0xfffffffb, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_8 = (int64_t)(this->ptr_18);
        nzcv = arm64_fcmp_nzcv(this->f32_20, 0.0f); // 0xb6da0c
        local_4 = 0;
        *(float*)(&local_10) = this->f32_20;
        local_10 = (int64_t)(((int32_t)(*(int32_t*)(((this->f32_20 > 0.0f) ? ((char*)(&local_8) + 8) : &local_4)))));
        sub_628058(call_5_3, &local_8);
        x20 = (int64_t)(call_5_3);
        if ((((int32_t)(this->u8_170)) & (1ULL << 3)) != 0) {
            sub_c4c35c(x20, 1);
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0xb6d908..0xb6dabc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c511cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8, arg2);
        auto vcall_0_2 = arg0->vfunc_193();
        if ((((int32_t)(vcall_0_2)) & (1ULL << 19)) == 0) {
            s8 = (float)(1.0f);
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_c51238;
            goto loc_c51244;
        }
        auto call_3_1 = sub_93b624();
        s8 = (float)(*(float*)((char*)(call_3_1) + 0x8c));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) {
            loc_c51238:
            auto call_4_1 = sub_93b624();
            s8 = (float)((s8 * *(float*)((char*)(call_4_1) + 0x90)));
        }
        loc_c51244:
        *(float*)(&local_10) = (s8 * *(float*)(&local_10));
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c512a4;
            }
            x0 = (int64_t)(arg1);
            loc_c512a4:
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
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc511cc..0xc513a4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xc513a4 (84 bytes, 21 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c513a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_51();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                return arg1->vfunc_35(arg2);
            }
        }
        return x0;
        // 0xc513a4..0xc513f8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc514d8 (552 bytes, 138 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c514d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_2_1);
                goto loc_c51558;
            }
        }
        x23 = 0;
        loc_c51558:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1271eac(x23);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_9_2 = x23->vfunc_35(arg2);
            x0 = (int64_t)(vcall_9_2);
            if (((int32_t)x21) == 1) {
                auto call_10_1 = sub_5d8abc(arg1);
                if (((call_10_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xa4), 0.0f); // 0xc51640
                    x0 = (int64_t)(call_15_1);
                    if (*(float*)((char*)(x20) + 0xa4) > 0.0f) goto loc_c51690;
                }
                std::string sso_0 = "Play_Gulp";
                auto call_16_1 = sub_10b0608(arg0, sp, 0.0f);
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_c51690:
        return x0;
        // 0xc514d8..0xc51700: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xda0540 (104 bytes, 26 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da0540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585400));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585400) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieLaneChangingSubsystem", call_1_2, g_data_0xda0610);
            sub_da0668();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585400));
        }
        return x0;
        // 0xda0540..0xda05a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xda10fc (664 bytes, 166 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da10fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        auto call_0_5 = sub_da1394(arg0, sp, *(int32_t*)((char*)(arg1) + 0xc));
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            x19 = 0;
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_c4bbb4(x21, 1);
            *(int32_t*)((char*)(arg1) + 0x24) = 0;
            *(int32_t*)((char*)(arg1) + 0x10) = 0;
            *(int32_t*)((char*)(arg1) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x20)) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            } else {
                sub_da282c((arg0 + 16), arg1);
            }
            x21 = (int64_t)(call_9_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_13_2 = x20->vfunc_3(g_data_0xda0538);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(vcall_13_2));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_2) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(x19);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x19 = 1;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0xda10fc..0xda1394: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xda2000 (152 bytes, 38 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da2000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(arg0, ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg0) + 0x1c), 76.0f, /* sret_x8= */ &local_10);
        local_8 = (int64_t)(((int32_t)(local_10)));
        if ((uint64_t)(((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))) - 1)))) <= (uint64_t)(4)) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_aad8f8(call_1_1, &local_8);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0xda2000..0xda2098: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xda2110 (152 bytes, 38 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da2110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(arg0, ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg0) + 0x1c), 76.0f, /* sret_x8= */ &local_10);
        local_8 = (int64_t)(((int32_t)(local_10)));
        if ((uint64_t)(((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))) + 1)))) <= (uint64_t)(4)) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_aad8f8(call_1_1, &local_8);
            x8 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0xda2110..0xda21a8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xdb3adc (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db3adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585598));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585598) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, g_data_0xda5b68);
                sub_da5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieHamsterBallProps", x2, g_data_0xdb3b90);
            sub_db3bd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585598));
        }
        return x0;
        // 0xdb3adc..0xdb3b8c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb3bd0 (192 bytes, 48 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db3bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieHamsterBallProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdb3da8, 688, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdb3bd0..0xdb3c90: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)) + 0x10));
        if (*(int64_t*)(((arg0 + (((int64_t)(int32_t)(((int32_t)(x1)))) << 3)) + 0x10)) != 0) {
            loc_1095090: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            return x0;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_1095090;
                auto call_6_1 = operator_new@plt(72);
                std::string sso_0 = "OverrideZombieLevel";
                sub_130d164(call_6_1, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_10951a8;
            }
            auto call_7_1 = operator_new@plt(72);
            sso_0 = "OverrideGridItemLevel";
            sub_130d164(call_7_1, sp);
            x19 = (int64_t)(call_7_1);
            goto loc_10951a8;
        }
        auto call_8_1 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("OverridePlantMasteryLevelOnAll") + 0xe);
        *(__int128*)(call_8_2) = *(__int128*)("OverridePlantMasteryLevelOnAll");
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        sub_130d164(call_8_1, sp);
        x19 = (int64_t)(call_8_1);
        loc_10951a8:
        *(int64_t*)(x21) = x19;
        if (((local_0) & 1) == 0) goto loc_1095090;
        operator_delete@plt(local_10);
        goto loc_1095090;
        // 0x1095064..0x10951f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        auto call_0_1 = sub_130df04();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x8 != 0) {
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)(x19)));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_130d394;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_130d394;
                }
                x12 = (int64_t)((x9 & x11));
                loc_130d394:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x12 << 3)));
                if (x13 != 0) {
                    x13 = (int64_t)(*(int64_t*)(x13));
                    if (x13 != 0) {
                        loc_130d3a8: // loop header
                        x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                        if (x14 == x11) {
                            if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x19)) goto loc_130d3e0;
                            goto loc_130d420;
                        }
                        if (x10 != 0) {
                            if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_130d3f0;
                            if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) != x12) goto loc_130d3f8;
                            loc_130d3e0: // loop header
                            x13 = (int64_t)(*(int64_t*)(x13));
                            if (x13 != 0) goto loc_130d3a8;
                            goto loc_130d3f8;
                        }
                        x14 = (int64_t)((x14 & x9));
                        loc_130d3f0:
                        if (x14 == x12) goto loc_130d3e0;
                    }
                }
            }
        }
        loc_130d3f8:
        x19 = 0;
        loc_130d3fc: // loop header
        return x19;
        loc_130d420:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_21_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x13 + 24));
        auto call_21_3 = sub_130d46c(call_21_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_21_3);
        goto loc_130d3fc;
        // 0x130d338..0x130d46c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_3 = sub_130d610(arg0, arg2);
        auto call_0_4 = sub_130d96c(call_0_3, &local_c);
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(call_0_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x130d53c..0x130d610: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_130dbe0(arg0, arg1, ((int32_t)x19), x21);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        return x0;
        // 0x130db80..0x130dbe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (210 slots of 0x23f9f58) ---
    //   [0] 0xb6a030  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb6a460  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0764c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc07694  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xb6c318  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xb6d588  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xb6c520  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xb6c300  own implementation (rendered above); introduced by Zombie
    //   [62] 0xb6c30c  own implementation (rendered above); introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb6c4fc  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xb6dabc  own implementation (rendered above); introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xb6dac8  own implementation (rendered above); introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xb6c3cc  own implementation (rendered above); introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xb6c4f4  own implementation (rendered above); introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xc076e4  own implementation (rendered above); introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xb6c734  own implementation (rendered above); introduced by Zombie
    //   [169] 0xb6ab4c  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb6d724  own implementation (rendered above); introduced by Zombie
    //   [185] 0xb6d84c  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xb6cfac  own implementation (rendered above); introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xc076ec  own implementation (rendered above); introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb6cfb4  own implementation (rendered above); introduced by ZombieHamsterBall
    //   [205] 0xb6cfcc  own implementation (rendered above); introduced by ZombieHamsterBall
    //   [206] 0xb6cfd8  own implementation (rendered above); introduced by ZombieHamsterBall
    //   [207] 0xb6cff0  own implementation (rendered above); introduced by ZombieHamsterBall
    //   [208] 0xb6d468  own implementation (rendered above); introduced by ZombieHamsterBall
    //   [209] 0xb6d584  own implementation (rendered above); introduced by ZombieHamsterBall
};
