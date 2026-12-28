// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LightningCloud | VTable: 0x23c5890 (58 virtual slots) | type_info 0x23c5ab0 | sizeof: 0xe0 (224 bytes)
// C++ name: LightningCloud
// Inheritance (RTTI primary bases): LightningCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c5a70 (offset_to_top -16, 4 slots): 0xa4a1c8, 0xa4a268, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class LightningCloud : public CloudBase {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_animRig; // +0x80 (CloudBase :: RtWeakPtr<PopAnimRig>)
    int32_t m_typesToTarget; // +0x88 (CloudBase :: BoardEntityTypeFlag, default=6)
    uint64_t m_owner; // +0x90 (CloudBase :: RtWeakPtr<BoardEntity>)
    uint64_t m_target; // +0x98 (CloudBase :: RtWeakPtr<BoardEntity>)
    float m_nextAttackTime; // +0xa0 (CloudBase :: float, default=0)
    float m_attackCooldown; // +0xa4 (CloudBase :: float)
    float m_cloudSpeed; // +0xa8 (CloudBase :: float)
    float m_damage; // +0xac (CloudBase :: float)
    float m_resistedBaseDamage; // +0xb0 (CloudBase :: float)
    float m_resistancePiercing; // +0xb4 (CloudBase :: float, default=0)
    uint32_t m_state; // +0xb8 (CloudBase :: unsigned long, default=0)
    int32_t m_remainingTargets; // +0xbc (CloudBase :: long, default=-1)
    int64_t m_plantFamiliesForAttack; // +0xc0 (CloudBase :: std::vector<std::string>, default=[])
    int64_t m_plantFamiliesForAttack_end; // +0xc8 (CloudBase::m_plantFamiliesForAttack.__end_ :: int64_t)
    float m_finishTime; // +0xd8 (LightningCloud :: float)
    bool m_canMove; // +0xdc (LightningCloud :: bool, default=false)

    // vtable[0] @ 0xa48ba8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LightningCloud_getRtClass_0xa48af8(this);
        // 0xa48ba8..0xa48bac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa48cd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa48cd4..0xa48cdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa4a118 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CloudBase;
        this->ptr_10 = (&vtable_CloudBase + 496);
        x20 = (int64_t)(this->m_plantFamiliesForAttack);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_plantFamiliesForAttack_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_plantFamiliesForAttack);
                goto loc_a4a184;
            }
            x0 = (int64_t)(x20);
            loc_a4a184:
            this->m_plantFamiliesForAttack_end = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        RtWeakPtr_Reset_0x14d9154(&this->m_animRig);
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xa4a118..0xa4a1c0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xa491e0 (880 bytes, 220 instructions)
    // strings: ["onPlantFinished"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x25777f0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_30);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_2_1);
                goto loc_a49264;
            }
        }
        x20 = 0;
        loc_a49264:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x20 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_6_3 = sub_9da144(x20, call_6_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_6_3 + 8));
        sub_14d90fc(&local_30, &local_48);
        sub_14d91c8(&this->m_animRig, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onPlantFinished";
        sub_6fdddc(&local_50, &local_28, &sso_8);
        sub_9dbdb8(x20, &local_30, 0, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_14_2);
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        if (((int32_t)(this->m_state)) != 1) {
            this->m_state = 1;
            auto vcall_17_1 = this->vfunc_54(1) /* LightningCloud::vfunc_54 */;
            x0 = (int64_t)(vcall_17_1);
        }
        return x0;
        // 0xa491e0..0xa49550: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // vtable[53] @ 0xa49610 (628 bytes, 157 instructions)
    // strings: ["onDieFinished"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_canMove)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_finishTime); // 0xa4967c
            if (((TimeMgr*)(x20))->m_curTime < this->m_finishTime) {
                auto call_4_1 = CloudBase_vfunc_53_0xa48308(this);
                x0 = (int64_t)(call_4_1);
            } else {
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
                local_28 = 0;
                local_38 = 0;
                local_28 = 6;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
                sub_14d90fc(&local_20, &local_18);
                std::string sso_0 = "onDieFinished";
                sub_6fdddc(&local_40, &local_20, sp);
                sub_9dbdb8(x20, &local_28, 0, &local_40);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_13_2);
                if (((local_28) & 1) != 0) {
                    auto call_14_1 = operator_delete@plt(local_38);
                    x0 = (int64_t)(call_14_1);
                }
                this->m_finishTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                this->m_canMove = 0;
            }
        }
        return x0;
        // 0xa49610..0xa49884: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // vtable[54] @ 0xa49550 (192 bytes, 48 instructions)
    // strings: ["Play_Plant_LightningReed_Nitro_Storm"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 3) {
            auto call_1_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_1);
            *(int32_t*)((char*)(call_1_1) + 0x20) = 0x6d726f74;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(call_1_1) = *(__int128*)("Play_Plant_LightningReed_Nitro_Storm");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("Play_Plant_LightningReed_Nitro_Storm") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x24) = 0;
            auto call_1_2 = sub_10b0608(this, sp, 0.0f);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xa49550..0xa49610: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[55] @ 0xa49bcc (652 bytes, 163 instructions)
    // strings: ["POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK"]
    // floats: [-95,-130]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = operator_new@plt(64);
        local_10 = (int64_t)(call_0_4);
        *(int32_t*)((char*)(call_0_4) + 0x30) = 0x4b434154;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK") + 0x10);
        *(__int128*)((char*)(call_0_4) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK") + 0x20);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_LIGHTNINGREED_PLANTFOOD_CLOUD_ATTACK");
        *(uint8_t*)((char*)(call_0_4) + 0x34) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_6_1 = sub_14ceebc();
        auto call_6_2 = sub_5ccfd0(sp, call_6_1, sp);
        if (call_6_2 != 0) {
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            local_1 = 0x61747461;
            sub_1232824(x20, sp, 0);
        } else {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x326b6361747461;
            sub_1232824(x20, sp, 0);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = (this->m_position + -95.0f);
        *(float*)(&local_4) = ((this->m_position_mY - this->m_position_mZ) + -130.0f);
        local_8 = 0;
        sub_ac46dc(x20, sp, -1, (this->m_position + -95.0f), ((this->m_position_mY - this->m_position_mZ) + -130.0f), this->m_position_mZ, -95.0f);
        auto vcall_11_2 = this->vfunc_44() /* BoardEntity::vfunc_44 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_11_2)) + 1)));
        x0 = (int64_t)(vcall_11_2);
        return x0;
        // 0xa49bcc..0xa49e58: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[56] @ 0xa4a1c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 4160;
        // 0xa4a1c0..0xa4a1c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa476e0 (180 bytes, 45 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a476e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_CloudBase;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_CloudBase + 496);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(int32_t*)((char*)(arg0) + 0x88) = 0;
        *(double*)((char*)(arg0) + 0xb8) = simd_splat_imm(0xffffffff00000000);
        *(int32_t*)((char*)(arg0) + 0xb4) = 0;
        return call_0_4;
        // 0xa476e0..0xa47794: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xa48af8 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto LightningCloud_getRtClass_0xa48af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577818));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577818) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25777c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x7c0) = call_2_1;
                auto call_2_2 = BoardEntity_getRtClass_0x624138();
                call_2_1->vfunc_8("CloudBase", call_2_2, &CloudBase_construct_0xa46c54);
                CloudBase_registerClass_0xa46c94();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
            }
            ((auto(*)(...))(x22))(x19, "LightningCloud", x2, &LightningCloud_construct_0xa48bac);
            LightningCloud_registerClass_0xa48c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577818));
        }
        return x0;
        // 0xa48af8..0xa48ba8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa48bac (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto LightningCloud_construct_0xa48bac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        sub_a476e0();
        *(uint8_t*)((char*)(call_0_1) + 0xdc) = 0;
        *(int64_t*)(call_0_1) = &vtable_LightningCloud;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_LightningCloud + 496);
        *(int32_t*)((char*)(call_0_1) + 0x88) = 6;
        return call_0_1;
        // 0xa48bac..0xa48c10: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa48c10 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto LightningCloud_registerClass_0xa48c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LightningCloud";
                auto vcall_2_1 = x0->vfunc_5(sp, &LightningCloud_buildSymbols_0xa48cdc, 224, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa48c10..0xa48cd4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa48cdc (1216 bytes, 304 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto LightningCloud_buildSymbols_0xa48cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0;
        auto call_0_1 = LightningCloud_getRtClass_0xa48af8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = LightningCloud_getRtClass_0xa48af8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "CloudBase";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_finishTime";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 216, vcall_2_2);
        sso_30 = "m_canMove";
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 220, vcall_4_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577850), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_a48e84: // loop header
            sso_30 = "onPlantFinished";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_18);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2577820, call_7_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2577888), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_a490d8;
            loc_a48f74: // loop header
            sso_30 = "onDieFinished";
            auto vcall_12_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_12_2 = sub_709e68(arg0, &local_18);
            auto call_12_3 = sub_161be6c(arg0, 6, arg1, vcall_12_1, 1, call_12_2);
            auto vcall_12_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2577858, call_12_3, 0);
            x0 = (int64_t)(vcall_12_4);
            if (((local_18) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_13_1);
            }
            return x0;
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2577850);
        if (((int32_t)(call_18_1)) == 0) goto loc_a48e84;
        *(int32_t*)((char*)(g_data_0x2577820) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577820) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577820) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa49884);
        *(int64_t*)(g_data_0x2577820) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2577820) + 0x28) = g_data_0xa4a310;
        __cxa_guard_release@plt(g_data_0x2577850);
        goto loc_a48e84;
        loc_a490d8:
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2577888);
        if (((int32_t)(call_20_1)) == 0) goto loc_a48f74;
        *(int32_t*)((char*)(g_data_0x2577858) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2577858) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2577858) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa49e58);
        *(int64_t*)(g_data_0x2577858) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2577858) + 0x28) = g_data_0xa4a310;
        __cxa_guard_release@plt(g_data_0x2577888);
        goto loc_a48f74;
        // 0xa48cdc..0xa4919c: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xa49884 (840 bytes, 210 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a49884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 128), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_a498f8;
            }
        }
        x20 = 0;
        loc_a498f8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        local_8 = 0;
        local_8 = 8;
        local_18 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_8, 0, &local_28);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(uint8_t*)((char*)(arg0) + 0xdc) = 1;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((call_7_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
            *(int64_t*)(call_7_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
            *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
            x20 = (int64_t)(call_7_1);
        }
        std::string sso_8 = "lightningreed";
        auto call_8_1 = sub_5badac((x20 + 8), &sso_8);
        x21 = (int64_t)(call_8_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 104));
        x0 = (int64_t)(call_21_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0xd8) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1e0));
        return x0;
        // 0xa49884..0xa49bcc: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xa49e58 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a49e58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0xa49e58..0xa49e5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4a1c8 (160 bytes, 40 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto LightningCloud_0x10_vfunc_0_0xa4a1c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_CloudBase;
        this->vtable = (&vtable_CloudBase + 496);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_b0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_a4a234;
            }
            x0 = (int64_t)(x20);
            loc_a4a234:
            this->ptr_c8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0xa4a1c8..0xa4a268: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa4a268 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto LightningCloud_0x10_vfunc_1_0xa4a268(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_CloudBase;
        this->vtable = (&vtable_CloudBase + 496);
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_b0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_c0);
                goto loc_a4a2d4;
            }
            x0 = (int64_t)(x20);
            loc_a4a2d4:
            this->ptr_c8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0xa4a268..0xa4a310: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xa4a310 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4a310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa4a310..0xa4a32c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (58 slots of 0x23c5890) ---
    //   [0] 0xa48ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa48cd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa4a078  inherited, implemented by CloudBase; introduced by Sexy::RtObject
    //   [3] 0xa4a118  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xa491e0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0xa47edc  inherited, implemented by CloudBase; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xa49f04  inherited, implemented by CloudBase; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xa48028  inherited, implemented by CloudBase; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xa481ec  inherited, implemented by CloudBase; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xa49f0c  inherited, implemented by CloudBase; introduced by BoardEntity
    //   [47] 0xa49f14  inherited, implemented by CloudBase; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xa48300  inherited, implemented by CloudBase; introduced by CloudBase
    //   [51] 0xa47e48  inherited, implemented by CloudBase; introduced by CloudBase
    //   [52] 0xa488c4  inherited, implemented by CloudBase; introduced by CloudBase
    //   [53] 0xa49610  own implementation (rendered above); introduced by CloudBase
    //   [54] 0xa49550  own implementation (rendered above); introduced by CloudBase
    //   [55] 0xa49bcc  own implementation (rendered above); introduced by CloudBase
    //   [56] 0xa4a1c0  own implementation (rendered above); introduced by CloudBase
    //   [57] 0xa49f2c  inherited, implemented by CloudBase; introduced by CloudBase
};
