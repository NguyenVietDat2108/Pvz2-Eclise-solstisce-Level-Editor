// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SnowballProjectile | VTable: 0x239d548 (53 virtual slots) | type_info 0x239d720
// C++ name: SnowballProjectile
// Inheritance (RTTI primary bases): SnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x239d700 (offset_to_top -16, 4 slots): 0x7e05d0, 0x7e05d8, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class SnowballProjectile : public Projectile {
public:
    // vtable[0] @ 0x7dfd78 (104 bytes, 26 instructions)
    // strings: ["SnowballProjectile"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570d90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570d90) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("SnowballProjectile", call_1_2, g_data_0x7dfde0);
            sub_7dfe38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570d90));
        }
        return x0;
        // 0x7dfd78..0x7dfde0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7dff00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7dff00..0x7dff08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7e05ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x7e05ac..0x7e05d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x7e0094 (1068 bytes, 267 instructions)
    // strings: ["SnowballProjectileProps"]
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        local_18 = 0;
        local_20 = 0;
        memset@plt(((char*)(&local_18) + 16), 0, 108);
        this->vfunc_50(&local_18) /* Projectile::vfunc_50 */;
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_7e04c0(this);
                x20 = (int64_t)(call_2_1);
                if (x20 != 0) {
                    SnowballProjectileProps* cast_vcall_5_1 = rt_dynamic_cast<SnowballProjectileProps>((void*)(x20));
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)((cast_vcall_5_1 != nullptr))) & 1))); // 0x7e0180
                    x23 = (int64_t)((((nzcv & 4u) == 0u) ? x20 : 0));
                    goto loc_7e0190;
                }
                x23 = 0;
                loc_7e0190:
                x21 = (int64_t)(call_7_3);
                x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x54), 1.0f); // 0x7e0210
                if (*(float*)((char*)(x21) + 0x54) != 1.0f) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                    s8 = (float)(*(float*)(&local_20));
                    x20 = (int64_t)RtWeakPtr_Resolve(sp);
                    *(float*)(&local_20) = (s8 * *(float*)((char*)(x20) + 0x54));
                    RtWeakPtr_Reset_0x14d9154(sp);
                    goto loc_7e0308;
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x280), 0.0f); // 0x7e02a4
                if (*(float*)((char*)(x23) + 0x280) > 0.0f) {
                    auto call_18_1 = sub_b6eac8();
                    auto vcall_18_2 = arg1->vfunc_4(call_18_1);
                    if (((vcall_18_2) & 1) == 0) {
                        auto call_19_1 = sub_c40304(arg1, 0);
                        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x280) * (*(float*)((char*)(arg1) + 0x17c) + call_19_1)), *(float*)((char*)(x23) + 0x284)); // 0x7e02ec
                        nzcv = (((*(float*)((char*)(x23) + 0x280) * (*(float*)((char*)(arg1) + 0x17c) + call_19_1)) > *(float*)((char*)(x23) + 0x284))) ? arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x284), 0.0f) : 0x4u; // 0x7e02f4
                        s0 = (float)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? *(float*)((char*)(x23) + 0x284) : (*(float*)((char*)(x23) + 0x280) * (*(float*)((char*)(arg1) + 0x17c) + call_19_1)))); // 0x7e02f8
                        nzcv = arm64_fcmp_nzcv(s0, *(float*)(&local_20)); // 0x7e02fc
                        if (s0 > *(float*)(&local_20)) {
                            *(float*)(&local_20) = s0;
                        }
                    }
                }
            }
        }
        loc_7e0308:
        arg1->vfunc_35(&local_18);
        if (arg1 != 0) {
            nzcv = arm64_sub_nzcv64((uint64_t)(local_80), (uint64_t)(arg1)); // 0x7e0328
            x8 = (int64_t)(local_80);
            if ((nzcv & 4u) == 0u) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    nzcv = arm64_sub_nzcv64((uint64_t)(arg1), (uint64_t)(x20)); // 0x7e0344
                    x8 = (int64_t)(x20);
                } while ((nzcv & 4u) == 0u);
                x0 = (int64_t)(local_78);
                goto loc_7e035c;
            }
            x0 = (int64_t)(arg1);
            loc_7e035c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0x7e0094..0x7e04c0: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 68 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7df9b0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7df9b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("SnowballProjectileProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("SnowballProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x7dfa98, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7df9b0..0x7dfa90: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7dfe38 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dfe38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SnowballProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7dff08, 376, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7dfe38..0x7dff00: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc40304 (404 bytes, 101 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                if ((((int32_t)x20) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x35))) != 0) goto loc_c4041c;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                s8 = (float)((s8 + *(float*)((char*)(x21) + 0x2c)));
                loc_c4041c:
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return d8;
        // 0xc40304..0xc40498: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x239d548) ---
    //   [0] 0x7dfd78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7dff00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x7e05ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xc9f50c  inherited, implemented by Projectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0x7e0094  own implementation (rendered above); introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
