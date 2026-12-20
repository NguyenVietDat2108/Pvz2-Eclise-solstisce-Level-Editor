// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SandbagProjectile | VTable: 0x239e3d8 (53 virtual slots) | type_info 0x239e5b0
// C++ name: SandbagProjectile
// Inheritance (RTTI primary bases): SandbagProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x239e590 (offset_to_top -16, 4 slots): 0x7eb14c, 0x7eb154, 0x10b0130, 0x7eac0c
#pragma once
#include "../../arm64_intrinsics.h"

class SandbagProjectile : public Projectile {
public:
    // Member Fields (2 RtClass / accessed offsets):
    float f32_18; // +0x18
    float f32_1c; // +0x1c

    // vtable[0] @ 0x7ea8e0 (104 bytes, 26 instructions)
    // strings: ["SandbagProjectile"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570fd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2570fd8) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("SandbagProjectile", call_1_2, g_data_0x7ea948);
            sub_7ea9a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570fd8));
        }
        return x0;
        // 0x7ea8e0..0x7ea948: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7eaa64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7eaa64..0x7eaa6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7eb128 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x7eb128..0x7eb14c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x7eac20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7eac20..0x7eac28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x7eac28 (1056 bytes, 264 instructions)
    // strings: ["SandbagProjectileProps"]
    // floats: [-160,-200,76,0.015625]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_7e04c0(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<SandbagProjectileProps>((void*)(x20));
        }
        local_28 = 0;
        memset@plt(((char*)(&local_28) + 24), 0, 100, /* sret_x8= */ &local_28);
        auto call_4_2 = sub_7eb048(this);
        local_28 = (int64_t)(call_4_2);
        auto v4_3 = (((uint32_t)(1) & ~0xfffffffeULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x280)))) & 0x7fffffffULL)) << 1));
        auto v4_4 = (((uint32_t)(1) & ~0xfffffffeULL) | ((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x284)))) & 0x7fffffffULL)) << 1));
        auto v4_5 = (((int32_t)(((int32_t)floorf(((this->f32_18 + -200.0f) * 0.015625f))))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x280))));
        auto v4_6 = (((int32_t)(((int32_t)floorf(((this->f32_1c + -160.0f) / 76.0f))))) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x284))));
        local_0 = 0;
        local_8 = 0;
        local_18 = (int64_t)(((int32_t)(v4_5)));
        sub_86f180(sp, 38, &local_18, ((this->f32_1c + -160.0f) / 76.0f), ((this->f32_18 + -200.0f) * 0.015625f), 0.015625f);
        if (x21 != x23) {
            do {
                x20 = (int64_t)(*(int64_t*)(x21));
                if (x20 != 0) {
                    auto call_6_1 = sub_a83588();
                    auto vcall_6_2 = x20->vfunc_4(call_6_1);
                    x20 = (int64_t)(*(int64_t*)(x21));
                    if (((vcall_6_2) & 1) != 0) {
                        if (x20 != 0) {
                            auto call_8_1 = sub_a83588();
                            auto vcall_8_2 = x20->vfunc_4(call_8_1);
                            x20 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x20 : 0));
                        }
                        auto vcall_9_1 = x20->vfunc_68();
                        if (((vcall_9_1) & 1) == 0) goto loc_7eaea8;
                        x20->vfunc_69();
                        goto loc_7eaea8;
                    }
                    if (x20 != 0) {
                        auto call_12_1 = sub_8051ec();
                        auto vcall_12_2 = x20->vfunc_4(call_12_1);
                        x20 = (int64_t)(*(int64_t*)(x21));
                        if (((vcall_12_2) & 1) != 0) {
                            if (x20 != 0) {
                                auto call_14_1 = sub_8051ec();
                                auto vcall_14_2 = x20->vfunc_4(call_14_1);
                                x20 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x20 : 0));
                            }
                            auto call_15_1 = sub_7eb048(this);
                            auto vcall_15_2 = x20->vfunc_50(call_15_1);
                            if (((vcall_15_2) & 1) == 0) goto loc_7eaea8;
                            x20->vfunc_36(&local_28);
                            goto loc_7eaea8;
                        }
                        if (x20 != 0) {
                            auto call_18_1 = sub_adcdfc();
                            auto vcall_18_2 = x20->vfunc_4(call_18_1);
                            if (((vcall_18_2) & 1) != 0) goto loc_7eaea8;
                            x20 = (int64_t)(*(int64_t*)(x21));
                        }
                    }
                }
                x20->vfunc_36(&local_28);
                loc_7eaea8:
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        auto call_22_1 = Projectile_vfunc_36_0xc9fd7c(this);
        x0 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(call_22_1)));
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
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
                goto loc_7eaf10;
            }
            x0 = (int64_t)(x20);
            loc_7eaf10:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return (((int32_t)x19) & 1);
        // 0x7eac28..0x7eb048: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 64 basic blocks (4 unwind)
    }

    // vtable[43] @ 0x7eabf8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(406990, 4, 100);
        // 0x7eabf8..0x7eac0c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7ea534 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ea534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SandbagProjectileProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7ea5fc, 648, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7ea534..0x7ea5f4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7ea9a0 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ea9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SandbagProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x7eaa6c, 376, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7ea9a0..0x7eaa64: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa83588 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a83588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ec8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemTriggerTile", call_1_2, g_data_0xa83658);
            sub_a836b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ec8));
        }
        return x0;
        // 0xa83588..0xa835f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa836b0 (200 bytes, 50 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a836b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemTriggerTile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa83780, 328, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa836b0..0xa83778: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x239e3d8) ---
    //   [0] 0x7ea8e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7eaa64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x7eb128  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0x7eac20  own implementation (rendered above); introduced by Projectile
    //   [36] 0x7eac28  own implementation (rendered above); introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x7eabf8  own implementation (rendered above); introduced by Projectile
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
