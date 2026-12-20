// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LightningCloud | VTable: 0x23c5890 (58 virtual slots) | type_info 0x23c5ab0
// C++ name: LightningCloud
// Inheritance (RTTI primary bases): LightningCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x23c5a70 (offset_to_top -16, 4 slots): 0xa4a1c8, 0xa4a268, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class LightningCloud : public CloudBase {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_18; // +0x18
    float f32_1c; // +0x1c
    float f32_20; // +0x20
    int32_t i32_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    float f32_d8; // +0xd8
    uint8_t u8_dc; // +0xdc

    // vtable[0] @ 0xa48ba8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a48af8(this);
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
        x20 = (int64_t)(this->ptr_c0);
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
                goto loc_a4a184;
            }
            x0 = (int64_t)(x20);
            loc_a4a184:
            this->ptr_c8 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        RtWeakPtr_Reset_0x14d9154((this + 144));
        RtWeakPtr_Reset_0x14d9154((this + 128));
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
        auto call_6_2 = sub_9d8dac();
        auto call_6_3 = sub_9da144(x20, call_6_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_6_3 + 8));
        sub_14d90fc(&local_30, &local_48);
        sub_14d91c8((this + 128), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 128));
        local_30 = 0;
        local_40 = 0;
        local_30 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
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
        if (((int32_t)(this->i32_b8)) != 1) {
            this->i32_b8 = 1;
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
        if (((int32_t)(x0->u8_dc)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_d8); // 0xa4967c
            if (((TimeMgr*)(x20))->m_curTime < this->f32_d8) {
                auto call_4_1 = CloudBase_vfunc_53_0xa48308(this);
                x0 = (int64_t)(call_4_1);
            } else {
                x20 = (int64_t)RtWeakPtr_Resolve((this + 128));
                local_28 = 0;
                local_38 = 0;
                local_28 = 6;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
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
                this->i32_d8 = 0x7f7fffff;
                this->u8_dc = 0;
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
        auto call_0_2 = sub_1230edc();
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
        *(float*)(&local_0) = (this->f32_18 + -95.0f);
        *(float*)(&local_4) = ((this->f32_1c - this->f32_20) + -130.0f);
        local_8 = 0;
        sub_ac46dc(x20, sp, -1, (this->f32_18 + -95.0f), ((this->f32_1c - this->f32_20) + -130.0f), this->f32_20, -95.0f);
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
    // helper @ 0x5ecacc (424 bytes, 106 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(0x2574500));
        x24 = 0x2574500;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574500)) + 0x1e0));
        if (((int32_t)(x20)) != 0) {
            *(int32_t*)((char*)(x22) + 0x1e0) = ((int32_t)x20);
        }
        auto call_2_1 = sub_1641c4c();
        auto call_2_2 = sub_1644e7c(x22, call_2_1, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 32));
        }
        if (((int32_t)x20) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x1e0) = ((int32_t)x25);
        }
        auto call_6_1 = RtWeakPtr_IsNull_0x14d926c(sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_7_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_7_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0xf) = *(int64_t*)((char*)("POPANIM_MISSING_POPANIM") + 0xf);
            *(__int128*)(call_7_1) = *(__int128*)("POPANIM_MISSING_POPANIM");
            *(uint8_t*)((char*)(call_7_1) + 0x17) = 0;
            auto call_7_2 = sub_1641c4c();
            auto call_7_3 = sub_1644e7c(*(int64_t*)(x24), call_7_2, sp);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            x20 = (int64_t)(call_7_3);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 32));
            }
            sub_14d91c8(sret_x8, &local_20);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            if (((local_0) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x5ecacc..0x5ecc74: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xa46c94 (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a46c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CloudBase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa46d60, 216, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa46c94..0xa46d58: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa48af8 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a48af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577818));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577818) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25777c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7c0) = call_2_1;
                auto call_2_2 = sub_624138();
                call_2_1->vfunc_8("CloudBase", call_2_2, g_data_0xa46c54);
                sub_a46c94();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7c0));
            }
            ((auto(*)(...))(x22))(x19, "LightningCloud", x2, g_data_0xa48bac);
            sub_a48c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577818));
        }
        return x0;
        // 0xa48af8..0xa48ba8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa48c10 (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a48c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LightningCloud";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa48cdc, 224, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa48c10..0xa48cd4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1641dc4 (192 bytes, 48 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641c4c();
        auto call_0_2 = sub_154076c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641c4c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1641dc4..0x1641e84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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
