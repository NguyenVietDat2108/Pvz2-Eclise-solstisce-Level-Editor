// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CoconutCannonProjectile | VTable: 0x245d278 (53 virtual slots) | type_info 0x245d450
// C++ name: CoconutCannonProjectile
// Inheritance (RTTI primary bases): CoconutCannonProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x245d430 (offset_to_top -16, 4 slots): 0x1019c54, 0x1019cd0, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class CoconutCannonProjectile : public Projectile {
public:
    // Member Fields (13 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_90; // +0x90
    float f32_a8; // +0xa8
    float f32_ac; // +0xac
    float f32_b0; // +0xb0
    uint8_t u8_171; // +0x171
    float f32_174; // +0x174
    float f32_178; // +0x178
    int32_t i32_17c; // +0x17c
    int64_t ptr_180; // +0x180
    int64_t ptr_188; // +0x188
    int64_t ptr_190; // +0x190

    // vtable[0] @ 0xeb4ab4 (104 bytes, 26 instructions)
    // strings: ["CoconutCannonProjectile"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586e80) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("CoconutCannonProjectile", call_1_2, g_data_0xeb4b1c);
            sub_eb4b7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e80));
        }
        return x0;
        // 0xeb4ab4..0xeb4b1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeb4c5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeb4c5c..0xeb4c64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1019b54 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CoconutCannonProjectile;
        this->ptr_10 = (&vtable_CoconutCannonProjectile + 456);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1019bb4;
            }
            x0 = (int64_t)(x21);
            loc_1019bb4:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1019b54..0x1019bd0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019bd0 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CoconutCannonProjectile;
        this->ptr_10 = (&vtable_CoconutCannonProjectile + 456);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_1019c30;
            }
            x0 = (int64_t)(x21);
            loc_1019c30:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1019bd0..0x1019c54: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xeb7048 (32 bytes, 8 instructions)
    // floats: [0.00003051758590988385]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_171 = 0;
        *(double*)((this + 372)) = 0.00003051758590988385 /* rodata 0x1bf7f08: f32x2={1000.0f, 0.5f} */;
        this->i32_17c = 5;
        return;
        // 0xeb7048..0xeb7068: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xeb7bb8 (1208 bytes, 302 instructions)
    // strings: ["Play_Bonk"]
    // floats: [1000,0,1,0,0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                auto call_2_1 = sub_b6eac8();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) == 0) goto loc_eb7c3c;
            }
            sub_eb77c4(this);
            loc_eb7c24: // loop header
                loc_eb7fc4:
            x0 = 0;
            goto loc_eb7d78;
        }
        loc_eb7d58:
        auto call_19_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
        x0 = (int64_t)(call_19_1);
            x0 = (int64_t)((((int32_t)x0) & 1));
            loc_eb7d78:
            return x0;
        }
        goto loc_eb7fc4;
        loc_eb7c3c:
        auto call_6_1 = sub_c36fe4();
        auto vcall_6_2 = arg1->vfunc_4(call_6_1);
        if (((vcall_6_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)(this->ptr_180);
            x22 = (int64_t)(this->ptr_188);
            if (x22 != x20) {
                loc_eb7c94: // loop header
                auto call_8_1 = sub_5ab660(x20, &local_20);
                if (((call_8_1) & 1) == 0) {
                    x20 = (int64_t)((x20 + 8));
                    if (x22 != x20) goto loc_eb7c94;
                }
                x22 = (int64_t)(this->ptr_188);
            }
            if (x22 != x20) goto loc_eb7fb8;
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, &local_20, /* sret_x8= */ &local_8);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_eb7d8c;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_eb7d8c;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x20 = (int64_t)(call_14_1);
            goto loc_eb7d90;
        }
        auto call_15_1 = sub_12663d4();
        auto vcall_15_2 = arg1->vfunc_4(call_15_1);
        if (((vcall_15_2) & 1) != 0) {
            sub_eb77c4(this);
            goto loc_eb7c24;
        }
        auto call_17_1 = sub_133566c();
        auto vcall_17_2 = arg1->vfunc_4(call_17_1);
        if (((vcall_17_2) & 1) != 0) {
            sub_eb77c4(this);
            goto loc_eb7c24;
        }
        goto loc_eb7d58;
        loc_eb7d8c:
        x20 = 0;
        loc_eb7d90:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_23_2 = sub_c4d588(x20);
        if (((call_23_2) & 1) == 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != this->ptr_190) {
                RtWeakPtr_InitNull_0x14d90dc(x20);
                RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
                this->ptr_188 = (this->ptr_188 + 8);
            } else {
                sub_dec4ec((this + 384), &local_20);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_c4bbb4(x20, 1);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_c40cc0(x20, 2, 0, 1000.0f, 0.0f);
            this->f32_ac = 1.0f;
            this->f32_b0 = 1.0f;
            s0 = (float)(simd_scvtf(this->f32_17c)); // 0xeb7ed4
            float fv35_3 = fminf((((float)((int32_t)(((int32_t)(((uint64_t)((this->ptr_188 - this->ptr_180)) >> 3)))))) / s0), 1.0f);
            this->f32_a8 = (1.0f - ((1.0f - this->f32_178) * fv35_3));
            sub_abb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 2, 2, 0.0f, (1.0f - this->f32_178), 1.0f);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            std::string sso_8 = "Play_Bonk";
            sub_10b0608(x19, &sso_8, 0.0f);
        }
        loc_eb7fb8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_eb7c24;
        // 0xeb7bb8..0xeb8070: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 62 basic blocks (13 unwind)
    }

    // vtable[40] @ 0xeb7068 (1188 bytes, 297 instructions)
    // strings: ["EffectAnimRig_CoconutCannonball","coconut_projectile_plantfood_fuse","doExplosion"]
    // floats: [10]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        d8 = (double)(farg0);
        if (((int32_t)(this->u8_171)) != 0) {
            x24 = (int64_t)((this + 24));
        } else {
            auto call_2_1 = sub_b78ab0(this);
            x20 = (int64_t)(call_2_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<EffectAnimRig_CoconutCannonball>((void*)(x20));
            }
            auto call_6_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_6_1);
            *(uint8_t*)((char*)(call_6_1) + 0x20) = 101;
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_6_1) = *(__int128*)("coconut_projectile_plantfood_fuse");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("coconut_projectile_plantfood_fuse") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x21) = 0;
            auto call_6_2 = sub_9dde68(x20, &local_20);
            d9 = (double)(call_6_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            nzcv = arm64_fcmp_nzcv((*(float*)((this + 0x18)) + ((s9 * this->f32_90) * this->f32_a8)), this->f32_174); // 0xeb7190
            x24 = (int64_t)((this + 0x18));
            if ((*(float*)(x24) + ((s9 * this->f32_90) * this->f32_a8)) > this->f32_174) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this + 8));
                sub_14d90fc(&local_18, &local_10);
                std::string sso_20 = "doExplosion";
                sub_6fdddc(&local_40, &local_18, &sso_20);
                sub_eb75cc(x20, &local_40);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                this->u8_171 = 1;
            }
        }
        auto call_14_1 = Projectile_vfunc_40_0xc9f010(this, d8);
        x0 = (int64_t)(call_14_1);
        x8 = (int64_t)((this->ptr_188 - this->ptr_180));
        x20 = (int64_t)(this->ptr_180);
        s0 = (float)(this->f32_18);
        s9 = (float)(this->f32_18);
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            x25 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
            s8 = (float)((s0 - s9));
            loc_eb727c:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + ((x25 - 1) << 3)));
            auto call_17_3 = sub_5d8abc(&local_8);
            x26 = (int64_t)((x25 - 1));
            if (((call_17_3) & 1) != 0) {
                auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, &local_8, /* sret_x8= */ &local_38);
                auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x20 = (int64_t)(call_18_1);
                if (((call_18_3) & 1) != 0) goto loc_eb734c;
                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_19_1)));
                x0 = (int64_t)(call_19_2);
                if (x0 == 0) goto loc_eb734c;
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_20_1);
                goto loc_eb7350;
            }
            x20 = (int64_t)((this->ptr_180 + (x26 << 3)));
            x21 = (int64_t)(((this->ptr_180 + (x26 << 3)) + 8));
            x27 = (int64_t)(this->ptr_188);
            if ((x20 + 8) != x27) {
                do {
                    sub_14d91c8(x20, (x20 + 8));
                    int64_t prev_x20_22 = x20;
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((prev_x20_22 + 8));
                } while (x22 != x27);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(this->ptr_188);
                if (x21 == x20) goto loc_eb7344;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            loc_eb7344:
            this->ptr_188 = x20;
            loc_eb73d8:
            auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_32_1);
            if (x25 >= 2) goto loc_eb7274;
            s0 = (float)(*(float*)(x24));
        }
        nzcv = arm64_fcmp_nzcv(s0, (this->f32_174 + 10.0f)); // 0xeb73f8
        if (s0 > (this->f32_174 + 10.0f)) {
            auto call_35_1 = sub_eb77c4(this);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        loc_eb7274: // loop header
        x20 = (int64_t)(this->ptr_180);
        x25 = (int64_t)(x26);
        goto loc_eb727c;
        loc_eb734c:
        x20 = 0;
        loc_eb7350:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        *(float*)(&local_20) = (s8 + *(float*)((char*)(x20) + 0x18));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x20->vfunc_13(&local_20);
        goto loc_eb73d8;
        // 0xeb7068..0xeb750c: 297 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 58 basic blocks (8 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc9e51c (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xc9e51c..0xc9e538: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9f150 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        return;
        // 0xc9f150..0xc9f158: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca1de8 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xca1de8..0xca1e04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdec4ec (520 bytes, 130 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_dec660;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_dec598;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_dec598:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_dec5a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_dec600;
            }
            x24 = (int64_t)(x23);
            loc_dec600:
            *(int64_t*)(arg0) = x20;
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
        loc_dec660:
        x19 = 0;
        goto loc_dec5a4;
        // 0xdec4ec..0xdec6f4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xeb4b7c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb4b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("CoconutCannonProjectile") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("CoconutCannonProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xeb4c64, 408, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xeb4b7c..0xeb4c5c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeb75cc (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb75cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 101;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("coconut_projectile_plantfood_fuse");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("coconut_projectile_plantfood_fuse") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_eb7774;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_eb76b8;
                goto loc_eb76c8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_eb76b8:
            memcpy@plt(x23, x22, x21);
            loc_eb76c8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, sp, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_eb7774:
        throw_length_error_0x5ac64c();
        // 0xeb75cc..0xeb77c4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xeb77c4 (1012 bytes, 253 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb77c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x20 = (int64_t)(this->ptr_180);
        if (((int32_t)(((uint64_t)((this->ptr_188 - x20)) >> 3))) >= 1) {
            x21 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x20 + x21));
                auto call_2_3 = sub_5d8abc(&local_28);
                if (((call_2_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    sub_c420d0(x20, 2);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    sub_c4bbb4(x20, 0);
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x20 = (int64_t)(this->ptr_180);
                x21 = (int64_t)((x21 + 8));
                x23 = (int64_t)((x23 + 1));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((this->ptr_188 - x20)) >> 3))))));
        }
        this->vfunc_41(0) /* Projectile::vfunc_41 */;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_14_1 = operator_new@plt(72);
            memset@plt(call_14_1, 0, 72);
            *(int64_t*)(call_14_1) = &vtable_AudioMgr;
            *(int64_t*)((call_14_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
            *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
            auto call_14_3 = operator_new@plt(16);
            *(int32_t*)(call_14_3) = 0;
            *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
            *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_General_Explo_01", 0);
        auto call_15_2 = sub_b78ab0(this);
        x20 = (int64_t)(call_15_2);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<EffectAnimRig_CoconutCannonball>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "handleExplosionDone";
        sub_6fdddc(&local_30, &local_20, sp);
        sub_eb8070(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_ca1de8(this, 1);
        sub_c9e51c(this, 1);
        auto call_23_5 = sub_c9f150(this, 0);
        x0 = (int64_t)(call_23_5);
        return x0;
        // 0xeb77c4..0xeb7bb8: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (7 unwind)
    }

    // helper @ 0xeb8070 (488 bytes, 122 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb8070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "coconut_explosion";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_eb8208;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_eb814c;
                goto loc_eb815c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_eb814c:
            memcpy@plt(x23, x22, x21);
            loc_eb815c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(x19, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_eb8208:
        throw_length_error_0x5ac64c();
        // 0xeb8070..0xeb8258: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x245d278) ---
    //   [0] 0xeb4ab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeb4c5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1019b54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1019bd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xeb7048  own implementation (rendered above); introduced by GameObject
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
    //   [35] 0xeb7bb8  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xeb7068  own implementation (rendered above); introduced by Projectile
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
