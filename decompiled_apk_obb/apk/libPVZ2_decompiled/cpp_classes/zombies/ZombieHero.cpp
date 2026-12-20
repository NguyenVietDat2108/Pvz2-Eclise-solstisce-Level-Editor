// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieHero | VTable: 0x23f8058 (207 virtual slots) | type_info 0x23f8700
// C++ name: ZombieHero
// Inheritance (RTTI primary bases): ZombieHero -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23f86e0 (offset_to_top -16, 4 slots): 0xc06f78, 0xc06fb8, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieHero : public Zombie {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    double f64_18; // +0x18
    int64_t ptr_1c; // +0x1c
    float f32_178; // +0x178
    int32_t i32_448; // +0x448
    uint8_t u8_458; // +0x458
    uint8_t u8_459; // +0x459
    int32_t i32_45c; // +0x45c
    int32_t i32_460; // +0x460

    // vtable[0] @ 0xb622d4 (104 bytes, 26 instructions)
    // strings: ["ZombieHero"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c158));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c158) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieHero", call_1_2, g_data_0xb6233c);
            sub_b623ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c158));
        }
        return x0;
        // 0xb622d4..0xb6233c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb62630 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb62630..0xb62638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc06ef0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieHero;
        this->ptr_10 = (&vtable_ZombieHero + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc06ef0..0xc06f30: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc06f30 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieHero;
        this->ptr_10 = (&vtable_ZombieHero + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc06f30..0xc06f78: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb631b0 (444 bytes, 111 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        Zombie_vfunc_29_0xc3d7a0(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1104));
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            auto call_5_1 = sub_db0b40();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            x8 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
            if (((int32_t)(this->i32_460)) != 0) goto loc_b632c4;
            goto loc_b6326c;
        }
        x8 = 0;
        if (((int32_t)(this->i32_460)) == 0) {
            loc_b6326c:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x28), 0.0f); // 0xb63270
            s0 = (float)(*(float*)((char*)(x8) + 0x28));
            if (s0 != 0.0f) {
                nzcv = arm64_fcmp_nzcv(this->f32_178, s0); // 0xb6327c
                if (this->f32_178 < s0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    this->i32_45c = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                }
            }
        }
        loc_b632c4:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->f32_45c);
        if (x20 == 0) {
            auto call_14_1 = operator_new@plt(104);
            auto call_14_2 = memset@plt(call_14_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_14_1;
            *(int64_t*)(call_14_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_14_2);
            x20 = (int64_t)(call_14_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0xb63304
        if (s8 <= ((TimeMgr*)(x20))->m_curTime) {
            auto call_16_1 = sub_c3e204(this);
            x0 = (int64_t)(call_16_1);
            if (((x0) & 1) == 0) {
                auto call_17_1 = sub_c3d428(this, 16, 0);
                x0 = (int64_t)(call_17_1);
            }
        }
        return x0;
        // 0xb631b0..0xb6336c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[49] @ 0xb62e28 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1104));
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            auto call_5_1 = sub_db0b40();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        } else {
            x22 = 0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x2c), 0.0f); // 0xb62ed8
        s0 = (float)(*(float*)((char*)(x22) + 0x2c));
        if (s0 != 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            this->f32_45c = (((TimeMgr*)(x20))->m_curTime + s0);
        }
        if (((int32_t)(this->u8_458)) != 0) {
            local_8 = 0x443a0000;
            this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
            auto call_12_2 = sub_b62fa0(this);
            x0 = (int64_t)(call_12_2);
        }
        return x0;
        // 0xb62e28..0xb62fa0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[74] @ 0xb644e0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_459)) != 0) {
            sub_b62fa0(this);
            return sub_8aeb28(this);
        }
        return Zombie_vfunc_74_0xc485ac(this);
        // 0xb644e0..0xb64520: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb62ca0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_b62cec(this);
        this->i32_448 = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x234)));
        auto call_0_2 = sub_b62cec(this);
        auto call_0_3 = RtWeakPtr_CopyAssign_0x14d920c((this + 1104), (call_0_2 + 568));
        this->u16_458 = 0;
        *(int64_t*)((this + 1116)) = 0x7f7fffff;
        return call_0_3;
        // 0xb62ca0..0xb62cec: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[176] @ 0xb644d0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_459)) != 0) {
            return sub_b62fa0();
        }
        return x0;
        // 0xb644d0..0xb644e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb64520 (364 bytes, 91 instructions)
    // strings: ["onBehaviorAnimFinished"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->i32_460 = ((int32_t)((((int32_t)(this->i32_460)) + 1)));
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onBehaviorAnimFinished";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b6468c(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(this->i32_448)) == 1) {
            auto call_5_1 = sub_b6336c(this);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xb64520..0xb6468c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xb64878 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb64878..0xb6487c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb6487c (348 bytes, 87 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 1104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_b648f0;
            }
        }
        x20 = 0;
        loc_b648f0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            auto call_5_1 = sub_db0b40();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            x8 = (int64_t)(*(int32_t*)((char*)(((((vcall_5_2) & 1) != 0) ? x20 : 0)) + 0x34));
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
            if (((int32_t)(*(int32_t*)((char*)(((((x0) & 1) != 0) ? x20 : 0)) + 0x34))) != 0) goto loc_b64934;
            goto loc_b64940;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(0) + 0x34));
        x22 = 0;
        if (((int32_t)(x8)) != 0) {
            loc_b64934:
            if (((int32_t)(this->i32_460)) >= ((int32_t)x8)) goto loc_b64988;
        }
        loc_b64940:
        x20 = (int64_t)TimeMgr::GetInstance();
        s0 = (float)((((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(x22) + 0x30)));
        loc_b64990:
        this->f32_45c = s0;
        return x0;
        loc_b64988:
        s0 = (float)(3.4028235e+38f);
        goto loc_b64990;
        // 0xb6487c..0xb649d8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b18d8 (60 bytes, 15 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b18d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)(arg0))) > 0) ? ((int32_t)(((((int32_t)(*(int32_t*)(arg0))) < 8) ? ((int32_t)(*(int32_t*)(arg0))) : 8))) : 0);
        *(int32_t*)(arg0) = ((int32_t)(v0_1));
        auto v0_2 = ((((int32_t)(*(int32_t*)(arg1))) > 0) ? ((int32_t)(((((int32_t)(*(int32_t*)(arg1))) < 4) ? ((int32_t)(*(int32_t*)(arg1))) : 4))) : 0);
        *(int32_t*)(arg1) = ((int32_t)(v0_2));
        return;
        // 0x9b18d8..0x9b1914: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb623ac (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b623ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieHero";
                x0->vfunc_5(&sso_18, g_data_0xb62638, 1128, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        if (*(int64_t*)(&g_data_0x257c158) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x158) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieHero", call_7_2, g_data_0xb6233c);
            sub_b623ac();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_0 = "ZS_Hero_CustomBehavior";
        local_18 = 16;
        *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_58) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_b0 = 0;
        local_c0 = 0;
        sub_5afa28(((char*)(&local_18) + 152), (sp | 1), 22);
        auto call_8_3 = sub_ac7638(call_8_1, 16, &local_18);
        x0 = (int64_t)(call_8_3);
        if (((local_b0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb623ac..0xb62630: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xb62cec (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b62cec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_db1884();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb62cec..0xb62e00: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb62fa0 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b62fa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = sub_1230edc(this);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_0_3) + 0x1f) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT") + 0x1f);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x27) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = (this->f32_18 + -97.0f);
        *(float*)(&local_4) = (this->f32_1c + -131.0f);
        sub_ac46dc(x19, sp, -1, simd_pack_f32x2((this->f32_18 + -97.0f), (this->f32_1c + -131.0f)), simd_pack_f32x2(-97.0f, -131.0f) /* rodata 0x1bcfac8 */);
        auto vcall_6_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_2)) + 1)));
        std::string sso_0 = "animation";
        auto call_6_3 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xb62fa0..0xb631b0: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xb6336c (4256 bytes, 1064 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b6336c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 1104), /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_2_1);
                goto loc_b633f4;
            }
        }
        x20 = 0;
        loc_b633f4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x20 != 0) {
            auto call_5_1 = sub_db10ac();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x23 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        } else {
            x23 = 0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((call_8_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
            *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
            x20 = (int64_t)(call_8_1);
        }
        auto call_9_1 = sub_5e5924((x20 + 8), (x23 + 56));
        x21 = (int64_t)(call_9_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        *(float*)(&local_4) = this->f32_18;
        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        s9 = (float)(this->f32_1c);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfd4c) + (x8 << 2)) + g_data_0x1bcfd4c)))))) { // jump table @ 0x1bcfd4c
                case 0: goto loc_b634d8;
                case 1: goto loc_b635e4;
                case 2: goto loc_b63554;
                case 3: goto loc_b63590;
                case 4: goto loc_b63508;
                default: goto loc_b63638;
            }
            loc_b634d8:
            auto call_14_1 = operator_new@plt(12);
            *(int32_t*)((char*)(call_14_1) + 0x8) = 0;
            local_20 = (int64_t)(call_14_1);
            local_28 = (int64_t)((call_14_1 + 12));
            *(float*)(call_14_1) = -64.0f;
            *(float*)((char*)(call_14_1) + 0x4) = 0.0f;
            local_30 = (int64_t)((call_14_1 + 12));
            x23 = (int64_t)(((char*)(&local_20) + 8));
            goto loc_b64130;
        }
        loc_b63638:
        x23 = (int64_t)(((char*)(&local_20) + 8));
        loc_b64130:
        x0 = (int64_t)(local_20);
        if (*(int64_t*)(x23) == x0) {
            loc_b64140: // loop header
            if (x0 != 0) {
                *(int64_t*)(x23) = x0;
                operator_delete@plt(x0);
            }
            auto call_142_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
            x0 = (int64_t)(call_142_1);
            return x0;
        }
        x20 = 0;
        x21 = 0;
        x24 = 0x2593760;
        x25 = 76;
        x26 = 0xaaaaaaaaaaaaaaab;
        s10 = (float)(600.0f);
        s11 = (float)(-160.0f);
        s12 = (float)(76.0f);
        s13 = (float)(-2.1052632f);
        s14 = (float)(800.0f);
        s15 = (float)(20.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
            auto call_145_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_18, 0xfffffffb, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            nzcv = arm64_fcmp_nzcv((s9 + *(float*)((char*)((local_20 + x20)) + 0x4)), 0.0f); // 0xb6422c
            s0 = (float)((((s9 + *(float*)((char*)((local_20 + x20)) + 0x4)) > 0.0f) ? ((fminf((s9 + *(float*)((char*)((local_20 + x20)) + 0x4)), s10) + s11) / s12) : s13)); // 0xb64238
            local_40 = 0;
            local_44 = (int64_t)(((int32_t)(((int32_t)floorf(s0)))));
            sub_9b18d8(&local_40, &local_44, s0, fminf((s9 + *(float*)((char*)((local_20 + x20)) + 0x4)), s10));
            nzcv = arm64_fcmp_nzcv((*(float*)(&local_4) + *(float*)((local_20 + x20))), s15); // 0xb64264
            s0 = (float)((((*(float*)(&local_4) + *(float*)((local_20 + x20))) > s15) ? fminf((*(float*)(&local_4) + *(float*)((local_20 + x20))), s14) : s15)); // 0xb6426c
            *(float*)(&local_8) = s0;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_44)) * ((int32_t)x25)))) + 222))))));
            sub_c4cbac(call_145_3, &local_8, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_44)) * ((int32_t)x25)))) + 222)))))), fminf((*(float*)(&local_4) + *(float*)((local_20 + x20))), s14));
            x0 = (int64_t)(local_20);
            x20 = (int64_t)((x20 + 12));
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)(x23) - x0)) >> 2) * x26)) > (uint64_t)(x21));
        goto loc_b64140;
        loc_b63508:
        auto call_15_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        x24 = 0x1555555555555555;
        x25 = 0xaaaaaaaaaaaaaaa;
        s10 = (float)((call_15_1 + -64.0f));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s10;
            *(int32_t*)((char*)(x9) + 0x4) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = 0;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_24 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_24 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_24 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64310;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642b4;
            }
            auto call_27_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_27_1);
            loc_b636a0: // loop header
            auto v28_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v28_2 = (v28_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s10;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x4) = 0;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v28_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_32_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        s10 = (float)((call_32_1 + 64.0f));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s10;
            *(int32_t*)((char*)(x9) + 0x4) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = 0;
            x23 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_64 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_64 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_64 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64330;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642d4;
            }
            auto call_67_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_67_1);
            loc_b63a84: // loop header
            auto v68_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v68_2 = (v68_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s10;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x4) = 0;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            int64_t prev_x21_68 = x21;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v68_2 * 12)));
            x23 = (int64_t)(((x0 + (prev_x21_68 * 12)) + 12));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        x8 = (int64_t)(local_30);
        if ((uint64_t)(x23) < (uint64_t)(x8)) {
            *(int32_t*)((char*)(x23) + 0x8) = 0;
            *(float*)(x23) = 0.0f;
            *(float*)((char*)(x23) + 0x4) = -76.0f;
            x26 = (int64_t)((local_28 + 12));
        } else {
            x9 = (int64_t)(((((int64_t)((x23 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((x23 - this));
            x21 = (int64_t)((((int64_t)((x23 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64358;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642f4;
            }
            auto call_106_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_106_1);
            loc_b63e3c: // loop header
            auto v107_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v107_2 = (v107_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            *(float*)((x0 + (x21 * 12))) = 0.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = -76.0f;
            int64_t prev_x21_107 = x21;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v107_2 * 12)));
            x26 = (int64_t)(((x0 + (prev_x21_107 * 12)) + 12));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        x8 = (int64_t)(local_30);
        x23 = (int64_t)(((char*)(&local_20) + 8));
        if ((uint64_t)(x26) < (uint64_t)(x8)) {
            *(int32_t*)((char*)(x26) + 0x8) = 0;
            *(float*)(x26) = 0.0f;
            *(float*)((char*)(x26) + 0x4) = 76.0f;
        } else {
            x9 = (int64_t)(((((int64_t)((x26 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((x26 - this));
            x21 = (int64_t)((((int64_t)((x26 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64360;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_b642fc;
            }
            auto call_116_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_116_1);
            loc_b63f20: // loop header
            auto v117_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            auto v117_2 = (v117_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = 0.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = 76.0f;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v117_2 * 12)));
            if (x20 >= 1) goto loc_b6410c;
            goto loc_b6411c;
        }
        loc_b6405c:
        local_28 = (int64_t)((local_28 + 12));
        goto loc_b64130;
        loc_b63554:
        auto call_17_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        s10 = (float)((call_17_1 + -64.0f));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s10;
            *(int32_t*)((char*)(x9) + 0x4) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = 0;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_34 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_34 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_34 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_b64318;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            if ((uint64_t)(x8) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642bc;
            }
            auto call_37_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_37_1);
            loc_b6379c: // loop header
            auto v38_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v38_2 = (v38_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s10;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x4) = 0;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v38_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_42_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        x23 = (int64_t)(((char*)(&local_20) + 8));
        s10 = (float)((call_42_1 + 64.0f));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s10;
            *(int32_t*)((char*)(x9) + 0x4) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = 0;
        } else {
            int64_t prev_x9_74 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_74 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_74 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            x24 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64338;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            if ((uint64_t)(x8) < (uint64_t)(0xaaaaaaaaaaaaaaa)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_b642dc;
            }
            auto call_77_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_77_1);
            loc_b63b74: // loop header
            auto v78_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v78_2 = (v78_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s10;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x4) = 0;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v78_2 * 12)));
            if (x20 >= 1) goto loc_b6410c;
            goto loc_b6411c;
        }
        goto loc_b6405c;
        loc_b63590:
        auto call_19_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        x24 = 0x1555555555555555;
        x25 = 0xaaaaaaaaaaaaaaa;
        s10 = (float)((call_19_1 + -64.0f));
        s11 = (float)(-64.0f);
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s10;
            *(float*)((char*)(x9) + 0x4) = -76.0f;
            *(float*)((char*)(x9) + 0x8) = 0.0f;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_44 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_44 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_44 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64320;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642c4;
            }
            auto call_47_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_47_1);
            loc_b6388c: // loop header
            auto v48_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v48_2 = (v48_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s10;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = -76.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x8) = 0.0f;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v48_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_52_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        s10 = (float)(64.0f);
        s12 = (float)((call_52_1 + 64.0f));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s12;
            *(float*)((char*)(x9) + 0x4) = -76.0f;
            *(float*)((char*)(x9) + 0x8) = 0.0f;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_80 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_80 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_80 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64340;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642e4;
            }
            auto call_83_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_83_1);
            loc_b63c0c: // loop header
            auto v84_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v84_2 = (v84_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s12;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = -76.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x8) = 0.0f;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v84_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_88_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        s11 = (float)((call_88_1 + s11));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s11;
            *(float*)((char*)(x9) + 0x4) = 76.0f;
            *(float*)((char*)(x9) + 0x8) = 0.0f;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_119 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_119 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_119 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64368;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b64304;
            }
            auto call_122_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_122_1);
            loc_b63fc4: // loop header
            auto v123_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v123_2 = (v123_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s11;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = 76.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x8) = 0.0f;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v123_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_127_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        x23 = (int64_t)(((char*)(&local_20) + 8));
        s10 = (float)((call_127_1 + s10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            loc_b6404c:
            *(float*)(x9) = s10;
            *(float*)((char*)(x9) + 0x4) = 76.0f;
            *(float*)((char*)(x9) + 0x8) = 0.0f;
            goto loc_b6405c;
        }
        int64_t prev_x9_130 = x9;
        x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)((prev_x9_130 - this));
        x21 = (int64_t)((((int64_t)((prev_x9_130 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x9) <= (uint64_t)(x24)) {
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_b640c4;
            }
            auto call_133_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_133_1);
            loc_b640c8:
            auto v135_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v135_2 = (v135_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s10;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = 76.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x8) = 0.0f;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v135_2 * 12)));
            if (x20 >= 1) {
                loc_b6410c:
                memcpy@plt(x21, this, x20);
            }
            loc_b6411c:
            if (this != 0) {
                operator_delete@plt(this);
            }
            goto loc_b64130;
        }
        throw_length_error_0x5ac8b8(&local_20);
        loc_b635e4:
        auto call_21_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        x24 = 0x1555555555555555;
        x25 = 0xaaaaaaaaaaaaaaa;
        s10 = (float)(-64.0f);
        s11 = (float)((call_21_1 + -64.0f));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s11;
            *(float*)((char*)(x9) + 0x4) = -76.0f;
            *(float*)((char*)(x9) + 0x8) = 0.0f;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_54 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_54 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_54 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64328;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642cc;
            }
            auto call_57_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_57_1);
            loc_b63990: // loop header
            auto v58_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v58_2 = (v58_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s11;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x4) = -76.0f;
            *(float*)((char*)((x0 + (x21 * 12))) + 0x8) = 0.0f;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v58_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_62_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        s11 = (float)((call_62_1 + s10));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(float*)(x9) = s11;
            *(int32_t*)((char*)(x9) + 0x4) = 0;
            *(int32_t*)((char*)(x9) + 0x8) = 0;
            local_28 = (int64_t)((local_28 + 12));
        } else {
            int64_t prev_x9_90 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_90 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_90 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64348;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            x23 = 0x1555555555555555;
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_b642ec;
            }
            auto call_93_1 = operator_new@plt(((x23 + (x23 << 1)) << 2));
            x0 = (int64_t)(call_93_1);
            loc_b63d08: // loop header
            auto v94_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v94_2 = (v94_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x20) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(float*)((x0 + (x21 * 12))) = s11;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x4) = 0;
            *(int32_t*)((char*)((x0 + (x21 * 12))) + 0x8) = 0;
            x21 = (int64_t)(((x0 + (x21 * 12)) + (v94_2 * 12)));
            if (x20 >= 1) {
                memcpy@plt(x21, this, x20);
            }
            if (this != 0) {
                operator_delete@plt(this);
            }
        }
        auto call_98_1 = sub_14a4210(5.0f, 10.0f);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        x23 = (int64_t)(((char*)(&local_20) + 8));
        s10 = (float)((call_98_1 + s10));
        if ((uint64_t)(x9) >= (uint64_t)(x8)) {
            int64_t prev_x9_99 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - this)) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)((prev_x9_99 - this));
            x21 = (int64_t)((((int64_t)((prev_x9_99 - this)) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_b64350;
            x8 = (int64_t)((((int64_t)((x8 - this)) >> 2) * x10));
            if ((uint64_t)(x8) < (uint64_t)(x25)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_b640c4;
            }
            auto call_102_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_102_1);
            goto loc_b640c8;
        }
        goto loc_b6404c;
        loc_b640c4:
        x0 = 0;
        goto loc_b640c8;
        loc_b642b4:
        x0 = 0;
        goto loc_b636a0;
        loc_b642bc:
        x0 = 0;
        goto loc_b6379c;
        loc_b642c4:
        x0 = 0;
        goto loc_b6388c;
        loc_b642cc:
        x0 = 0;
        goto loc_b63990;
        loc_b642d4:
        x0 = 0;
        goto loc_b63a84;
        loc_b642dc:
        x0 = 0;
        goto loc_b63b74;
        loc_b642e4:
        x0 = 0;
        goto loc_b63c0c;
        loc_b642ec:
        x0 = 0;
        goto loc_b63d08;
        loc_b642f4:
        x0 = 0;
        goto loc_b63e3c;
        loc_b642fc:
        x0 = 0;
        goto loc_b63f20;
        loc_b64304:
        x0 = 0;
        goto loc_b63fc4;
        loc_b64310:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64318:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64320:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64328:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64330:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64338:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64340:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64348:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64350:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64358:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64360:
        throw_length_error_0x5ac8b8(&local_20);
        loc_b64368:
        throw_length_error_0x5ac8b8(&local_20);
        // 0xb6336c..0xb6440c: 1064 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 58 stack-frame save/restore/adjust; 196 basic blocks (17 unwind)
    }

    // helper @ 0xb6468c (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6468c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b6481c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b6476c;
                goto loc_b6477c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b6476c:
            memcpy@plt(x23, x22, x21);
            loc_b6477c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_b6481c:
        throw_length_error_0x5ac64c();
        // 0xb6468c..0xb6486c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc4cbac (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_13();
        return sub_c3d428(arg0, 10, 0);
        // 0xc4cbac..0xc4cbe0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdb0b40 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db0b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585550) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ZombieHeroBehaviorProps", call_1_2, g_data_0xdb0c10);
            sub_db0c70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585550));
        }
        return x0;
        // 0xdb0b40..0xdb0ba8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb0c70 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db0c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieHeroBehaviorProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieHeroBehaviorProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdb0d58, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb0c70..0xdb0d50: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb10ac (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db10ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585558));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585558) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585550));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x550) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombieHeroBehaviorProps", call_2_2, g_data_0xdb0c10);
                sub_db0c70();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x550));
            }
            ((auto(*)(...))(x22))(x19, "ZombieHeroSpawnerProps", x2, g_data_0xdb1160);
            sub_db11c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585558));
        }
        return x0;
        // 0xdb10ac..0xdb115c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb11c8 (1112 bytes, 278 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db11c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x72656b636f6c62;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x6c61636974726576;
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
        std::string sso_18 = "horizontal";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_19 = 0x61757173;
        local_30 = 3;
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
        local_18 = 14;
        local_19 = 0x646e6f6d616964;
        local_28 = 0;
        local_30 = 4;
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
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_18 = "ZombieSpawnPattern";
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
                goto loc_db14f0;
            }
            x0 = (int64_t)(x20);
            loc_db14f0:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_18 = "ZombieHeroSpawnerProps";
                auto vcall_33_1 = x0->vfunc_5(&sso_18, g_data_0xdb1628, 88, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0xdb11c8..0xdb1620: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (7 unwind)
    }

    // helper @ 0xdb1884 (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db1884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585560));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585560) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, g_data_0xda5b68);
                sub_da5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieHeroProps", x2, g_data_0xdb1938);
            sub_db19a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585560));
        }
        return x0;
        // 0xdb1884..0xdb1934: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdb19a4 (692 bytes, 173 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db19a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656e6f6e;
        local_1d = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 110;
        local_28 = 0;
        local_19 = 0x77617073;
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
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieHeroBehavior";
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
                goto loc_db1b30;
            }
            x0 = (int64_t)(x20);
            loc_db1b30:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                sso_18 = "ZombieHeroProps";
                auto vcall_21_1 = x0->vfunc_5(&sso_18, g_data_0xdb1c60, 576, 0);
                x0 = (int64_t)(vcall_21_1);
            }
        }
        return x0;
        // 0xdb19a4..0xdb1c58: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (207 slots of 0x23f8058) ---
    //   [0] 0xb622d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb62630  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc06ef0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc06f30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xb631b0  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xb62e28  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xb644e0  own implementation (rendered above); introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xb62ca0  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xb644d0  own implementation (rendered above); introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb64520  own implementation (rendered above); introduced by ZombieHero
    //   [205] 0xb64878  own implementation (rendered above); introduced by ZombieHero
    //   [206] 0xb6487c  own implementation (rendered above); introduced by ZombieHero
};
