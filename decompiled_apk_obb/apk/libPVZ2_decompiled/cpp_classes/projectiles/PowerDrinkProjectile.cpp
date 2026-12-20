// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerDrinkProjectile | VTable: 0x23fcb48 (53 virtual slots) | type_info 0x23fcd20
// C++ name: PowerDrinkProjectile
// Inheritance (RTTI primary bases): PowerDrinkProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x23fcd00 (offset_to_top -16, 4 slots): 0xc08824, 0xc0882c, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class PowerDrinkProjectile : public Projectile {
public:
    // vtable[0] @ 0xb787e0 (100 bytes, 25 instructions)
    // strings: ["PowerDrinkProjectile"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c9c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c9c8) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("PowerDrinkProjectile", call_1_2, g_data_0xb78844);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c9c8));
        }
        return x0;
        // 0xb787e0..0xb78844: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb7889c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb7889c..0xb788a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc08800 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xc08800..0xc08824: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xb788a4 (256 bytes, 64 instructions)
    // strings: ["PowerDrinkProjectileProps"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_c36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & (1ULL << 1)) != 0) {
                    auto call_3_1 = sub_7e04c0(this);
                    x21 = (int64_t)(call_3_1);
                    PowerDrinkProjectileProps* cast_vcall_5_1 = rt_dynamic_cast<PowerDrinkProjectileProps>((void*)(x21));
                    sub_c40cc0(arg1, *(int32_t*)((char*)cast_vcall_5_1 + 0x280), 0, 3.4028235e+38f, 0.0f);
                    this->vfunc_41(arg1) /* Projectile::vfunc_41 */;
                }
            }
        }
        return 1;
        // 0xb788a4..0xb789a4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xb789a4 (212 bytes, 53 instructions)
    // strings: ["ZombieGeneralBase"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = Projectile_vfunc_37_0xca1f18(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            ZombieGeneralBase* cast_vcall_3_1 = rt_dynamic_cast<ZombieGeneralBase>((void*)(arg1));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_b6f54c(arg1);
                auto call_4_2 = sub_b78ab0(this);
                sub_b78b6c();
                return sub_9df0a8(call_4_2, g_data_0x257ca20, ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x254))));
            }
        }
        return x0;
        // 0xb789a4..0xb78a78: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9df0a8 (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            auto v1_1 = ((((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x9) >> 3))) * 0xaaaaaaab))) - 1))) > ((int32_t)x2)) ? ((int32_t)x2) : ((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x9) >> 3))) * 0xaaaaaaab))) - 1))));
            x21 = 0;
            x22 = 0;
            x23 = (int64_t)(((((int32_t)x2) > 0) ? v1_1 : 0));
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_1540254(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), (x8 + x21), (x23 == x22));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x24)) > (uint64_t)(x22));
        }
        return x0;
        // 0x9df0a8..0x9df154: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xb6e394 (840 bytes, 210 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6e394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_1d = 25970;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_19 = 0x6f6e6769;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 104;
        local_28 = 0;
        local_19 = 0x73757263;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6e727562;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieGeneralCollide";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_b6e5ac;
            }
            x0 = (int64_t)(x20);
            loc_b6e5ac:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "ZombieGeneralProps";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0xb6e6e4, 608, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0xb6e394..0xb6e6dc: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0xb6f54c (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieGeneralProps>((void*)(x19));
        }
        return x19;
        // 0xb6f54c..0xb6f6a8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb78450 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b78450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("PowerDrinkProjectileProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("PowerDrinkProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb78538, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb78450..0xb78530: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb78b6c (356 bytes, 89 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b78b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ca18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b78b88: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ca38), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b78c64;
            loc_b78b98: // loop header
            return g_data_0x257ca20;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x257ca18);
        if (((int32_t)(call_3_1)) == 0) goto loc_b78b88;
        *(__int128*)(g_data_0x257c9d0) = 0.0;
        *(__int128*)((char*)(g_data_0x257c9d0) + 0x10) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257c9d0) + 0x18) = 26;
        *(uint8_t*)(g_data_0x257c9d0) = 30;
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x30) = 0;
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x38) = 0;
        *(uint8_t*)((char*)(g_data_0x257c9d0) + 0x30) = 30;
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x8) = *(int64_t*)((char*)("brain_red_small") + 0x7);
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x1) = *(int64_t*)("brain_red_small");
        *(__int128*)((char*)(g_data_0x257c9d0) + 0x20) = 0.0;
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x1e) = *(int64_t*)((char*)("brain_red_med") + 0x5);
        *(uint8_t*)((char*)(g_data_0x257c9d0) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x257c9d0) + 0x26) = 0;
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x38) = *(int64_t*)((char*)("brain_red_large") + 0x7);
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x19) = *(int64_t*)("brain_red_med");
        *(int64_t*)((char*)(g_data_0x257c9d0) + 0x31) = *(int64_t*)("brain_red_large");
        *(uint8_t*)((char*)(g_data_0x257c9d0) + 0x40) = 0;
        __cxa_atexit@plt(g_data_0x562a60, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ca18);
        goto loc_b78b88;
        loc_b78c64:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x257ca38);
        if (((int32_t)(call_5_1)) == 0) goto loc_b78b98;
        sub_5db468(g_data_0x257ca20, g_data_0x257c9d0, (g_data_0x257c9d0 + 72));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257ca20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257ca38);
        goto loc_b78b98;
        // 0xb78b6c..0xb78cd0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x23fcb48) ---
    //   [0] 0xb787e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb7889c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0xc08800  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xb788a4  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xb789a4  own implementation (rendered above); introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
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
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
