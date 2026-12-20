// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DandelionProjectile | VTable: 0x2466218 (53 virtual slots) | type_info 0x24663f0
// C++ name: DandelionProjectile
// Inheritance (RTTI primary bases): DandelionProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24663d0 (offset_to_top -16, 4 slots): 0x101cc14, 0x101cc1c, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class DandelionProjectile : public Projectile {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_90; // +0x90
    float f32_94; // +0x94
    int32_t i32_98; // +0x98
    int32_t i32_174; // +0x174
    int32_t i32_178; // +0x178
    int32_t i32_17c; // +0x17c

    // vtable[0] @ 0xef5cb8 (104 bytes, 26 instructions)
    // strings: ["DandelionProjectile"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587210) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("DandelionProjectile", call_1_2, g_data_0xef5d20);
            sub_ef5d78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        }
        return x0;
        // 0xef5cb8..0xef5d20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef5e40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef5e40..0xef5e48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101cbf0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101cbf0..0x101cc14: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0xef6120 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_174 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->i32_17c = ((int32_t)(this->i32_90));
        this->i32_178 = ((int32_t)(this->i32_98));
        return x0;
        // 0xef6120..0xef6194: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xef6194 (640 bytes, 160 instructions)
    // strings: ["DandelionProjectileProps"]
    // floats: [0.001,1,0.001,1]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = sub_7e04c0(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<DandelionProjectileProps>((void*)(x20));
            goto loc_ef622c;
        }
        x21 = 0;
        loc_ef622c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x280), 0.0f); // 0xef623c
        x22 = (int64_t)(std::bit_cast<uint32_t>(this->f32_94));
        x23 = (int64_t)(this->i32_90);
        x24 = (int64_t)(this->i32_98);
        s0 = (float)(this->f32_94);
        s1 = (float)(*(float*)((char*)(x21) + 0x280));
        if (s1 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xef6248
            if (s0 < 0.0f) {
                if ((nzcv & 8u) == 0u) goto loc_ef6280;
                nzcv = arm64_fcmp_nzcv((s0 + (s1 * farg0)), 0.0f); // 0xef625c
                s0 = (float)((s0 + (s1 * farg0)));
                if (s0 < 0.0f) goto loc_ef627c;
                loc_ef6264: // loop header
                x22 = 0;
                goto loc_ef6280;
            }
            nzcv = arm64_fcmp_nzcv((s0 - (s1 * farg0)), 0.0f); // 0xef6274
            s0 = (float)((s0 - (s1 * farg0)));
            if (s0 <= 0.0f) goto loc_ef6264;
            loc_ef627c:
            x22 = (int64_t)(std::bit_cast<uint32_t>(s0));
        }
        loc_ef6280:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x294), 0.0f); // 0xef6284
        s0 = (float)(*(float*)((char*)(x21) + 0x294));
        if (s0 > 0.0f) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(this->f32_174);
            s10 = (float)((s0 + this->f32_174));
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0xef62dc
            s0 = (float)((s10 - s9));
            if (fabsf(s0) < 0.001f) {
                loc_ef62e4: // loop header
                s0 = (float)(*(float*)((char*)(x21) + 0x298));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s9) / s0), 0.0f); // 0xef62f8
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s9) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xef6304
                    if (s0 >= 1.0f) goto loc_ef62e4;
                    auto call_19_1 = sub_7ca638(4);
                    s0 = (float)((this->f32_17c + (call_19_1 * (*(float*)((char*)(x21) + 0x298) - this->f32_17c))));
                    goto loc_ef6330;
                }
                s0 = (float)(this->f32_17c);
            }
            loc_ef6330:
            x23 = (int64_t)(std::bit_cast<uint32_t>(s0));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x28c), 0.0f); // 0xef6338
        s0 = (float)(*(float*)((char*)(x21) + 0x28c));
        if (s0 > 0.0f) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(this->f32_174);
            s10 = (float)((s0 + this->f32_174));
            if (x20 == 0) {
                auto call_24_1 = operator_new@plt(104);
                memset@plt(call_24_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
                *(int64_t*)(call_24_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_24_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0xef6390
            s0 = (float)((s10 - s9));
            if (fabsf(s0) < 0.001f) {
                loc_ef6398: // loop header
                s0 = (float)(*(float*)((char*)(x21) + 0x290));
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s9) / s0), 0.0f); // 0xef63ac
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s9) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xef63b8
                    if (s0 >= 1.0f) goto loc_ef6398;
                    auto call_29_1 = sub_7ca638(4);
                    s0 = (float)((this->f32_178 + (call_29_1 * (*(float*)((char*)(x21) + 0x290) - this->f32_178))));
                    goto loc_ef63e4;
                }
                s0 = (float)(this->f32_178);
            }
            loc_ef63e4:
            x24 = (int64_t)(std::bit_cast<uint32_t>(s0));
        }
        this->i32_90 = ((int32_t)x23);
        this->i32_94 = ((int32_t)x22);
        this->i32_98 = ((int32_t)x24);
        return Projectile_vfunc_40_0xc9f010(this, farg0);
        // 0xef6194..0xef6414: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xef56a4 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef56a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("DandelionProjectileProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("DandelionProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xef578c, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xef56a4..0xef5784: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef5d78 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef5d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DandelionProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xef5e48, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef5d78..0xef5e40: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2466218) ---
    //   [0] 0xef5cb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef5e40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x101cbf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [39] 0xef6120  own implementation (rendered above); introduced by Projectile
    //   [40] 0xef6194  own implementation (rendered above); introduced by Projectile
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
