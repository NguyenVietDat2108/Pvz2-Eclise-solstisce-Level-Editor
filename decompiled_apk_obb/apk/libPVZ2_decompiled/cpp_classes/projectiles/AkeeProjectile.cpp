// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AkeeProjectile | VTable: 0x2458238 (53 virtual slots) | type_info 0x2458410
// C++ name: AkeeProjectile
// Inheritance (RTTI primary bases): AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24583f0 (offset_to_top -16, 4 slots): 0x1016f70, 0x1016fec, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class AkeeProjectile : public Projectile {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_ec; // +0xec
    int32_t i32_17c; // +0x17c
    int32_t i32_180; // +0x180
    int32_t i32_188; // +0x188
    int64_t ptr_190; // +0x190
    int64_t ptr_198; // +0x198
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0xe7fc4c (104 bytes, 26 instructions)
    // strings: ["AkeeProjectile"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25867d8) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("AkeeProjectile", call_1_2, g_data_0xe7fcb4);
            sub_e7fd14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        }
        return x0;
        // 0xe7fc4c..0xe7fcb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7fdd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7fdd8..0xe7fde0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016e70 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AkeeProjectile;
        this->ptr_10 = (&vtable_AkeeProjectile + 456);
        x21 = (int64_t)(this->ptr_190);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1016ed0;
            }
            x0 = (int64_t)(x21);
            loc_1016ed0:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1016e70..0x1016eec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016eec (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AkeeProjectile;
        this->ptr_10 = (&vtable_AkeeProjectile + 456);
        x21 = (int64_t)(this->ptr_190);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1016f4c;
            }
            x0 = (int64_t)(x21);
            loc_1016f4c:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1016eec..0x1016f70: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xe81894 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(this->ptr_198);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_1a0)) {
            sub_14d90ec(x0, &local_10);
            this->ptr_198 = (this->ptr_198 + 8);
        } else {
            sub_7ca3c0((this + 400), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(this);
        if ((uint64_t)(((int64_t)((x0->ptr_198 - x0->ptr_190)) >> 3)) > (uint64_t)(x0->i32_188)) {
            auto call_4_1 = Projectile_vfunc_35_0xc9f50c(x0, arg1);
            sub_8aeb28(this);
            x20 = (int64_t)(((int32_t)(call_4_1)));
        } else {
            sub_e819c4();
            auto call_5_2 = Projectile_vfunc_35_0xc9f50c(this, arg1);
            x20 = (int64_t)(((int32_t)(call_5_2)));
        }
        return (((int32_t)x20) & 1);
        // 0xe81894..0xe819c4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe81b08 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Projectile_vfunc_36_0xc9fd7c(this);
        sub_8aeb28(this);
        return (((int32_t)(((int32_t)(call_0_1)))) & 1);
        // 0xe81b08..0xe81b38: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0xe81864 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7e04c0(this);
        this->i32_180 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x280)));
        this->i32_17c = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x284)));
        return call_0_1;
        // 0xe81864..0xe81894: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xe81e3c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_50_0xc9fbc4(this);
        auto call_0_2 = sub_7e04c0(this);
        this->f32_ec = (this->f32_ec - *(float*)((char*)(call_0_2) + 0x288));
        return call_0_2;
        // 0xe81e3c..0xe81e74: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe7fd14 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7fd14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AkeeProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe7fde0, 424, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe7fd14..0xe7fdd8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe819c4 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e819c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0;
        auto call_0_1 = sub_7e04c0(arg0);
        *(float*)((char*)(arg0) + 0x180) = (*(float*)((char*)(call_0_1) + 0x284) * *(float*)((char*)(arg0) + 0x180));
        auto call_0_2 = sub_e81b74(arg0, 3);
        x20 = (int64_t)(call_0_2);
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x284));
        s9 = (float)(*(float*)((char*)(arg0) + 0x174));
        if (x20 == 0) {
            auto call_1_1 = sub_e81b74(arg0, 4);
            x20 = (int64_t)(call_1_1);
            if (x20 == 0) goto loc_e81acc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 304), sp);
        RtWeakPtr_Reset_0x14d9154(sp, (s8 * s9), 1.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_8 = sub_ca2d50(arg0, sp, fmaxf((s8 * s9), 1.0f), *(float*)((char*)(arg0) + 0x178));
        *(float*)((char*)(arg0) + 0x174) = fmaxf((s8 * s9), 1.0f);
        x0 = (int64_t)(call_2_8);
        loc_e81aa4: // loop header
        return x0;
        loc_e81acc:
        auto call_5_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_5_1);
        goto loc_e81aa4;
        // 0xe819c4..0xe81b08: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe81b74 (712 bytes, 178 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e81b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_9b17d0(arg0, *(float*)((char*)(arg0) + 0x18));
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        local_10 = 0;
        sub_86f180(&local_10, ((int32_t)(((int32_t)(arg1)))), &local_28);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if (x21 != x25) {
            x20 = 0;
            s10 = (float)((*(float*)((char*)(arg0) + 0x180) * *(float*)((char*)(arg0) + 0x180)));
            s11 = (float)(((float)((int32_t)x22)));
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x24));
                x22 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_e81c24;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_e81c24:
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), s11); // 0xe81c28
                        if (*(float*)((char*)(x22) + 0x18) >= s11) {
                            auto call_7_1 = sub_9b17d0();
                            if (((int32_t)(call_7_1)) <= 8) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 8));
                                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
                                loc_e81c5c:
                                if (x26 != x23) {
                                    auto call_11_1 = sub_5ab660(x23, &local_8);
                                    if (((call_11_1) & 1) == 0) goto loc_e81c58;
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_8);
                                if (*(int64_t*)((char*)(arg0) + 0x198) == x23) {
                                    if (x22 != 0) {
                                        auto call_14_1 = sub_c36fe4();
                                        auto vcall_14_2 = x22->vfunc_4(call_14_1);
                                        if (((vcall_14_2) & 1) != 0) {
                                            auto call_15_1 = sub_c56a54(x22, 9);
                                            if (((call_15_1) & 1) != 0) goto loc_e81d88;
                                            auto call_16_1 = sub_c3e44c(x22, 31);
                                            if (((call_16_1) & 1) != 0) goto loc_e81d88;
                                            auto call_17_1 = sub_c3e44c(x22, 60);
                                            if (((call_17_1) & 1) != 0) goto loc_e81d88;
                                        }
                                        auto call_18_1 = sub_126b964();
                                        auto vcall_18_2 = x22->vfunc_4(call_18_1);
                                        if (((vcall_18_2) & 1) != 0) {
                                            auto call_19_1 = sub_1271eac(x22);
                                            if (((call_19_1) & 1) != 0) goto loc_e81d88;
                                            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & (1ULL << 2)) != 0) goto loc_e81d88;
                                        }
                                        auto call_21_1 = sub_8051ec();
                                        auto vcall_21_2 = x22->vfunc_4(call_21_1);
                                        if (((vcall_21_2) & 1) != 0) {
                                            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                            if (((x8) & 1) != 0) {
                                                auto vcall_23_1 = x22->vfunc_53();
                                                if (((vcall_23_1) & 1) != 0) goto loc_e81d5c;
                                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                            }
                                            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_e81d88;
                                            auto vcall_26_1 = x22->vfunc_52();
                                            if (((vcall_26_1) & 1) == 0) goto loc_e81d88;
                                        }
                                    }
                                    loc_e81d5c:
                                    float fv27_1 = (((*(float*)((char*)(x22) + 0x1c) - *(float*)((char*)(x22) + 0x20)) - s9) * ((*(float*)((char*)(x22) + 0x1c) - *(float*)((char*)(x22) + 0x20)) - s9));
                                    nzcv = arm64_fcmp_nzcv((((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1), s10); // 0xe81d7c
                                    float prev_s10_27_2 = s10;
                                    s10 = (float)((((((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1) < s10) ? (((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1) : s10)); // 0xe81d80
                                    auto v27_3 = (((((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1) < prev_s10_27_2) ? x22 : x20);
                                    x20 = (int64_t)(v27_3);
                                }
                            }
                        }
                    }
                }
                loc_e81d88:
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x25);
            if (x21 != 0) goto loc_e81da8;
            goto loc_e81db4;
        }
        x20 = 0;
        if (x21 != 0) {
            loc_e81da8:
            operator_delete@plt(x21);
        }
        loc_e81db4:
        return x20;
        loc_e81c58: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_e81c5c;
        // 0xe81b74..0xe81e3c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2458238) ---
    //   [0] 0xe7fc4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7fdd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016e70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016eec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xc9e554  inherited, implemented by Projectile; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  inherited, implemented by Projectile; introduced by RealObject
    //   [20] 0xca2040  inherited, implemented by Projectile; introduced by RealObject
    //   [21] 0xca30a4  inherited, implemented by Projectile; introduced by RealObject
    //   [22] 0xc9f438  inherited, implemented by Projectile; introduced by RealObject
    //   [23] 0x5fd964  inherited, implemented by Projectile; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xe81894  own implementation (rendered above); introduced by Projectile
    //   [36] 0xe81b08  own implementation (rendered above); introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xe81864  own implementation (rendered above); introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xe81e3c  own implementation (rendered above); introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
