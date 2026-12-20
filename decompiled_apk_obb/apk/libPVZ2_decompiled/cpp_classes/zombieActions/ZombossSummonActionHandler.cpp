// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSummonActionHandler | VTable: 0x2391188 (21 virtual slots) | type_info 0x2391230
// C++ name: ZombossSummonActionHandler
// Inheritance (RTTI primary bases): ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSummonActionHandler : public ZombieActionHandler {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    float f32_40; // +0x40
    int32_t i32_44; // +0x44

    // vtable[0] @ 0x702c44 (104 bytes, 26 instructions)
    // strings: ["ZombossSummonActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e0c8) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossSummonActionHandler", call_1_2, g_data_0x702cac);
            sub_702d50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0c8));
        }
        return x0;
        // 0x702c44..0x702cac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x702e30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x702e30..0x702e38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709d14 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["D,p"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSummonActionHandler;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_709d6c;
            }
            x0 = (int64_t)(x21);
            loc_709d6c:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x709d14..0x709dac: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709dac (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // strings: ["D,p"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossSummonActionHandler;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_709e04;
            }
            x0 = (int64_t)(x21);
            loc_709e04:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x709dac..0x709e4c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x7032dc (804 bytes, 201 instructions)
    // strings: ["onSummonAnimationEnd"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        auto call_2_1 = sub_b5e3d0(x19);
        if (((int32_t)(call_2_1)) == -1) {
            auto call_3_1 = sub_7039a8(this);
            auto v3_2 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_3_1) + 0x80)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_3_1) + 0x84))))));
            local_18 = 0;
            auto call_3_3 = sub_14ceebc(*(float*)((char*)(call_3_1) + 0x80), *(float*)((char*)(call_3_1) + 0x84));
            auto call_3_4 = sub_5ccfd0(&local_18, call_3_3, &local_18);
            auto v3_5 = (((int32_t)((((int32_t)(call_3_4)) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_3_1) + 0x80)))))))) - 1);
            sub_b5e3c8(x19, v3_5);
        }
        this->i32_44 = 0;
        sub_703684(this);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_7039a8(this);
        this->f32_40 = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(call_6_1) + 0x78));
        auto vcall_6_2 = x19->vfunc_218();
        if (((vcall_6_2) & 1) != 0) {
            ZombieAnimRig* props_7_1 = Zombie_GetAnimRig_0x6de754(x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (this + 8));
            sub_14d90fc(&local_38, &local_30);
            std::string sso_18 = "onSummonAnimationEnd";
            sub_6fdddc(&local_40, &local_38, &sso_18);
            sub_1449460(props_7_1, &local_40);
            x21 = (int64_t)(props_7_1);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        sub_b3f150(x19);
        auto call_12_2 = sub_700b50(sp, (this + 40));
        auto call_12_3 = sub_703a84(call_12_2, sp);
        x0 = (int64_t)(call_12_3);
        x20 = (int64_t)(((int32_t)(call_12_3)));
        if (x23 != 0) {
            if (x21 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x23 != x21);
                x0 = (int64_t)(local_0);
                goto loc_703508;
            }
            x0 = (int64_t)(x23);
            loc_703508:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        if ((((int32_t)x20) & 1) == 0) {
            auto call_19_1 = sub_b5e3d0(x19);
            auto call_19_2 = sub_b5e3c8(x19, (((int32_t)(call_19_1)) + 1));
            x0 = (int64_t)(call_19_2);
        }
        return x0;
        // 0x7032dc..0x703600: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x703d48 (1252 bytes, 313 instructions)
    // floats: [1,1]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        auto vcall_2_1 = x20->vfunc_221();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) == 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->f32_40); // 0x703e00
            if (((TimeMgr*)(x21))->m_curTime >= this->f32_40) {
                auto call_6_1 = sub_7039a8(this);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                s8 = (float)((this->f32_40 + *(float*)((char*)(call_6_1) + 0x7c)));
                s9 = (float)(this->f32_40);
                if (x21 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_7_1);
                }
                float fv8_1 = ((float)((uint64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x28)) + 0x8) - *(int64_t*)((this + 0x28)))) >> 3))));
                nzcv = arm64_fcmp_nzcv(((((((TimeMgr*)(x21))->m_curTime - s9) / (s8 - s9)) * fv8_1) + 1.0f), fv8_1); // 0x703e88
                s0 = (float)(((((((((TimeMgr*)(x21))->m_curTime - s9) / (s8 - s9)) * fv8_1) + 1.0f) > fv8_1) ? fv8_1 : ((((((TimeMgr*)(x21))->m_curTime - s9) / (s8 - s9)) * fv8_1) + 1.0f))); // 0x703e8c
                x21 = (int64_t)((this + 0x28));
                x22 = (int64_t)(*(int64_t*)((this + 0x28)));
                x24 = (int64_t)(*(int32_t*)((char*)((this + 0x28)) + 0x1c));
                x28 = (int64_t)(((int32_t)(s0)));
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1c))) < ((int32_t)(x28))) {
                    d9 = (double)(1.0);
                    loc_703ea8:
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + (((int64_t)(int32_t)(((int32_t)x24))) << 3)));
                    auto call_11_3 = sub_703bdc(this, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    this->i32_44 = ((int32_t)((((int32_t)(this->i32_44)) + 1)));
                    auto call_11_5 = sub_b5e3d0(x20);
                    auto call_11_6 = sub_b5e3c0(x20);
                    x22 = (int64_t)(call_11_3);
                    x23 = (int64_t)(((int32_t)(call_11_5)));
                    if (((int32_t)(x23)) == ((int32_t)(call_11_6))) {
                        auto call_12_1 = sub_700b50(&local_8, x21);
                        auto call_12_2 = sub_703a84(call_12_1, &local_8);
                        x24 = (int64_t)(((int32_t)(call_12_2)));
                        if (x27 != 0) {
                            if (x25 != x27) {
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                                    x25 = (int64_t)((x25 - 8));
                                } while (x27 != x25);
                                x0 = (int64_t)(local_8);
                                goto loc_703f48;
                            }
                            x0 = (int64_t)(x27);
                            loc_703f48:
                            operator_delete@plt(x0);
                        }
                        if ((((int32_t)x24) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 160));
                            x24 = (int64_t)RtWeakPtr_Resolve(sp);
                            RtWeakPtr_InitNull_0x14d90dc(&local_28);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x24 + 224));
                            auto call_23_4 = sub_5ac2b0((x24 + 244), 0, &local_28, (x24 + 8), 1);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            if (((int32_t)(*(uint8_t*)((char*)(call_23_4) + 0x74))) == 0) goto loc_7040ac;
                            local_28 = 0;
                            local_30 = (int64_t)((((int32_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1))) - 1));
                            auto call_24_1 = sub_14ceebc();
                            auto call_24_2 = sub_5ccfd0(&local_28, call_24_1, &local_28);
                            double fv24_3 = (((double)((uint64_t)(call_24_2))) / ((double)((uint64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1)))));
                            nzcv = arm64_fcmp_nzcv(fv24_3, (d9 / ((double)((uint64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1)))))); // 0x704048
                            if (fv24_3 >= (d9 / ((double)((uint64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) + 1)))))) goto loc_7040ac;
                        }
                        sub_c4c35c(x22, 1);
                        auto call_25_2 = sub_7039a8(this);
                        auto v25_3 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_25_2) + 0x80)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_25_2) + 0x84))))));
                        local_28 = 0;
                        local_30 = (int64_t)((((int32_t)(v25_3)) - 1));
                        auto call_25_4 = sub_14ceebc(*(float*)((char*)(call_25_2) + 0x80), *(float*)((char*)(call_25_2) + 0x84));
                        auto call_25_5 = sub_5ccfd0(&local_28, call_25_4, &local_28);
                        auto v25_6 = (((int32_t)x23) + ((int32_t)((((int32_t)(call_25_5)) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_25_2) + 0x80)))))))));
                        sub_b5e3c8(x20, v25_6);
                    }
                    loc_7040ac:
                    auto call_26_1 = sub_b5e3d8(x20);
                    x23 = (int64_t)(call_26_1);
                    x24 = (int64_t)(this->i32_44);
                    if (((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) == x24) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (*(int64_t*)(x23) != x8) {
                            sub_c4c34c(x22, *(int32_t*)((char*)(x8) - 0x4));
                            *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) - 4);
                            x24 = (int64_t)(this->i32_44);
                        }
                    }
                    if (((int32_t)x24) < ((int32_t)x28)) goto loc_703ea4;
                }
                auto vcall_30_1 = x20->vfunc_218();
                x0 = (int64_t)(vcall_30_1);
                if (((x0) & 1) == 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if (x20 == 0) {
                        auto call_32_1 = operator_new@plt(104);
                        auto call_32_2 = memset@plt(call_32_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_32_1;
                        *(int64_t*)(call_32_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_32_2);
                        x20 = (int64_t)(call_32_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), s8); // 0x704150
                    if (*(float*)((char*)(x20) + 0x24) >= s8) {
                        auto call_34_1 = sub_1485fec(this);
                        x0 = (int64_t)(call_34_1);
                    }
                }
            }
        }
        return x0;
        loc_703ea4: // loop header
        x22 = (int64_t)(*(int64_t*)(x21));
        goto loc_703ea8;
        // 0x703d48..0x70422c: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 53 basic blocks (5 unwind)
    }

    // vtable[18] @ 0x70422c (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x19 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        }
        auto call_2_1 = sub_b5e3d0(x19);
        auto call_2_2 = sub_b5e3c0(x19);
        x21 = (int64_t)(((int32_t)(call_2_1)));
        if (((int32_t)(x21)) == ((int32_t)(call_2_2))) {
            auto call_3_1 = sub_7039a8(this);
            auto v3_2 = (((int32_t)((1 - ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_3_1) + 0x80)))))))) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_3_1) + 0x84))))));
            local_8 = 0;
            auto call_3_3 = sub_14ceebc(*(float*)((char*)(call_3_1) + 0x80), *(float*)((char*)(call_3_1) + 0x84));
            auto call_3_4 = sub_5ccfd0(&local_8, call_3_3, &local_8);
            auto v3_5 = (((int32_t)x21) + ((int32_t)((((int32_t)(call_3_4)) + ((int32_t)(((int32_t)floorf(*(float*)((char*)(call_3_1) + 0x80)))))))));
            sub_b5e3c8(x19, v3_5);
        }
        auto call_4_1 = sub_b5e3b0(x19);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x70422c..0x704318: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x704318 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_14ceebc();
        auto call_0_2 = sub_5ccfd0(&local_8, call_0_1, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x704318..0x704388: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x704388 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_1485d4c(this);
        sub_628308(/* sret_x8= */ &local_8);
        auto call_0_3 = sub_7039a8(this);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_3) + 0x5c));
        x20 = (int64_t)(local_8);
        return (((int32_t)x8) + ((int32_t)x20));
        // 0x704388..0x7043f4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto vcall_0_2 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_c));
        *(int32_t*)(sret_x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(local_14)) + 1))) - ((int32_t)(local_c)))));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x628308..0x62838c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x700b50 (256 bytes, 64 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_700be4;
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
        loc_700be4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x700b50..0x700c50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x702d50 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_702d50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombossSummonActionHandler") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSummonActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x702e38, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x702d50..0x702e30: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x703684 (804 bytes, 201 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_703684(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            x22 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x19 : 0));
        } else {
            x22 = 0;
        }
        x19 = (int64_t)((this + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) + 0x8));
        x24 = (int64_t)(*(int64_t*)((this + 0x28)));
        if (*(int64_t*)((char*)(x19) + 0x8) != *(int64_t*)(x19)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x24 != x21);
        }
        this->ptr_30 = x24;
        sub_1485d04(this, /* sret_x8= */ &local_28);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(x22) + 0x17c)), 0.001f); // 0x703798
        s0 = (float)(*(float*)((char*)(x22) + 0x17c));
        if (fabsf(s0) < 0.001f) {
            loc_7037a0: // loop header
            s8 = (float)(*(float*)((char*)(x20) + 0x8c));
        } else {
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x22) + 0x178)) / s0), 0.0f); // 0x7037b4
            s0 = (float)(((s0 - *(float*)((char*)(x22) + 0x178)) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x7037c0
                if (s0 >= 1.0f) goto loc_7037a0;
                auto call_13_1 = sub_7ca638(1);
                float fv13_2 = (*(float*)((char*)(x20) + 0x88) + (call_13_1 * (*(float*)((char*)(x20) + 0x8c) - *(float*)((char*)(x20) + 0x88))));
                s8 = (float)(fv13_2);
                goto loc_7037e8;
            }
            s8 = (float)(*(float*)((char*)(x20) + 0x88));
        }
        loc_7037e8:
        auto call_15_1 = sub_aa3184(1);
        sub_1557d34(&local_30, ((int32_t)(call_15_1)));
        local_18 = 0;
        local_10 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
        if (*(int64_t*)((char*)(x20) + 0x68) == x8) {
            loc_703818: // loop header
            sub_8d6a0c(((int32_t)(s8)), &local_10, &local_30, x19);
            auto call_16_2 = sub_709f5c(&local_10, local_18);
            x0 = (int64_t)(call_16_2);
            return x0;
        }
        x24 = 0;
        x25 = 0;
        x27 = 0xaaaaaaaaaaaaaaab;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
            if (x21 == 0) {
                auto call_20_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                *(int64_t*)((call_20_1 + 0x10)) = 0;
                *(int64_t*)(call_20_1) = x28;
                *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                *(int64_t*)((char*)(x26) + 0x620) = call_20_1;
                *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                x21 = (int64_t)(call_20_1);
            }
            auto call_21_1 = sub_5e5924((x21 + 8), (x8 + x24));
            x22 = (int64_t)(call_21_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
            }
            sub_70adb4(&local_10, &local_8, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
            x24 = (int64_t)((x24 + 24));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x68) - x8)) >> 3) * x27)) > (uint64_t)(x25));
        goto loc_703818;
        // 0x703684..0x7039a8: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x7039a8 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_7039a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x7039a8..0x703a84: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x703a84 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_703a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 224));
                auto call_5_4 = sub_5ac2b0((x20 + 244), 0, &local_10, (x20 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if (((int32_t)(*(uint8_t*)((char*)(call_5_4) + 0x74))) != 0) goto loc_703b98;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_703b74: // loop header
        return x0;
        loc_703b98:
        x0 = 1;
        goto loc_703b74;
        // 0x703a84..0x703bd8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x703bdc (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_703bdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_5 = this->vfunc_19() /* ZombossSummonActionHandler::vfunc_19 */;
        auto vcall_0_6 = this->vfunc_20() /* ZombossSummonActionHandler::vfunc_20 */;
        auto call_0_7 = sub_7039a8(this);
        local_8 = 0;
        local_10 = (int64_t)((*(int32_t*)((char*)(call_0_7) + 0x58) - 1));
        auto call_0_8 = sub_14ceebc();
        auto call_0_9 = sub_5ccfd0(&local_8, call_0_8, &local_8);
        auto v0_10 = (((int32_t)((((int32_t)((((int32_t)((((int32_t)(vcall_0_6)) << 6))) + 232))) - ((int32_t)(call_0_9))))) - 16);
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)(v0_10)))));
        *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(vcall_0_5)))) * 76))) + 222))))));
        local_10 = 0;
        auto call_0_11 = sub_1485d4c(this);
        auto vcall_0_12 = call_0_11->vfunc_217(call_0_3, &local_8);
        x19 = (int64_t)(call_0_3);
        if (((vcall_0_12) & 1) == 0) {
            x19->vfunc_57(&local_8, 1);
        }
        return x19;
        // 0x703bdc..0x703d48: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x709f5c (84 bytes, 21 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_709f5c(arg0, *(int64_t*)(arg1));
            sub_709f5c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x709f5c..0x709fb0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x70adb4 (268 bytes, 67 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70adb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_70aec0(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x70adb4..0x70aec0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x70aec0 (308 bytes, 77 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70aec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_70af08:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_70afa0;
                x19 = (int64_t)(x26);
                goto loc_70af04;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_70af04;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_70afa8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_70afa8:
        return x19;
        loc_70af04: // loop header
        x26 = (int64_t)(x8);
        goto loc_70af08;
        loc_70afa0:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_70afa8;
        // 0x70aec0..0x70aff4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x7842fc (496 bytes, 124 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7842fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_784468;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_7843a8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_7843a8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_7843b4: // loop header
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
                goto loc_784408;
            }
            x24 = (int64_t)(x23);
            loc_784408:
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
        loc_784468:
        x19 = 0;
        goto loc_7843b4;
        // 0x7842fc..0x7844ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x8d6a0c (1744 bytes, 436 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_40 = 0;
        local_48 = (int64_t)(arg2);
        local_50 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)((arg1 + 0x8));
        if (*(int64_t*)(x21) != (x21 + 0x8)) {
            loc_8d6a68: // loop header
            x22 = (int64_t)RtWeakPtr_Resolve((x23 + 32));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
            auto call_5_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((int32_t)(*(int32_t*)((char*)(call_5_4) + 0xc0))) >= 1) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_10_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                sub_8d70dc(&local_28, &local_10, *(int32_t*)((char*)(call_10_4) + 0xc0));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_12);
                } while (x23 != 0);
                goto loc_8d6c20;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x23) {
                do {
                    bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_15 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
                } while (cond_15);
                loc_8d6c20:
                if (x23 != arg1) goto loc_8d6a68;
                goto loc_8d6c38;
            }
            x23 = (int64_t)(x9);
            if (x23 != arg1) goto loc_8d6a68;
        }
        loc_8d6c38:
        if (((int32_t)x19) >= 1) {
            loc_8d6c40: // loop header
            x27 = (int64_t)(*(int64_t*)(x21));
            loc_8d6c4c: // loop header
            if (x27 != x26) {
                x22 = (int64_t)RtWeakPtr_Resolve((x27 + 32));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_27_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_27_4);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0xbc))) > ((int32_t)x19)) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    x8 = (int64_t)(local_28);
                    if (local_30 != x8) goto loc_8d6d7c;
                    loc_8d6d24: // loop header
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_31 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_31);
                    } while (x27 != 0);
                    goto loc_8d6c4c;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x27) goto loc_8d6c48;
                do {
                    bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_34 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                } while (cond_34);
                goto loc_8d6c4c;
            }
            if (local_30 != local_28) {
                sub_8d7248(&local_28, /* sret_x8= */ &local_20);
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) + 0x10))) {
                    sub_14d90ec(x0, &local_20);
                    *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 8);
                } else {
                    sub_7842fc(x24, &local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)(call_51_2);
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x24) + 0x8) - 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 224));
                auto call_55_4 = sub_5ac2b0((x22 + 244), 0, &local_20, (x22 + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x19 = (int64_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(call_55_4) + 0xbc)))));
                if (((int32_t)(x19)) > 0) goto loc_8d6c40;
            }
        }
        if (((int32_t)(local_50)) != 0) {
            x0 = (int64_t)(local_48);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_48 = 0;
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(local_28);
                goto loc_8d6f84;
            }
            x0 = (int64_t)(x21);
            loc_8d6f84:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_8d6c48: // loop header
        x27 = (int64_t)(x9);
        goto loc_8d6c4c;
        loc_8d6d7c:
        local_4 = (int64_t)(((int32_t)x19));
        x28 = 0;
        do {
            auto call_37_1 = sub_5ab660((x8 + (x28 << 4)), &local_8);
            if (((call_37_1) & 1) != 0) {
                local_40 = (int64_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(*(int32_t*)((char*)((local_28 + (x28 << 4))) + 0x8)))))));
                x20 = (int64_t)(local_30);
                x22 = (int64_t)((local_28 + (x28 << 4)));
                x23 = (int64_t)(((local_28 + (x28 << 4)) + 16));
                if ((x22 + 16) != x20) {
                    x19 = (int64_t)(x21);
                    x21 = (int64_t)(x25);
                    x25 = (int64_t)(x24);
                    do {
                        sub_14d91c8(x22, (x22 + 16));
                        *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)));
                        int64_t prev_x22_40 = x22;
                        x22 = (int64_t)((x22 + 16));
                        x24 = (int64_t)((prev_x22_40 + 16));
                    } while (x24 != x20);
                    bool cond_41 = (x23 == x24);
                    int64_t prev_x19_41 = x19;
                    x19 = (int64_t)(local_4);
                    int64_t prev_x21_41 = x21;
                    x21 = (int64_t)(prev_x19_41);
                    x22 = (int64_t)(x24);
                    x24 = (int64_t)(x25);
                    x25 = (int64_t)(prev_x21_41);
                    if (cond_41) goto loc_8d6e20;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x23 = (int64_t)((x23 - 16));
                } while (x22 != x23);
                loc_8d6e20:
                goto loc_8d6e2c;
            }
            loc_8d6e2c:
            x8 = (int64_t)(local_28);
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((x22 - x8)) >> 4)));
        goto loc_8d6d24;
        // 0x8d6a0c..0x8d70dc: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 111 basic blocks (22 unwind)
    }

    // helper @ 0x8d70dc (364 bytes, 91 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d70dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_8d71d4;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_8dae14(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_8d71f0:
        return x0;
        loc_8d71d4:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_8d71f0;
        // 0x8d70dc..0x8d7248: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8d7248 (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d7248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_8d72e4;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_8d72f8:
        return x0;
        loc_8d72e4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_8d72f8;
        // 0x8d7248..0x8d7334: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa38dbc (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(((float)(d0)));
        }
        return x0;
        // 0xa38dbc..0xa38dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa290c (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa290c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x22 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 73, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_805fc8(call_7_2, &local_10, ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
        sub_628058(call_7_2, sp);
        x22 = (int64_t)(call_7_2);
        return x22;
        // 0xaa290c..0xaa2a78: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_af41d0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3b0 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x528) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x528))) + 1)));
        return;
        // 0xb5e3b0..0xb5e3c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3c0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x528);
        // 0xb5e3c0..0xb5e3c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3c8 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x52c) = ((int32_t)(arg1));
        return;
        // 0xb5e3c8..0xb5e3d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3d0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x52c);
        // 0xb5e3d0..0xb5e3d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3d8 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 1352);
        // 0xb5e3d8..0xb5e3e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3d144 (168 bytes, 42 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3d144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_1_1, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2d))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2f))) == 0) goto loc_c3d198;
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_8de068(props_4_1, 1);
        loc_c3d198:
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        Zombie_GetAnimRig_0x6de754(arg0, *(float*)((char*)(arg0) + 0x268), *(float*)((char*)(arg0) + 0x188));
        auto call_7_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188)));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188));
        return call_7_2;
        // 0xc3d144..0xc3d1ec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130d164 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(__int128*)((char*)(arg0) + 0x38) = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130d22c;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_130d204;
                goto loc_130d214;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x21;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_6_1);
            loc_130d204:
            auto call_7_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_130d214:
            *(uint8_t*)((char*)(x20) + x21) = 0;
        }
        return x0;
        loc_130d22c:
        throw_length_error_0x5ac64c(arg0);
        // 0x130d164..0x130d25c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x130d46c (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        goto loc_130d4f8;
        // 0x130d46c..0x130d53c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0x130d610 (860 bytes, 215 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x24 != 0) {
            x26 = (int64_t)((x24 - 1));
            x28 = (int64_t)(((x24 - 1) & x24));
            if ((x26 & x24) == 0) goto loc_130d69c;
            x25 = (int64_t)(x20);
            if ((uint64_t)(x25) < (uint64_t)(x24)) goto loc_130d6a0;
            x25 = (int64_t)((x20 - (((uint64_t)(x20) / (uint64_t)(x24)) * x24)));
            goto loc_130d6a0;
        }
        loc_130d780:
        sub_130e0bc(arg0, x20, g_data_0x1c34330, &local_8, sp, /* sret_x8= */ &local_10);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x24 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x24)))), s1); // 0x130d7bc
            if ((s0 * ((float)((uint64_t)(x24)))) >= s1) goto loc_130d830;
        }
        x8 = (int64_t)((x24 << 1));
        if ((uint64_t)(x24) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x24 - 1) & x24) != 0));
        } else {
            x9 = 1;
        }
        auto v31_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_130e1d8(arg0, v31_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x24) != 0) {
            if ((uint64_t)(x20) >= (uint64_t)(x24)) goto loc_130d828;
            x25 = (int64_t)(x20);
            goto loc_130d830;
        }
        x25 = (int64_t)((x8 & x20));
        loc_130d830:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x25 << 3)));
        if (x8 != 0) {
            *(int64_t*)(local_10) = *(int64_t*)(x8);
            *(int64_t*)(x8) = local_10;
        } else {
            *(int64_t*)(local_10) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = local_10;
            *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x25 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(*(int64_t*)(local_10));
            if (*(int64_t*)(x8) != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                x10 = (int64_t)((x24 - 1));
                if ((x10 & x24) != 0) {
                    if ((uint64_t)(x9) < (uint64_t)(x24)) goto loc_130d8a8;
                    x9 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x24)) * x24)));
                    goto loc_130d8a8;
                }
                x9 = (int64_t)((x9 & x10));
                loc_130d8a8:
                *(int64_t*)((char*)(*(int64_t*)(arg0)) + (x9 << 3)) = x8;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        local_10 = 0;
        loc_130d8c4:
        return (x27 + 40);
        loc_130d69c:
        x25 = (int64_t)((x26 & x20));
        loc_130d6a0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x25 << 3)));
        if (x8 != 0) {
            x27 = (int64_t)(*(int64_t*)(x8));
            if (x27 != 0) {
                auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v8_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != x20) {
                        if (x28 != 0) {
                            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_130d700;
                            if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x25) goto loc_130d708;
                            goto loc_130d780;
                        }
                        x8 = (int64_t)((x8 & x26));
                        loc_130d700:
                        if (x8 != x25) goto loc_130d780;
                    }
                    loc_130d708:
                    auto v16_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1) : *(int64_t*)((char*)((x27 + 0x10)) + 0x8));
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x27 + 0x10))) >> 1));
                    x9 = (int64_t)((x27 + 0x10));
                    x10 = (int64_t)(*(uint8_t*)((x27 + 0x10)));
                    if (v16_1 == x21) {
                        x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x20) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x21 == 0) goto loc_130d8c4;
                            x9 = 0;
                            do {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + x9)) + 0x11))) != ((int32_t)(*(uint8_t*)((char*)(x22) + x9)))) goto loc_130d778;
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != x9);
                            goto loc_130d8c4;
                        }
                        if (x21 == 0) goto loc_130d8c4;
                        auto call_24_1 = memcmp@plt(x0, x22, x21);
                        if (((int32_t)(call_24_1)) == 0) goto loc_130d8c4;
                    }
                    loc_130d778:
                    x27 = (int64_t)(*(int64_t*)(x27));
                } while (x27 != 0);
            }
        }
        goto loc_130d780;
        loc_130d828:
        x25 = (int64_t)((x20 - (((uint64_t)(x20) / (uint64_t)(x24)) * x24)));
        goto loc_130d830;
        // 0x130d610..0x130d96c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (1 unwind)
    }

    // helper @ 0x130d96c (532 bytes, 133 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x21 = (int64_t)(*(int32_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
        if (x22 != 0) {
            x8 = (int64_t)((x22 - 1));
            x9 = (int64_t)(((x22 - 1) & x22));
            if ((x8 & x22) == 0) goto loc_130d9bc;
            x24 = (int64_t)(x23);
            if ((uint64_t)(x22) > (uint64_t)(x24)) goto loc_130d9c0;
            x24 = (int64_t)((x23 - (((uint64_t)(x23) / (uint64_t)(x22)) * x22)));
            goto loc_130d9c0;
        }
        loc_130da20:
        auto call_17_1 = operator_new@plt(32);
        *(int32_t*)((char*)(call_17_1) + 0x10) = ((int32_t)x21);
        RtWeakPtr_InitNull_0x14d90dc((call_17_1 + 24));
        *(int64_t*)(call_17_1) = 0;
        *(int64_t*)((char*)(call_17_1) + 0x8) = x23;
        x20 = (int64_t)(call_17_1);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        s1 = (float)(((float)((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 1)))));
        if (x22 != 0) {
            nzcv = arm64_fcmp_nzcv((s0 * ((float)((uint64_t)(x22)))), s1); // 0x130da5c
            if ((s0 * ((float)((uint64_t)(x22)))) >= s1) goto loc_130dad0;
        }
        x8 = (int64_t)((x22 << 1));
        if ((uint64_t)(x22) >= (uint64_t)(3)) {
            x9 = (int64_t)((((x22 - 1) & x22) != 0));
        } else {
            x9 = 1;
        }
        auto v22_1 = (((uint64_t)((x9 | x8)) < (uint64_t)(((uint64_t)ceilf((s1 / s0))))) ? ((uint64_t)ceilf((s1 / s0))) : (x9 | x8));
        sub_130e558(arg0, v22_1, (s1 / s0));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - 1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((x8 & x22) != 0) {
            if ((uint64_t)(x22) <= (uint64_t)(x23)) goto loc_130dac8;
            x24 = (int64_t)(x23);
            goto loc_130dad0;
        }
        x24 = (int64_t)((x8 & x23));
        loc_130dad0:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x24 << 3)));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            *(int64_t*)(x20) = *(int64_t*)(x8);
        } else {
            *(int64_t*)(x20) = *(int64_t*)((arg0 + 0x10));
            *(int64_t*)((arg0 + 0x10)) = x20;
            *(int64_t*)((char*)(x9) + (x24 << 3)) = (arg0 + 0x10);
            x8 = (int64_t)(*(int64_t*)(x20));
            if (x8 == 0) goto loc_130db38;
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x9 = (int64_t)((x22 - 1));
            if ((x9 & x22) != 0) {
                if ((uint64_t)(x8) < (uint64_t)(x22)) goto loc_130db2c;
                x8 = (int64_t)((x8 - (((uint64_t)(x8) / (uint64_t)(x22)) * x22)));
                goto loc_130db2c;
            }
            x8 = (int64_t)((x8 & x9));
            loc_130db2c:
            x8 = (int64_t)((*(int64_t*)(arg0) + (x8 << 3)));
        }
        *(int64_t*)(x8) = x20;
        loc_130db38:
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 1);
        loc_130db44:
        return (x20 + 24);
        loc_130d9bc:
        x24 = (int64_t)((x8 & x23));
        loc_130d9c0:
        x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x24 << 3)));
        if (x10 != 0) {
            x20 = (int64_t)(*(int64_t*)(x10));
            if (x20 != 0) {
                do {
                    x10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x10 != x23) {
                        if (x9 != 0) {
                            if ((uint64_t)(x10) < (uint64_t)(x22)) goto loc_130da04;
                            if ((x10 - (((uint64_t)(x10) / (uint64_t)(x22)) * x22)) == x24) goto loc_130da0c;
                            goto loc_130da20;
                        }
                        x10 = (int64_t)((x10 & x8));
                        loc_130da04:
                        if (x10 != x24) goto loc_130da20;
                    }
                    loc_130da0c:
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x10))) == ((int32_t)x21)) goto loc_130db44;
                    x20 = (int64_t)(*(int64_t*)(x20));
                } while (x20 != 0);
            }
        }
        goto loc_130da20;
        loc_130dac8:
        x24 = (int64_t)((x23 - (((uint64_t)(x23) / (uint64_t)(x22)) * x22)));
        goto loc_130dad0;
        // 0x130d96c..0x130db80: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x130dbe0 (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130dbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = arg1->vfunc_0();
        auto call_0_2 = sub_163a150(vcall_0_1, 1);
        auto call_0_3 = sub_5c97c0((call_0_2 + 472), arg3);
        x0 = (int64_t)(call_0_3);
        x22 = (int64_t)(((int32_t)(arg2)));
        if ((call_0_2 + 480) != x0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        } else {
            x23 = 0;
        }
        auto call_3_1 = sub_130dc88(arg0, arg1, x23);
        sub_1426f34(*(int32_t*)((char*)(arg3) + 0x18), ((float)((int32_t)x22)), call_3_1, *(float*)((char*)(arg3) + 0x1c), *(float*)((char*)(arg3) + 0x20));
        return sub_130dda0(arg0, arg1, x23);
        // 0x130dbe0..0x130dc88: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x130df04 (440 bytes, 110 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130df04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = sub_7a082c(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x20) + 0x8) != 0) {
            x25 = (int64_t)((x24 - 1));
            x26 = (int64_t)(((x24 - 1) & x24));
            if ((x25 & x24) != 0) {
                x27 = (int64_t)(x19);
                if ((uint64_t)(x27) < (uint64_t)(x24)) goto loc_130df8c;
                x27 = (int64_t)((x19 - (((uint64_t)(x19) / (uint64_t)(x24)) * x24)));
                goto loc_130df8c;
            }
            x27 = (int64_t)((x25 & x19));
            loc_130df8c:
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + (x27 << 3)));
            if (x8 != 0) {
                x20 = (int64_t)(*(int64_t*)(x8));
                if (x20 == 0) goto loc_130e080;
                auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(v7_1);
                x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
                loc_130dfbc: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 == x19) {
                    auto v9_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1) : *(int64_t*)((char*)((x20 + 0x10)) + 0x8));
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x20 + 0x10))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)((x20 + 0x10)));
                    if (v9_1 != x21) goto loc_130e058;
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x20) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) != 0) goto loc_130e064;
                    if (x21 == 0) goto loc_130e080;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x22);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_130e058;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_130e080;
                }
                if (x26 != 0) {
                    if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_130e050;
                    if ((x8 - (((uint64_t)(x8) / (uint64_t)(x24)) * x24)) == x27) goto loc_130e058;
                    goto loc_130e07c;
                }
                x8 = (int64_t)((x8 & x25));
                loc_130e050:
                if (x8 == x27) {
                    loc_130e058: // loop header
                    x20 = (int64_t)(*(int64_t*)(x20));
                    if (x20 != 0) goto loc_130dfbc;
                    goto loc_130e080;
                }
            }
        }
        loc_130e07c:
        x20 = 0;
        loc_130e080:
        return x20;
        loc_130e064:
        if (x21 != 0) {
            auto call_25_1 = memcmp@plt(x0, x22, x21);
            if (((int32_t)(call_25_1)) != 0) goto loc_130e058;
        }
        goto loc_130e080;
        // 0x130df04..0x130e0bc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x133e6c4 (48 bytes, 12 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 352));
        return arg0->vfunc_72();
        // 0x133e6c4..0x133e6f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1449460 (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1449460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_86();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_14494fc;
                goto loc_144950c;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_14494fc:
            memcpy@plt(x23, x21, x22);
            loc_144950c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449650;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449598;
                    goto loc_14495a8;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449598:
                memcpy@plt(x23, x22, x21);
                loc_14495a8:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449650:
        throw_length_error_0x5ac64c();
        // 0x1449460..0x14496a0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14ffca8 (2048 bytes, 512 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14ffca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_14 = 0, local_144 = 0, local_148 = 0, local_158 = 0, local_160 = 0, local_175 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_148 = 0;
        local_160 = 0;
        *(int64_t*)((char*)(&local_b8) + 0xb5) = 0;
        local_158 = 0;
        local_b8 = (int64_t)(&local_148);
        local_c0 = 0;
        *(double*)(&local_f8) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_e0 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)(&local_e8) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        *(double*)(&local_130) = 2.000000473111868 /* rodata 0x1bba790: f32x2={1.0f, 2.0f} */;
        local_118 = (int64_t)(eastl_gpEmptyBucketArray);
        *(__int128*)((char*)(&local_b8) + 0x68) = *(__int128*)(&g_data_0x1bba7a0) /* rodata 0x1bba7a0: i32x4={1, 0, 0, 0} */;
        local_144 = 0;
        local_175 = 0;
        local_a0 = 0;
        local_b0 = 0;
        local_70 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "object", 6, /* sret_x8= */ &local_b8);
        local_175 = 0;
        local_b0 = 0;
        sub_14f22a0(&local_b8);
        local_30 = 0;
        local_38 = (int64_t)(&local_a0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        x0 = (int64_t)(((char*)(&local_30) + 16));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x30));
        if (((local_70) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_80;
            *(__int128*)(x0) = *(__int128*)(&local_70);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_15001fc;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_14ffe04;
                goto loc_14ffe14;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_14ffe04:
            memcpy@plt(x23, x22, x21);
            loc_14ffe14:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        auto vcall_9_1 = ((auto(*)(...))(x26))(x20, &local_30);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (x21 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_58);
                goto loc_14ffe70;
            }
            x0 = (int64_t)(x21);
            loc_14ffe70:
            operator_delete@plt(x0);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sub_15004a8(&local_b8);
        if ((((int32_t)x20) & 1) != 0) {
            sub_14fc27c(&local_8, &local_148);
            local_175 = 1;
            x8 = (int64_t)(local_14);
            x20 = (int64_t)(&local_8);
            if (((int32_t)(x8)) == 0) goto loc_14fff10;
            local_30 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(local_20);
            if ((uint64_t)(x9) >= (uint64_t)(local_28)) goto loc_14fff00;
            *(int64_t*)(x9) = local_30;
            local_20 = (int64_t)((local_20 + 8));
            goto loc_14fff10;
        }
        x20 = 0;
        if (((local_70) & 1) == 0) {
        } else {
            loc_150007c:
            operator_delete@plt(local_80);
        }
        do {
            if (((int32_t)(local_144)) != 0) {
                if (x19 != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x19) + 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    operator_delete@plt(x19);
                }
            }
            if (x19 != 0) {
                x22 = 0;
                do {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                    if (x23 != 0) {
                        do {
                            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                            }
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                            if (x0 != 0) {
                                operator_delete_array@plt(x0);
                            }
                            x23 = (int64_t)(x24);
                        } while (x23 != 0);
                    }
                    *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x19);
                local_128 = 0;
                x8 = (int64_t)(local_118);
                x9 = (int64_t)(local_120);
                if (x8 != 0) {
                    if ((uint64_t)(x9) >= (uint64_t)(2)) {
                        x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if (x0 != 0) {
                            operator_delete_array@plt(x0);
                        }
                    }
                }
                if (x19 == 0) goto loc_15001a4;
                loc_1500124: // loop header
                x22 = 0;
                do {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + (x22 << 3)));
                    if (x23 != 0) {
                        do {
                            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x23) + 0x10));
                            }
                            x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                            if (x0 != 0) {
                                operator_delete_array@plt(x0);
                            }
                            x23 = (int64_t)(x24);
                        } while (x23 != 0);
                    }
                    *(int64_t*)((char*)(x21) + (x22 << 3)) = 0;
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x19);
                local_f0 = 0;
                x8 = (int64_t)(local_e0);
                x9 = (int64_t)(local_e8);
                if (x8 == 0) goto loc_15001a8;
                if ((uint64_t)(x9) < (uint64_t)(2)) goto loc_15001a8;
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                if (x0 == 0) goto loc_15001a8;
                operator_delete_array@plt(x0);
                x0 = (int64_t)(local_c0);
                if (x0 != 0) goto loc_15001b0;
                goto loc_15001b4;
            }
            local_128 = 0;
            if (x19 != 0) goto loc_1500124;
            loc_15001a4:
            local_f0 = 0;
            loc_15001a8:
            x0 = (int64_t)(local_c0);
            if (x0 != 0) {
                loc_15001b0:
                operator_delete@plt(x0);
            }
            loc_15001b4:
            x0 = (int64_t)(local_158);
            if (x0 != 0) {
                local_160 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            return (((int32_t)x20) & 1);
            loc_14fff00:
            sub_5b2bb0(((char*)(&local_8) + 16), &local_30, /* sret_x8= */ &local_8);
            loc_14fff10:
            local_30 = 0;
            local_38 = (int64_t)(&local_88);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            x0 = (int64_t)(((char*)(&local_30) + 16));
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x30));
            if (((local_70) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = local_80;
                *(__int128*)(x0) = *(__int128*)(&local_70);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1500200;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((x0 + 1));
                    if (x20 != 0) goto loc_14fff98;
                    goto loc_14fffa8;
                }
                auto call_33_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_33_1);
                loc_14fff98:
                memcpy@plt(x22, x21, x20);
                loc_14fffa8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            auto vcall_36_1 = ((auto(*)(...))(x24))(x19, &local_30);
            x19 = (int64_t)(((int32_t)(vcall_36_1)));
            if (x20 != 0) {
                x8 = (int64_t)(local_60);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_58);
                    goto loc_1500004;
                }
                x0 = (int64_t)(x20);
                loc_1500004:
                operator_delete@plt(x0);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_20 = (int64_t)((local_20 - 8));
            if (((int32_t)(local_10)) != 0) {
                if (x20 != 0) {
                    sub_92b704((x20 + 96));
                    sub_92b7b4((x20 + 48));
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) + 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    operator_delete@plt(x20);
                }
            }
            x0 = (int64_t)(local_18);
            x20 = (int64_t)((((int32_t)x19) ^ 1));
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        } while (((local_70) & 1) == 0);
        goto loc_150007c;
        loc_15001fc:
        throw_length_error_0x5ac64c();
        loc_1500200:
        throw_length_error_0x5ac64c();
        // 0x14ffca8..0x15004a8: 512 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 44 stack-frame save/restore/adjust; 177 basic blocks (6 unwind)
    }

    // helper @ 0x1557d34 (80 bytes, 20 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d34..0x1557d84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x2391188) ---
    //   [0] 0x702c44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x702e30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709d14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709dac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x7032dc  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x703d48  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x70422c  own implementation (rendered above); introduced by ZombieActionHandler
    //   [19] 0x704318  own implementation (rendered above); introduced by ZombossSummonActionHandler
    //   [20] 0x704388  own implementation (rendered above); introduced by ZombossSummonActionHandler
};
