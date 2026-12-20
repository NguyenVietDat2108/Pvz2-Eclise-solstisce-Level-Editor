// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CactusProjectile | VTable: 0x2467778 (53 virtual slots) | type_info 0x2467950
// C++ name: CactusProjectile
// Inheritance (RTTI primary bases): CactusProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2467930 (offset_to_top -16, 4 slots): 0x101d4d8, 0x101d554, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class CactusProjectile : public Projectile {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_174; // +0x174
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188

    // vtable[0] @ 0xf08ff4 (104 bytes, 26 instructions)
    // strings: ["CactusProjectile"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25872a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25872a8) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("CactusProjectile", call_1_2, g_data_0xf0905c);
            sub_f090bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25872a8));
        }
        return x0;
        // 0xf08ff4..0xf0905c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf0917c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf0917c..0xf09184: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101d3d8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CactusProjectile;
        this->ptr_10 = (&vtable_CactusProjectile + 456);
        x21 = (int64_t)(this->ptr_178);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_101d438;
            }
            x0 = (int64_t)(x21);
            loc_101d438:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x101d3d8..0x101d454: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101d454 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CactusProjectile;
        this->ptr_10 = (&vtable_CactusProjectile + 456);
        x21 = (int64_t)(this->ptr_178);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_101d4b4;
            }
            x0 = (int64_t)(x21);
            loc_101d4b4:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101d454..0x101d4d8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf09948 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(this->ptr_178);
        x24 = (int64_t)(this->ptr_180);
        loc_f0999c:
        if (x24 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_10);
            if (((call_3_1) & 1) == 0) goto loc_f09998;
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x24 != x22) {
            x0 = 0;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(this->ptr_180);
            if ((uint64_t)(x0) < (uint64_t)(this->ptr_188)) {
                sub_14d90ec(x0, &local_10);
                this->ptr_180 = (this->ptr_180 + 8);
            } else {
                sub_7ca3c0((this + 376), &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b95240) /* rodata 0x1b95240: i32x4={0, 0, 99, 0} */;
            auto call_9_3 = sub_14ceebc();
            auto call_9_4 = sub_5ccfd0(&local_10, call_9_3, &local_10);
            Projectile_vfunc_35_0xc9f50c(this, arg1);
            nzcv = arm64_fcmp_nzcv(this->f32_174, ((float)((int32_t)(((int32_t)(call_9_4)))))); // 0xf09a68
            if (this->f32_174 > ((float)((int32_t)(((int32_t)(call_9_4)))))) {
                auto call_10_1 = sub_7e04c0(this);
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_10_1) + 0x284))); // 0xf09a88
                this->f32_174 = (this->f32_174 - s0);
                x0 = 0;
            } else {
                sub_8aeb28(this);
                x0 = 1;
            }
        }
        return x0;
        loc_f09998: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_f0999c;
        // 0xf09948..0xf09b14: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[39] @ 0xf098f0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_7e04c0(this);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_1) + 0x280))); // 0xf09910
        this->f32_174 = s0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->ptr_180);
        x21 = (int64_t)(this->ptr_178);
        if (x20 != x21) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_180 = x21;
        return x0;
        // 0xf098f0..0xf09948: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf090bc (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f090bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CactusProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf09184, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf090bc..0xf0917c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2467778) ---
    //   [0] 0xf08ff4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf0917c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101d3d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101d454  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xf09948  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xf098f0  own implementation (rendered above); introduced by Projectile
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
