// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BouncingAndRollingProjectile | VTable: 0x2421e78 (54 virtual slots) | type_info 0x2422060
// C++ name: BouncingAndRollingProjectile
// Inheritance (RTTI primary bases): BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2422038 (offset_to_top -16, 4 slots): 0xca8938, 0xca8940, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BouncingAndRollingProjectile : public Projectile {
public:
    // Member Fields (5 RtClass / accessed offsets):
    float f32_1c; // +0x1c
    int32_t i32_90; // +0x90
    float f32_94; // +0x94
    int32_t i32_98; // +0x98
    int32_t i32_174; // +0x174

    // vtable[0] @ 0xca80f0 (104 bytes, 26 instructions)
    // strings: ["BouncingAndRollingProjectile"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582c18) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("BouncingAndRollingProjectile", call_1_2, g_data_0xca8158);
            sub_ca81b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        }
        return x0;
        // 0xca80f0..0xca8158: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xca8298 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xca8298..0xca82a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xca8908 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xca8908..0xca892c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xca892c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xca892c..0xca8934: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xca859c (736 bytes, 184 instructions)
    // strings: ["BouncingAndRollingProjectileProps"]
    // floats: [1,0.5,2.3283064e-10,0,1,-1,-1,1,1,-1]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_7e04c0(this);
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<BouncingAndRollingProjectileProps>((void*)(x21));
        }
        sub_10b035c(arg1, /* sret_x8= */ &local_18);
        x8 = (int64_t)(local_1c);
        if (((int32_t)(x8)) == ((int32_t)(this->i32_174))) {
            x21 = 0;
        } else {
            this->i32_174 = ((int32_t)x8);
            nzcv = arm64_fcmp_nzcv(this->f32_94, 0.0f); // 0xca8670
            local_8 = (int64_t)(((int32_t)(this->i32_90)));
            *(float*)(&local_c) = this->f32_94;
            local_10 = (int64_t)(((int32_t)(this->i32_98)));
            s0 = (float)(this->f32_94);
            if (s0 == 0.0f) {
                sub_14cd32c(&local_20);
                sub_14cd340(&local_20);
                sub_6b03c8(&local_20, (-*(float*)((char*)(x21) + 0x280)));
                auto call_7_4 = sub_14cd38c(&local_20, &local_8);
                *(float*)(&local_8) = call_7_4;
                *(float*)(&local_c) = s1;
                *(float*)(&local_10) = s2;
                x8 = (int64_t)(local_1c);
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 1) goto loc_ca86e4;
                    s8 = (float)(*(float*)((char*)(x21) + 0x284));
                    goto loc_ca86e8;
                }
                s8 = (float)((1.0f - *(float*)((char*)(x21) + 0x284)));
                loc_ca86e8:
                auto call_12_1 = sub_14ceebc();
                auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624)) << 3));
                auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * 624)) << 3));
                auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & 0x9908b0df) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
                *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624));
                auto v12_7 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v12_8 = (0x9d2c5680 & ((v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
                auto v12_9 = (0xefc60000 & ((v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
                auto v12_10 = (v12_9 ^ (v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
                nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * 2.3283064e-10f) + 0.0f), s8); // 0xca87b4
                s1 = (float)(((((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * 2.3283064e-10f) + 0.0f) > s8) ? -1.0f : 1.0f)); // 0xca87c8
                *(float*)(&local_c) = (*(float*)(&local_c) * s1);
                x8 = (int64_t)(local_1c);
                s0 = (float)((*(float*)(&local_c) * s1));
            }
            if (((int32_t)x8) != 0) {
                if (((int32_t)x8) != 4) goto loc_ca87f0;
                s1 = (float)(-1.0f);
                goto loc_ca8800;
            }
            s1 = (float)(1.0f);
            loc_ca8800:
            *(float*)(&local_c) = (s1 * fabsf(s0));
            this->f32_94 = (s1 * fabsf(s0));
            this->i32_90 = ((int32_t)(local_8));
            this->i32_98 = ((int32_t)(local_10));
            auto call_18_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
            this->vfunc_53(arg1) /* BouncingAndRollingProjectile::vfunc_53 */;
            x21 = (int64_t)(((int32_t)(call_18_1)));
        }
        return (((int32_t)x21) & 1);
        loc_ca86e4:
        s8 = (float)(0.5f);
        goto loc_ca86e8;
        loc_ca87f0:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xca87f0
        s1 = (float)(((s0 > 0.0f) ? -1.0f : 1.0f)); // 0xca87fc
        goto loc_ca8800;
        // 0xca859c..0xca887c: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xca887c (104 bytes, 26 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        auto call_0_1 = Projectile_vfunc_40_0xc9f010(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)floorf(((this->f32_1c + -160.0f) / 76.0f))));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            if (((int32_t)x8) < 5) {
                loc_ca88d8:
                return x0;
            }
            s0 = (float)((-fabsf(this->f32_94)));
            goto loc_ca88d4;
        }
        s0 = (float)(fabsf(this->f32_94));
        loc_ca88d4:
        this->f32_94 = s0;
        goto loc_ca88d8;
        // 0xca887c..0xca88e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xca8934 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca8934..0xca8938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xca7d20 (224 bytes, 56 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca7d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("BouncingAndRollingProjectileProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("BouncingAndRollingProjectileProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xca7e08, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xca7d20..0xca7e00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xca81b8 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca81b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("BouncingAndRollingProjectile") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("BouncingAndRollingProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xca82a0, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xca81b8..0xca8298: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (54 slots of 0x2421e78) ---
    //   [0] 0xca80f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xca8298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0xca8908  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0xca892c  own implementation (rendered above); introduced by RealObject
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
    //   [35] 0xca859c  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xca887c  own implementation (rendered above); introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
    //   [53] 0xca8934  own implementation (rendered above); introduced by BouncingAndRollingProjectile
};
