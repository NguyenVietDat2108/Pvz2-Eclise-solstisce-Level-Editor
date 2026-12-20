// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DusklobberPlantfoodProjectile | VTable: 0x245b178 (53 virtual slots) | type_info 0x245b350
// C++ name: DusklobberPlantfoodProjectile
// Inheritance (RTTI primary bases): DusklobberPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x245b330 (offset_to_top -16, 4 slots): 0x1019138, 0x1019178, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class DusklobberPlantfoodProjectile : public Projectile {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_1c; // +0x1c
    float f32_20; // +0x20

    // vtable[0] @ 0xe9c848 (104 bytes, 26 instructions)
    // strings: ["DusklobberPlantfoodProjectile"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586c30) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("DusklobberPlantfoodProjectile", call_1_2, g_data_0xe9c8b0);
            sub_e9c920();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c30));
        }
        return x0;
        // 0xe9c848..0xe9c8b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe9ca00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe9ca00..0xe9ca08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10190b0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DusklobberPlantfoodProjectile;
        this->ptr_10 = (&vtable_DusklobberPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x10190b0..0x10190f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10190f0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DusklobberPlantfoodProjectile;
        this->ptr_10 = (&vtable_DusklobberPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x10190f0..0x1019138: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xe9d2c8 (240 bytes, 60 instructions)
    // floats: [-50]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto call_0_1 = ModularRealObject_vfunc_29_0x7bf6f8(this);
        nzcv = arm64_fcmp_nzcv((this->f32_1c - this->f32_20), -50.0f); // 0xe9d2f4
        x0 = (int64_t)(call_0_1);
        if ((this->f32_1c - this->f32_20) < -50.0f) {
            auto call_1_1 = sub_e9d20c(this);
            x20 = (int64_t)(call_1_1);
            if (x20 != 0) {
                auto call_2_1 = sub_7e04c0(this);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(call_2_1) + 0x288));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_3_1);
                }
                *(float*)((char*)(x20) + 0x144) = (s8 + *(float*)((char*)(x21) + 0x24));
                x20->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
                *(int32_t*)((char*)(x20) + 0x140) = 2;
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 4)));
            }
            return sub_8aeb28(this);
        }
        return x0;
        // 0xe9d2c8..0xe9d3b8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe9d3b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe9d3b8..0xe9d3c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe9c920 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9c920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("DusklobberPlantfoodProjectile") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("DusklobberPlantfoodProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xe9ca08, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe9c920..0xe9ca00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe9d20c (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e9d20c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 376), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_e9d27c;
            }
        }
        x19 = 0;
        loc_e9d27c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xe9d20c..0xe9d2c8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x245b178) ---
    //   [0] 0xe9c848  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe9ca00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10190b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10190f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xe9d2c8  own implementation (rendered above); introduced by RealObject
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
    //   [41] 0xe9d3b8  own implementation (rendered above); introduced by Projectile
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
