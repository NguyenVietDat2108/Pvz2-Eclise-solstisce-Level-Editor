// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CamelMinigameModule | VTable: 0x2394a58 (30 virtual slots) | type_info 0x2394b50 | sizeof: 0xb8 (184 bytes)
// C++ name: CamelMinigameModule
// Inheritance (RTTI primary bases): CamelMinigameModule -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CamelMinigameModule : public StandardLevelIntro {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    uint64_t m_bouncingArrowEffect; // +0x50 (StandardLevelIntro :: RtWeakPtr<RtObject>)
    bool m_fastForwardTutorialActive; // +0x58 (StandardLevelIntro :: bool, default=false)
    bool m_gameplayEnded; // +0x59 (StandardLevelIntro :: bool, default=false)
    uint64_t m_animationMgr; // +0x60 (CamelMinigameModule :: RtWeakPtr<RtObject>)
    float m_bouncingArrowPos; // +0x68 (CamelMinigameModule :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_bouncingArrow; // +0x70 (CamelMinigameModule :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x78 (CamelMinigameModule :: long)
    int32_t m_cardState; // +0x7c (CamelMinigameModule :: long)
    float m_cardStateBeginTime; // +0x80 (CamelMinigameModule :: float)
    uint64_t m_activeCard; // +0x88 (CamelMinigameModule :: RtWeakPtr<RtObject>)
    uint64_t m_secondCard; // +0x90 (CamelMinigameModule :: RtWeakPtr<RtObject>)
    int64_t m_colorsUsed; // +0x98 (CamelMinigameModule :: std::vector<long>, default=[])
    int64_t m_colorsUsed_end; // +0xa0 (CamelMinigameModule::m_colorsUsed.__end_ :: int64_t)
    int32_t m_lastWaveCounter; // +0xb0 (CamelMinigameModule :: long)
    int32_t m_totalCamelsTouched; // +0xb4 (CamelMinigameModule :: long)

    // vtable[0] @ 0x742324 (104 bytes, 26 instructions)
    // strings: ["CamelMinigameModule"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f3f8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("CamelMinigameModule", call_1_2, &CamelMinigameModule_construct_0x74238c);
            CamelMinigameModule_registerClass_0x7423cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        }
        return x0;
        // 0x742324..0x74238c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7425bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7425bc..0x7425c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7475dc (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // strings: ["$#t"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_CamelMinigameModule;
        x0 = (int64_t)(this->m_colorsUsed);
        if (x0 != 0) {
            this->m_colorsUsed_end = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_secondCard);
        RtWeakPtr_Reset_0x14d9154(&this->m_activeCard);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        RtWeakPtr_Reset_0x14d9154(&this->m_animationMgr);
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7475dc..0x74766c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x74766c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["$#t"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_CamelMinigameModule;
        x0 = (int64_t)(this->m_colorsUsed);
        if (x0 != 0) {
            this->m_colorsUsed_end = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_secondCard);
        RtWeakPtr_Reset_0x14d9154(&this->m_activeCard);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        RtWeakPtr_Reset_0x14d9154(&this->m_animationMgr);
        this->vtable = &vtable_StandardLevelIntro;
        RtWeakPtr_Reset_0x14d9154((this + 0x50));
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x74766c..0x747704: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x744328 (648 bytes, 162 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        StandardLevelIntro_vfunc_7_0x9e55e0(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x7445b0);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x74490c);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x744afc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0x747b18);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_8);
        }
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x744bcc);
        auto call_9_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_98);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x744328..0x7445b0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x742ec4 (588 bytes, 147 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)((this + 0x98)) - 0x20) = 0;
        x8 = (int64_t)(*(int64_t*)((this + 0x98)));
        x9 = (int64_t)((*(int64_t*)((char*)((this + 0x98)) + 0x8) - *(int64_t*)((this + 0x98))));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x98)) + 0x8) - *(int64_t*)((this + 0x98)))) >> 2));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 0x98));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)((x19 + 0x98)) + 0x8) - x8)) >> 2)) <= (uint64_t)(4)) {
            sub_5d0004(this, (5 - x10));
            x8 = (int64_t)(this->vtable);
        } else {
            if (x9 != 20) {
                this->m_colorsUsed_end = (x8 + 20);
            }
        }
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int32_t*)((char*)(x8) + 0x10) = 0;
        auto call_4_1 = AnimationMgr_getRtClass_0x1444ed4();
        auto call_4_2 = sub_8ae4cc(call_4_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_4_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_animationMgr, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_9 = Effect_BouncingArrow_getRtClass_0x1040f64();
        auto call_4_10 = sub_8ae4cc(call_4_9, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_4_10 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_bouncingArrow, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(call_4_17);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
        sub_ac4cb8(x20, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x742ec4..0x743110: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // vtable[22] @ 0x747704 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x747704..0x74770c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x745118 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74511c(this);
        // 0x745118..0x74511c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x7422bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto CamelMinigameModule_getRtClass_0x7422bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f3f8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("CamelMinigameModule", call_1_2, &CamelMinigameModule_construct_0x74238c);
            CamelMinigameModule_registerClass_0x7423cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        }
        return x0;
        // 0x7422bc..0x742324: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74238c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto CamelMinigameModule_construct_0x74238c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_742494();
        return call_0_1;
        // 0x74238c..0x7423cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7423cc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto CamelMinigameModule_registerClass_0x7423cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CamelMinigameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &CamelMinigameModule_buildSymbols_0x7425c4, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x7423cc..0x742494: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x742494 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_742494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_dc8828(arg0);
        *(int64_t*)(arg0) = &vtable_StandardLevelIntro;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x50));
        *(uint16_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_CamelMinigameModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        return call_0_6;
        // 0x742494..0x7425bc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (5 unwind)
    }

    // helper @ 0x7425c4 (2304 bytes, 576 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto CamelMinigameModule_buildSymbols_0x7425c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3f8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("CamelMinigameModule", call_1_2, &CamelMinigameModule_construct_0x74238c);
            CamelMinigameModule_registerClass_0x7423cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3f8) = call_3_1;
            auto call_3_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_3_1->vfunc_8("CamelMinigameModule", call_3_2, &CamelMinigameModule_construct_0x74238c);
            CamelMinigameModule_registerClass_0x7423cc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "StandardLevelIntro";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_animationMgr";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 96, x21);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 36;
        local_50 = 0;
        local_38 = 0;
        local_31 = 0x32726f;
        sso_40 = "m_bouncingArrowPos";
        sso_28 = "SexyVector2";
        auto call_12_1 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &sso_40, 104, call_12_1);
        local_20 = 0;
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "m_bouncingArrow";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 112, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 120, vcall_22_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_cardState";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 124, vcall_24_1);
        sso_40 = "m_cardStateBeginTime";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 128, vcall_26_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 24;
        local_31 = 0x64726143;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_activeCard";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_28_2 = sub_161b22c(arg0, &local_40);
        auto vcall_28_3 = arg0->vfunc_10(3, call_28_2, 0);
        x21 = (int64_t)(vcall_28_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 136, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 24;
        local_31 = 0x64726143;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_secondCard";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_34_2 = sub_161b22c(arg0, &local_40);
        auto vcall_34_3 = arg0->vfunc_10(3, call_34_2, 0);
        x21 = (int64_t)(vcall_34_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 144, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_colorsUsed";
        local_40 = 24;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sso_28 = "std::vector<int>";
        auto call_40_1 = sub_5cfcd0(arg0, &sso_28);
        arg0->vfunc_13(arg1, &local_40, 152, call_40_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_lastWaveCounter";
        auto vcall_44_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 176, vcall_44_1);
        sso_40 = "m_totalCamelsTouched";
        auto vcall_46_1 = arg0->vfunc_7(6, 4);
        auto vcall_46_2 = arg0->vfunc_13(arg1, &sso_40, 180, vcall_46_1);
        x0 = (int64_t)(vcall_46_2);
        return x0;
        // 0x7425c4..0x742ec4: 576 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 79 basic blocks (11 unwind)
    }

    // helper @ 0x743110 (4632 bytes, 1158 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_743110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_64 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_78 = 0, local_79 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(arg0) + 0x78) = ((int32_t)x1);
            x8 = (int64_t)((((int32_t)x1) - 1));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba3710) + (x8 << 2)) + g_data_0x1ba3710)))))) { // jump table @ 0x1ba3710
                    case 0: goto loc_743170;
                    case 1: case 4: goto loc_7440d0;
                    case 2: goto loc_743200;
                    case 3: goto loc_74331c;
                    case 5: goto loc_743368;
                    case 6: goto loc_743484;
                    case 7: goto loc_74324c;
                    case 8: goto loc_743438;
                    default: goto loc_7440d0;
                }
                loc_743170:
                local_48 = 0;
                local_48 = 8;
                local_68 = (int64_t)(&vtable_Sexy_Delegate0);
                local_58 = 0;
                *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x746440);
                sub_11fb838(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0), &local_48, &local_68);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                loc_7440cc:
                auto call_133_1 = sub_7457b0();
                x0 = (int64_t)(call_133_1);
            }
        }
        loc_7440d0:
        return x0;
        loc_743200:
        x21 = (int64_t)(call_6_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_7457b0(call_56_1, 1);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 27);
        auto call_56_4 = ShowAdvice_getRtClass_0xd281a8();
        auto call_56_5 = sub_8ae4cc(call_56_4, 65, 1);
        sub_74770c(call_56_5, &local_68, 10);
        int64_t prev_x21_56 = x21;
        x21 = (int64_t)(call_56_5);
        s8 = (float)(*(float*)((char*)(prev_x21_56) + 0x10));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_40);
        sub_14454e0(x20, &local_68, &local_64, d8);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x21 = (int64_t)(call_76_12);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
        sub_ac46c4(x21, (arg0 + 104), 900000);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_92_2 = sub_ac4638(x19, 1);
        x0 = (int64_t)(call_92_2);
        goto loc_7440d0;
        loc_74324c:
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 25);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 26, 0);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_12_1 = operator_new@plt(72);
            memset@plt(call_12_1, 0, 72);
            *(int64_t*)(call_12_1) = &vtable_AudioMgr;
            *(int64_t*)((call_12_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
            auto call_12_3 = operator_new@plt(16);
            *(int32_t*)(call_12_3) = 0;
            *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_12_1 + 56)), call_12_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_12_1 + 48)), call_12_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_12_1) + 0x28) = call_12_3;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Game_Wave_Match");
        loc_743550:
        auto call_30_1 = sub_a38d18(x8, x1, 0);
        x0 = (int64_t)(call_30_1);
        goto loc_7440d0;
        loc_74331c:
        x21 = (int64_t)(call_14_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 27);
        auto call_70_3 = ShowAdvice_getRtClass_0xd281a8();
        auto call_70_4 = sub_8ae4cc(call_70_3, 65, 1);
        sub_74770c(call_70_4, &local_68, 10);
        int64_t prev_x21_70 = x21;
        x21 = (int64_t)(call_70_4);
        s8 = (float)(*(float*)((char*)(prev_x21_70) + 0x10));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_38);
        sub_14454e0(x20, &local_68, &local_64, d8);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_80_12 = sub_6d0dc0(*(int64_t*)(0x25a4618), 50);
        float fv80_13 = (std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x68)))) + ((float)((int32_t)(((int32_t)(call_80_12))))));
        *(float*)(&local_48) = fv80_13;
        auto call_80_14 = RtObjectIdMgr_GetInstance_0x14ead90(fv80_13, std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x68)))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_80_14, (arg0 + 112), /* sret_x8= */ &local_68);
        auto call_80_16 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x19 = (int64_t)((arg0 + 112));
        x20 = (int64_t)(call_80_14);
        if (((call_80_16) & 1) == 0) {
            auto call_81_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_81_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_81_1)));
            x0 = (int64_t)(call_81_2);
            if (x0 != 0) {
                auto call_82_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x20 = (int64_t)(call_82_1);
                goto loc_743ba4;
            }
        }
        x20 = 0;
        loc_743ba4:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_ac46c4(x20, &local_48, 900000);
        auto call_88_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_88_3, x19, /* sret_x8= */ &local_68);
        auto call_88_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
        x20 = (int64_t)(call_88_3);
        if (((call_88_5) & 1) == 0) {
            auto call_89_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_89_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_89_1)));
            x0 = (int64_t)(call_89_2);
            if (x0 != 0) {
                auto call_90_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x19 = (int64_t)(call_90_1);
                goto loc_743c0c;
            }
        }
        goto loc_743c08;
        loc_743368:
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 25);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 25, 0);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_20_1 = operator_new@plt(72);
            memset@plt(call_20_1, 0, 72);
            *(int64_t*)(call_20_1) = &vtable_AudioMgr;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
            auto call_20_3 = operator_new@plt(16);
            *(int32_t*)(call_20_3) = 0;
            *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Game_Wave_Ready_x1");
        goto loc_743550;
        loc_743438:
        x21 = (int64_t)(call_22_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        sub_1446160(x21);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
        sub_ac4638(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x10) = 0;
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_62_3 = sub_5f5ebc(arg0);
        x24 = 0x2593760;
        if (((int32_t)(*(uint8_t*)((char*)(call_62_3) + 0x9c))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_65_2 = sub_8c1d4c();
            if (((call_65_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                sub_5b5b84(&local_68, "[", 27);
                auto call_94_3 = ShowAdvice_getRtClass_0xd281a8();
                auto call_94_4 = sub_8ae4cc(call_94_3, 65, 1);
                sub_74770c(call_94_4, &local_68, 11);
                int64_t prev_x21_94 = x21;
                x21 = (int64_t)(call_94_4);
                s8 = (float)(*(float*)((char*)(prev_x21_94) + 0x10));
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_30);
                sub_14454e0(x20, &local_68, &local_64, d8);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                sub_86e940(&local_68, 2);
                x0 = (int64_t)(local_68);
                if (local_70 != x0) {
                    x20 = 0;
                    do {
                        auto call_102_1 = sub_c3e204(*(int64_t*)((char*)(x0) + (x20 << 3)));
                        if (((call_102_1) & 1) == 0) {
                            ((RtObject*)(*(int64_t*)((char*)(local_68) + (x20 << 3))))->vfunc_62();
                        }
                        x0 = (int64_t)(local_68);
                        x20 = (int64_t)((x20 + 1));
                    } while ((uint64_t)(((int64_t)((local_70 - x0)) >> 3)) > (uint64_t)(x20));
                }
                if (x0 != 0) {
                    local_70 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
            }
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_108_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_108_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x20) = 0;
            *(int64_t*)((call_108_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_108_1;
            *(int64_t*)((char*)(call_108_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_108_1) + 0x38) = 0;
            *(int64_t*)(call_108_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_108_1) + 0x8) = (call_108_1 + 0x10);
            *(int32_t*)((char*)(call_108_1) + 0x3c) = -1;
            x21 = (int64_t)(call_108_1);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 38;
        local_79 = 0x686375;
        *(__int128*)(&local_0) = *(__int128*)("camel_onehump_touch");
        std::string sso_68 = "camel_onehump_touch";
        auto call_109_1 = sub_5e5924((x21 + 8), &sso_68);
        x22 = (int64_t)(call_109_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        auto call_112_1 = sub_aae9f0(x20, &local_28, 0, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)(call_112_1);
        sub_aaf3cc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), x20, 2);
        auto call_114_2 = sub_5f5ebc(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(call_114_2) + 0x9c))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_117_2 = sub_8c1d4c();
            if (((call_117_2) & 1) == 0) goto loc_743f9c;
        }
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
        if (x20 == 0) {
            auto call_119_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_119_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_119_1) + 0x20) = 0;
            *(int64_t*)((call_119_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_119_1;
            *(int64_t*)((char*)(call_119_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_119_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_119_1) + 0x38) = 0;
            *(int64_t*)(call_119_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_119_1) + 0x8) = (call_119_1 + 0x10);
            *(int32_t*)((char*)(call_119_1) + 0x3c) = -1;
            x20 = (int64_t)(call_119_1);
        }
        sso_68 = "camel_twohump_touch";
        auto call_120_1 = sub_5e5924((x20 + 8), &sso_68);
        x21 = (int64_t)(call_120_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        auto call_127_1 = sub_aae9f0(x19, &local_18, 0, 6, -1);
        x19 = (int64_t)(call_127_1);
        loc_744094:
        RtWeakPtr_Reset_0x14d9154();
        sub_aaf3cc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), x19, 4);
        sub_aab0b8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        goto loc_7440cc;
        loc_743484:
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        sub_5b5b84(&local_68, "[", 25);
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_68, 25, 0);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_28_1 = operator_new@plt(72);
            memset@plt(call_28_1, 0, 72);
            *(int64_t*)(call_28_1) = &vtable_AudioMgr;
            *(int64_t*)((call_28_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_28_1;
            *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x10) = (call_28_1 + 0x18);
            auto call_28_3 = operator_new@plt(16);
            *(int32_t*)(call_28_3) = 0;
            *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_28_1 + 56)), call_28_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_28_1 + 48)), call_28_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_28_1) + 0x28) = call_28_3;
            *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        x1 = (int64_t)("Play_UI_Game_Wave_Set");
        goto loc_743550;
        loc_743f9c:
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
        if (x20 == 0) {
            auto call_123_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_123_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_123_1) + 0x20) = 0;
            *(int64_t*)((call_123_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_123_1;
            *(int64_t*)((char*)(call_123_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_123_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_123_1) + 0x38) = 0;
            *(int64_t*)(call_123_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_123_1) + 0x8) = (call_123_1 + 0x10);
            *(int32_t*)((char*)(call_123_1) + 0x3c) = -1;
            x20 = (int64_t)(call_123_1);
        }
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 38;
        *(__int128*)(&local_69) = *(__int128*)(&local_0);
        local_79 = 0x686375;
        auto call_124_1 = sub_5e5924((x20 + 8), &local_68);
        x21 = (int64_t)(call_124_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        auto call_129_1 = sub_aae9f0(x19, &local_20, 0, 6, -1);
        x19 = (int64_t)(call_129_1);
        goto loc_744094;
        // 0x743110..0x744328: 1158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 221 basic blocks (60 unwind)
    }

    // helper @ 0x7445b0 (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7445b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)((arg0 + 96));
        x23 = (int64_t)(g_data_0x1ba3748);
        s8 = (float)(3.32f);
        s9 = (float)(0.5f);
        s10 = (float)(1.0f);
        s11 = (float)(1.5f);
        loc_744604: // loop header
        x9 = (int64_t)((((int32_t)x8) - 1));
        x24 = (int64_t)(((int32_t)x8));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(7)) {
            x8 = (int64_t)(((int32_t)x24));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x23) + (x9 << 2)) + x23)))))) { // jump table @ 0x1ba3748
                case 0: goto loc_744624;
                case 1: goto loc_74462c;
                case 2: goto loc_744680;
                case 3: goto loc_7446dc;
                case 4: goto loc_7446f8;
                case 5: goto loc_744740;
                case 6: goto loc_744638;
                case 7: goto loc_744694;
                default: goto loc_74462c;
            }
            loc_744624:
            *(int32_t*)((char*)(arg0) + 0x78) = 2;
            x8 = 2;
        }
        loc_74462c:
        if (((int32_t)x24) != ((int32_t)x8)) goto loc_744604;
        loc_744830:
        if (((int32_t)x24) == 9) {
            sub_746458();
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_14457c8(x20);
        auto call_46_3 = sub_746b38(arg0);
        x0 = (int64_t)(call_46_3);
        return x0;
        loc_744638:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s11); // 0x744798
        if (*(float*)((char*)(x21) + 0x10) > s11) {
            loc_74480c:
            sub_743110(arg0);
        }
        loc_744814:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x78));
        if (((int32_t)x24) != ((int32_t)(x8))) goto loc_744604;
        goto loc_744830;
        loc_744680:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4))) >= 1) {
            goto loc_74480c;
        }
        x8 = 3;
        if (((int32_t)x24) != 3) goto loc_744604;
        goto loc_744830;
        loc_744694:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s8); // 0x7447b8
        if (*(float*)((char*)(x21) + 0x10) > s8) {
            sub_16b706c();
            sub_16b7e0c();
            loc_7447c8:
            goto loc_74480c;
        }
        goto loc_744814;
        loc_7446dc:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4))) < 2) {
            x8 = 4;
            if (((int32_t)x24) != 4) goto loc_744604;
            goto loc_744830;
        }
        goto loc_7447c8;
        loc_7446f8:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s9); // 0x7447e0
        if (*(float*)((char*)(x21) + 0x10) > s9) {
            goto loc_74480c;
        }
        goto loc_744814;
        loc_744740:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s10); // 0x744800
        if (*(float*)((char*)(x21) + 0x10) > s10) {
            goto loc_74480c;
        }
        goto loc_744814;
        // 0x7445b0..0x74490c: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (8 unwind)
    }

    // helper @ 0x74490c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74490c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 96), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 96));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_744980;
            }
        }
        x21 = 0;
        loc_744980:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1446160(x21);
        auto call_4_3 = sub_5d8abc(x20);
        if (((call_4_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_10_4 = sub_5d8abc((arg0 + 112));
        x19 = (int64_t)((arg0 + 112));
        if (((call_10_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_16_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_16_3);
        return x0;
        // 0x74490c..0x744afc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x744afc (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_744afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 96), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_744b70;
            }
        }
        x20 = 0;
        loc_744b70:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_4_2 = x20->vfunc_13(arg1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x744afc..0x744bcc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x744bcc (1356 bytes, 339 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_744bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            auto call_1_1 = ZombieCamelTouch_getRtClass_0xb192d4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_5f5ebc(arg0);
                x21 = (int64_t)(call_2_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x78))) == 9) {
                    auto call_3_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
                    auto call_3_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_3_1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
                    sub_10f548c(call_3_2, &local_18, /* sret_x8= */ &local_28);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    x24 = (int64_t)(*(int32_t*)((char*)(x21) + 0xa0));
                    x25 = 0x2593760;
                    x26 = 0;
                    loc_744ce4:
                    auto call_5_1 = sub_5d8abc(&local_20);
                    if (((call_5_1) & 1) == 0) goto loc_744e40;
                    auto call_6_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
                    auto call_6_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), call_6_1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                    sub_10f548c(call_6_2, &local_8, /* sret_x8= */ &local_10);
                    sub_14d90fc(&local_28, &local_10);
                    sub_14d91c8(&local_20, &local_28);
                    goto loc_744cc8;
                }
                auto call_7_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                auto call_7_3 = sub_b1c7e0(((((vcall_7_2) & 1) != 0) ? arg1 : 0), 0);
                *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x98)) = ((int32_t)((((int32_t)(*(int32_t*)(*(int64_t*)((char*)(arg0) + 0x98)))) + 1)));
                x0 = (int64_t)(call_7_3);
                loc_744d84: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x78))) == 9) {
                    auto call_9_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                    auto call_9_2 = sub_8d33e4();
                    x0 = (int64_t)(call_9_2);
                    x20 = (int64_t)(call_9_1);
                    if (((int32_t)(x0)) != 0) {
                        s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x28))); // 0x744db8
                        nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x0))), 0.75f); // 0x744dc4
                        s0 = (float)((s0 / ((float)((int32_t)x0))));
                        if (s0 > 0.75f) {
                            x1 = 9;
                            s0 = (float)(3.4028235e+38f);
                            goto loc_744e04;
                        }
                        nzcv = arm64_fcmp_nzcv(s0, 0.5f); // 0x744de0
                        if (s0 > 0.5f) {
                            x1 = 8;
                            s0 = (float)(3.4028235e+38f);
                            goto loc_744e04;
                        }
                    }
                    x1 = 7;
                    s0 = (float)(3.4028235e+38f);
                    loc_744e04:
                    auto call_15_1 = sub_c40cc0(arg1, x1, 0, s0, 0.0f);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        return x0;
        loc_744cc8: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x26 = (int64_t)((((int32_t)x26) + 1));
        goto loc_744ce4;
        loc_744e40:
        if (((int32_t)x26) == 0) {
            auto call_19_1 = sub_7460d8(x20, arg1);
            *(float*)(&local_28) = call_19_1;
            *(float*)(&local_2c) = s1;
            *(float*)(&local_30) = s2;
            arg1->vfunc_13(&local_28);
        }
        local_28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x21) + 0xb4) * ((float)((int32_t)x26))), 0.0f); // 0x744e90
        arg1->vfunc_57(&local_28, ((*(float*)((char*)(x21) + 0xb4) * ((float)((int32_t)x26))) != 0.0f), (*(float*)((char*)(x21) + 0xb4) * ((float)((int32_t)x26))), ((float)((int32_t)x26)));
        auto call_20_2 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8));
        auto call_20_3 = sub_8d33e4();
        if (((int32_t)(*(int32_t*)((char*)(call_20_2) + 0x28))) == ((int32_t)((((int32_t)(call_20_3)) - 1)))) {
            *(int32_t*)((char*)(x20) + 0xb0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xb0))) - 1)));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0xb0))) > 4) goto loc_744fc0;
            if (((int32_t)x24) > 0) {
                x8 = (int64_t)(*(int64_t*)((x20 + 0x98)));
                x21 = 0;
                x22 = (int64_t)((x20 + 0x98));
                do {
                    auto v24_1 = ((((int32_t)(*(int32_t*)((char*)(x8) + (x21 << 2)))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x8) + (x21 << 2)))) : (((int32_t)(*(int32_t*)((char*)(x8) + (x21 << 2)))) + 1));
                    if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x21 << 2)))) - ((int32_t)((((int32_t)(v24_1)) & 0xfffffffe)))))) == 1) goto loc_745030;
                    x21 = (int64_t)((x21 + 1));
                } while (x21 < x24);
            }
            local_28 = 0;
            local_30 = (int64_t)((x24 - 1));
            auto call_26_1 = sub_14ceebc();
            auto call_26_2 = sub_5ccfd0(&local_28, call_26_1, &local_28);
            auto call_26_3 = ZombieCamelTouch_getRtClass_0xb192d4();
            auto vcall_26_4 = arg1->vfunc_4(call_26_3);
            sub_b1c7e0(((((vcall_26_4) & 1) != 0) ? arg1 : 0), ((int32_t)(call_26_2)));
            x21 = (int64_t)(call_26_2);
            goto loc_745008;
        }
        auto call_27_1 = sub_745b18(x20);
        x21 = (int64_t)(((int32_t)(call_27_1)));
        if (((int32_t)(x21)) == -1) {
            local_28 = 0;
            local_30 = (int64_t)((x24 - 1));
            auto call_28_1 = sub_14ceebc();
            auto call_28_2 = sub_5ccfd0(&local_28, call_28_1, &local_28);
            x21 = (int64_t)(call_28_2);
        }
        auto call_29_1 = ZombieCamelTouch_getRtClass_0xb192d4();
        auto vcall_29_2 = arg1->vfunc_4(call_29_1);
        sub_b1c7e0(((((vcall_29_2) & 1) != 0) ? arg1 : 0), ((int32_t)x21));
        loc_745008:
        x21 = (int64_t)(((int32_t)(x21)));
        x22 = (int64_t)((x20 + 152));
        loc_745010: // loop header
        *(int32_t*)((char*)(*(int64_t*)(x22)) + (x21 << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + (x21 << 2)))) + 1)));
        auto call_32_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_32_1);
        goto loc_744d84;
        loc_744fc0:
        local_28 = 0;
        local_30 = (int64_t)((x24 - 1));
        auto call_30_1 = sub_14ceebc();
        auto call_30_2 = sub_5ccfd0(&local_28, call_30_1, &local_28);
        auto call_30_3 = ZombieCamelTouch_getRtClass_0xb192d4();
        auto vcall_30_4 = arg1->vfunc_4(call_30_3);
        sub_b1c7e0(((((vcall_30_4) & 1) != 0) ? arg1 : 0), ((int32_t)(call_30_2)));
        x21 = (int64_t)(call_30_2);
        goto loc_745008;
        loc_745030:
        auto call_33_1 = ZombieCamelTouch_getRtClass_0xb192d4();
        auto vcall_33_2 = arg1->vfunc_4(call_33_1);
        sub_b1c7e0(((((vcall_33_2) & 1) != 0) ? arg1 : 0), ((int32_t)x21));
        goto loc_745010;
        // 0x744bcc..0x745118: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (15 unwind)
    }

    // helper @ 0x74511c (1684 bytes, 421 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto sub_74511c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        auto call_0_2 = sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_7457b0(call_0_2, 0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x24 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0xa0))) >= 1) {
            x8 = (int64_t)(this->m_colorsUsed);
            x9 = 0;
            do {
                *(int32_t*)((char*)(x8) + (x9 << 2)) = 0;
                x9 = (int64_t)((x9 + 1));
            } while (x9 < *(int32_t*)((char*)(x20) + 0xa0));
        }
        this->m_totalCamelsTouched = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x9c))) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            auto call_6_2 = sub_8c1d4c();
            if (((call_6_2) & 1) == 0) goto loc_745398;
        }
        if (((int32_t)(this->m_state)) != 5) {
            this->m_state = 5;
        }
        loc_7451f4: // loop header
        *(int32_t*)((char*)(x19) + 0xb0) = 0;
        auto call_9_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x20 = (int64_t)(call_9_1);
        if (x20 != 0) {
            local_28 = 0;
            local_30 = 0;
            auto call_10_1 = sub_8d33e4(x20);
            sub_8d4904(x20, (((int32_t)(call_10_1)) - 1), &local_28);
            if (x20 != x26) {
                x21 = (int64_t)("camel_manyhump_touch");
                x22 = (int64_t)("camel_onehump_touch");
                x23 = (int64_t)("camel_twohump_touch");
                x27 = (int64_t)(x20);
                do {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)(x27) + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)(x27) + 0x8))) >> 1) : *(int64_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                    x8 = (int64_t)((*(int64_t*)(x27) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(x27));
                    x10 = (int64_t)(*(uint8_t*)((*(int64_t*)(x27) + 0x8)));
                    x11 = (int64_t)(v12_1);
                    if (x11 != 20) {
                        if (x11 != 19) goto loc_7452f0;
                        auto call_14_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x18) : (x8 + 1)), x22, 19);
                        x24 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x18) : (x8 + 1)));
                        if (((int32_t)(call_14_1)) == 0) goto loc_7452e0;
                        auto call_15_1 = memcmp@plt(x24, x23, 19);
                        if (((int32_t)(call_15_1)) != 0) goto loc_7452f0;
                        x8 = 4;
                        goto loc_7452e4;
                    }
                    auto call_17_1 = memcmp@plt((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x18) : (x8 + 1)), x21, 20);
                    if (((int32_t)(call_17_1)) == 0) {
                        x8 = 6;
                        loc_7452e4:
                        *(int32_t*)((char*)(x19) + 0xb0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xb0))) + ((int32_t)x8))));
                    }
                    loc_7452f0:
                    x27 = (int64_t)((x27 + 8));
                } while (x26 != x27);
            }
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve((x19 + 96));
        *(int32_t*)((char*)(x19) + 0x10) = 0;
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_7452e0:
        x8 = 3;
        goto loc_7452e4;
        loc_745398:
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_31_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
            *(int64_t*)((call_31_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_31_1;
            *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
            *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
            x22 = (int64_t)(call_31_1);
        }
        std::string sso_28 = "camel_onehump_touch";
        auto call_32_1 = sub_5e5924((x22 + 8), &sso_28);
        x23 = (int64_t)(call_32_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        auto call_35_1 = sub_aae9f0(x21, &local_40, 0, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)(call_35_1);
        local_30 = 0;
        *(float*)(&local_28) = 520.0f;
        *(float*)(&local_2c) = 298.0f;
        sub_628058(x21, &local_28);
        sub_b1bdf8(x21, 1);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xb0), 0.0f); // 0x7454c0
        x21->vfunc_57(&local_28, (*(float*)((char*)(x20) + 0xb0) != 0.0f));
        auto call_37_4 = ZombieCamelSubSystem_getRtClass_0x10f4060();
        auto call_37_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_37_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
        sub_10f56a0(call_37_5, &local_18, /* sret_x8= */ &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        s8 = (float)(*(float*)((char*)(x20) + 0xb0));
        loc_745540:
        RtWeakPtr_Reset_0x14d9154();
        auto call_39_2 = sub_5d8abc(&local_20);
        if (((call_39_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_b1bdf8(x21, 1);
            local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            sub_b1be04(x21, &local_8, (s8 + *(float*)((char*)(x20) + 0xb4)));
            auto call_44_4 = ZombieCamelSubSystem_getRtClass_0x10f4060();
            auto call_44_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_44_4);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
            sub_10f56a0(call_44_5, sp, /* sret_x8= */ &local_8);
            sub_14d91c8(&local_20, &local_8);
            s8 = (float)((s8 + *(float*)((char*)(x20) + 0xb4)));
            goto loc_745534;
        }
        auto call_45_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_28)))))))) + 20.0f), 20.0f);
        auto call_45_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)(((int32_t)(*(float*)(&local_2c)))))))) + -140.0f), -140.0f);
        *(float*)((char*)(x19) + 0x68) = call_45_1;
        *(float*)((char*)(x19) + 0x6c) = call_45_2;
        sub_743110(x19, 1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_7451f4;
        loc_745534: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_745540;
        // 0x74511c..0x7457b0: 421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 72 basic blocks (12 unwind)
    }

    // helper @ 0x7457b0 (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7457b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto call_0_1 = sub_5beb44(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(call_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        std::string sso_0 = "UIPlantfood";
        auto call_4_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_4_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sso_0 = "UIProgressBar";
        auto call_8_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_8_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        sso_0 = "UIPauseButton";
        auto call_12_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_12_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_0 = "UICoinBank";
        auto call_16_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_16_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, (((int32_t)x19) & 1));
        }
        sso_0 = "UIPowerupHolder";
        auto call_20_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_20_1);
        x19 = (int64_t)(call_20_1);
        if (x19 != 0) {
            auto call_23_1 = sub_5bfbbc(x19, 0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x7457b0..0x745a34: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0x745b18 (1392 bytes, 348 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_745b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_m28 = 0, local_m30 = 0, local_m38 = 0;
        auto call_0_1 = sub_5f5ebc();
        x19 = (int64_t)((sp - (((*(int32_t*)((char*)(call_0_1) + 0xa0) << 2) + 15) & 0x7fffffff0)));
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0xa0));
        if (((int32_t)(x22)) >= 1) {
            memset@plt(x19, 0);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
            *(int64_t*)((char*)(x23) + 0xd8) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
            *(int64_t*)(call_3_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_3_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_3_1 + 0x80)) = 0;
            memset@plt((call_3_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
            *(int64_t*)((call_3_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
            *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
            x20 = (int64_t)(call_3_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_m28);
        loc_745c04: // loop header
        auto call_5_1 = sub_14ea3cc(&local_m28);
        if (((call_5_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_m28, /* sret_x8= */ &local_m30);
            RtWeakPtr_InitNull_0x14d90dc(&local_m38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_m38, &local_m30);
            RtWeakPtr_Reset_0x14d9154(&local_m30);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_m38);
            auto call_10_2 = sub_c3e204(x20);
            if (((call_10_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_m38);
                if (x20 != 0) {
                    auto call_16_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                    x20->vfunc_4(call_16_1);
                } else {
                }
                auto call_18_1 = sub_b1c7e8();
                x0 = (int64_t)(call_18_1);
                if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
                    if (((int32_t)x0) < ((int32_t)x22)) {
                        *(int32_t*)((char*)(x19) + (((int64_t)((uint64_t)(x0) << 32)) >> 30)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + (((int64_t)((uint64_t)(x0) << 32)) >> 30)))) + 1)));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_m38);
            sub_14ea3b0(&local_m28);
            goto loc_745c04;
        }
        sub_14ea1fc(&local_m28);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd8));
        if (x20 == 0) {
            auto call_23_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_23_1;
            *(int32_t*)((char*)(call_23_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_23_1) + 0x88) = 0;
            *(int64_t*)(call_23_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_23_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_23_1 + 0x80)) = 0;
            memset@plt((call_23_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_23_1) + 0x78) = (call_23_1 + 0x80);
            *(int64_t*)((call_23_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_23_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_23_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x90) = (call_23_1 + 0x98);
            *(int32_t*)((char*)(call_23_1) + 0xa8) = 141;
            x20 = (int64_t)(call_23_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_m28);
        s8 = (float)(400.0f);
        loc_745df0: // loop header
        auto call_25_1 = sub_14ea3cc(&local_m28);
        if (((call_25_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_m28, /* sret_x8= */ &local_m30);
            RtWeakPtr_InitNull_0x14d90dc(&local_m38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_m38, &local_m30);
            RtWeakPtr_Reset_0x14d9154(&local_m30);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_m38);
            auto call_30_2 = sub_c3e204(x20);
            if (((call_30_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_m38);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x18), s8); // 0x745ee4
                if (*(float*)((char*)(x20) + 0x18) < s8) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_m38);
                    if (x20 != 0) {
                        auto call_41_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                        x20->vfunc_4(call_41_1);
                    } else {
                    }
                    auto call_43_1 = sub_b1c7e8();
                    x20 = (int64_t)(((int32_t)(call_43_1)));
                    if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
                        if (((int32_t)x20) < ((int32_t)x22)) {
                            if (((int32_t)(*(int32_t*)((char*)(x19) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)))) == 1) goto loc_745fe0;
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_m38);
            sub_14ea3b0(&local_m28);
            goto loc_745df0;
        }
        x20 = -1;
        loc_745fa8: // loop header
        sub_14ea1fc(&local_m28);
        return ((int32_t)x20);
        loc_745fe0:
        RtWeakPtr_Reset_0x14d9154(&local_m38);
        goto loc_745fa8;
        // 0x745b18..0x746088: 348 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (17 unwind)
    }

    // helper @ 0x7460d8 (848 bytes, 212 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7460d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_20 = 0;
        local_28 = 0;
        sub_747b50(&local_20, 5);
        x8 = (int64_t)((local_28 - local_20));
        x10 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x8_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x8_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x8) > (uint64_t)(1)) ? x8 : (0 + 1))) <= (uint64_t)(7)) {
                x9 = 0;
            } else {
                x9 = (int64_t)((x11 & 0xfffffffffffffff8));
                x12 = (int64_t)((x10 + 32));
                x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                d0 = (double)(*(__int128*)(&g_data_0x1ba36e0)); /* rodata 0x1ba36e0: i32x4={0, 1, 2, 3} */
                d2 = (double)(simd_splat_imm(0x400000004));
                d4 = (double)(0.0);
                d5 = (double)(simd_splat_imm(0x800000008));
                do {
                    d3 = (double)(simd_add_4s(d0, d2)); // 0x746164
                    simd_st2_store((char*)((x12 - 32)) + 0, d0);
                    simd_st2_store((char*)((x12 - 32)) + 16, d4);
                    simd_st2_store((char*)(x12) + 0, d3);
                    simd_st2_store((char*)(x12) + 16, d4);
                    d0 = (double)(simd_add_4s(d0, d5)); // 0x74617c
                    x12 = (int64_t)((x12 + 64));
                    x13 = (int64_t)((x13 - 8));
                } while (x13 != 0);
                if (x11 == x9) goto loc_7461ac;
            }
            x10 = (int64_t)(((x10 + (x9 << 3)) + 4));
            do {
                *(int32_t*)((char*)(x10) - 0x4) = ((int32_t)x9);
                *(int32_t*)(x10) = 0;
                x9 = (int64_t)((x9 + 1));
                x10 = (int64_t)((x10 + 8));
            } while ((uint64_t)(x8) > (uint64_t)(x9));
        }
        loc_7461ac:
        local_8 = 0;
        local_10 = 0;
        sub_86e940(&local_8, 2);
        x8 = (int64_t)(local_8);
        x10 = (int64_t)((local_10 - local_8));
        if ((local_10 - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x11 = (int64_t)(&local_38);
            s0 = (float)(-160.0f);
            s1 = (float)(76.0f);
            do {
                x12 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                if (x12 != arg1) {
                    auto v11_1 = (local_20 + (((int64_t)((uint64_t)(((int32_t)floorf(((*(float*)((char*)(x12) + 0x1c) + s0) / s1)))) << 32)) >> 29));
                    *(float*)(&local_38) = *(float*)((char*)(x12) + 0x18);
                    nzcv = arm64_fcmp_nzcv(*(float*)((v11_1 + 0x4)), *(float*)((char*)(x12) + 0x18)); // 0x746218
                    *(int32_t*)((char*)(local_20) + (((int64_t)((uint64_t)(((int32_t)floorf(((*(float*)((char*)(x12) + 0x1c) + s0) / s1)))) << 32)) >> 29)) = ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x12) + 0x1c) + s0) / s1)))));
                    *(int32_t*)((v11_1 + 0x4)) = ((int32_t)(*(int32_t*)(((*(float*)((v11_1 + 0x4)) < *(float*)((char*)(x12) + 0x18)) ? x11 : (v11_1 + 0x4)))));
                }
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        qsort@plt(local_20, ((int64_t)((local_28 - local_20)) >> 3), 8, g_data_0x746428);
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(((int64_t)((local_28 - local_20)) >> 3));
        if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) >= (uint64_t)(2)) {
            int64_t prev_x8_14 = x8;
            x8 = 1;
            x10 = (int64_t)((prev_x8_14 + 12));
            s0 = (float)(*(float*)((char*)(prev_x8_14) + 0x4));
            s1 = (float)(100.0f);
            do {
                nzcv = arm64_fcmp_nzcv((*(float*)(x10) - s0), s1); // 0x746284
                if ((*(float*)(x10) - s0) >= s1) goto loc_7462a4;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
            } while ((uint64_t)(x9) > (uint64_t)(x8));
            goto loc_7462a4;
        }
        x8 = 1;
        loc_7462a4:
        local_38 = 0;
        auto call_19_1 = sub_14ceebc();
        auto call_19_2 = sub_5ccfd0(&local_38, call_19_1, &local_38);
        auto call_19_3 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_19_4 = sub_8d33e4(call_19_3);
        x0 = (int64_t)(call_19_4);
        x20 = (int64_t)(call_19_3);
        x22 = (int64_t)(*(int32_t*)((local_20 + ((int64_t)((call_19_2 << 32)) >> 29))));
        s8 = (float)(*(float*)((char*)((local_20 + ((int64_t)((call_19_2 << 32)) >> 29))) + 0x4));
        if (((int32_t)(x0)) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x28))); // 0x746304
            nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x0))), 0.0f); // 0x74630c
            s0 = (float)((s0 / ((float)((int32_t)x0))));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x746318
                if (s0 >= 1.0f) goto loc_7463c4;
                auto call_22_1 = sub_7ca638(1);
                float fv22_2 = (*(float*)((char*)(x19) + 0xb8) + (call_22_1 * (*(float*)((char*)(x19) + 0xbc) - *(float*)((char*)(x19) + 0xb8))));
                s0 = (float)(fv22_2);
                goto loc_746340;
            }
        }
        s0 = (float)(*(float*)((char*)(x19) + 0xb8));
        loc_746340: // loop header
        nzcv = arm64_fcmp_nzcv(s0, s8); // 0x746344
        float prev_s8_24_1 = s8;
        s8 = (float)(((s0 < s8) ? s8 : s0)); // 0x746348
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x19) + 0xc0)); // 0x74634c
        if (s8 < *(float*)((char*)(x19) + 0xc0)) {
            auto call_25_1 = sub_14a4210(d8);
            d8 = (double)(call_25_1);
        }
        x0 = (int64_t)(local_8);
        s9 = (float)(*(float*)((char*)(x19) + 0xc4));
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return (s8 + s9);
        loc_7463c4:
        s0 = (float)(*(float*)((char*)(x19) + 0xbc));
        goto loc_746340;
        // 0x7460d8..0x746428: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (3 unwind)
    }

    // helper @ 0x746428 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_746428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x4), *(float*)((char*)(arg1) + 0x4)); // 0x746434
        return ((*(float*)((char*)(arg0) + 0x4) <= *(float*)((char*)(arg1) + 0x4)) ? -1 : (0 + 1));
        // 0x746428..0x746440: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x746440 (24 bytes, 6 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_746440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x78))) == 2) {
            return sub_743110(x0, 3);
        }
        return x0;
        // 0x746440..0x746458: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x746458 (1760 bytes, 440 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_746458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 67, /* sret_x8= */ &local_18);
        s8 = (float)(320.0f);
        s9 = (float)(400.0f);
        s10 = (float)(480.00003f);
        s11 = (float)(600.0f);
        loc_746530: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), s8); // 0x7465c0
            if (*(float*)((char*)(x19) + 0x18) < s8) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_13_2 = sub_c3e44c(x19, 7);
                if (((call_13_2) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_c420d0(x19, 7);
                }
            }
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), s9); // 0x7466f0
            if (*(float*)((char*)(x19) + 0x18) < s9) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_28_2 = sub_c3e44c(x19, 8);
                if (((call_28_2) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_c420d0(x19, 8);
                }
            }
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), s10); // 0x746820
            if (*(float*)((char*)(x19) + 0x18) < s10) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_43_2 = sub_c3e44c(x19, 9);
                if (((call_43_2) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_c420d0(x19, 9);
                }
            }
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), s11); // 0x746950
            if (*(float*)((char*)(x19) + 0x18) < s11) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_58_2 = sub_c3e44c(x19, 10);
                if (((call_58_2) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_c420d0(x19, 10);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_746530;
        }
        auto call_65_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_65_1);
        return x0;
        // 0x746458..0x746b38: 440 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 103 basic blocks (30 unwind)
    }

    // helper @ 0x746b38 (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_746b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x24 = (int64_t)(&vtable_TimeMgr);
        x25 = (int64_t)(&vtable_TimeMgr);
        do {
            auto call_1_1 = sub_5f5ebc(arg0);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
            x20 = (int64_t)(call_1_1);
            if (((int32_t)(x8)) != 4) {
                if (((int32_t)x8) != 3) {
                    if (((int32_t)x8) != 2) goto loc_746c64;
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    if (x21 == 0) {
                        auto call_5_1 = operator_new@plt(104);
                        auto call_5_2 = memset@plt(call_5_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_5_1;
                        *(int64_t*)(call_5_1) = (x24 + 16);
                        x0 = (int64_t)(call_5_2);
                        x21 = (int64_t)(call_5_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), (*(float*)((char*)(arg0) + 0x80) + *(float*)((char*)(x20) + 0xa4))); // 0x746bcc
                    if (*(float*)((char*)(x21) + 0x24) <= (*(float*)((char*)(arg0) + 0x80) + *(float*)((char*)(x20) + 0xa4))) goto loc_746c64;
                    auto call_7_1 = sub_74702c(arg0);
                    x0 = (int64_t)(call_7_1);
                    goto loc_746c64;
                }
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x21 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    auto call_9_2 = memset@plt(call_9_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_9_1;
                    *(int64_t*)(call_9_1) = (x24 + 16);
                    x0 = (int64_t)(call_9_2);
                    x21 = (int64_t)(call_9_1);
                }
                s0 = (float)(*(float*)((char*)(arg0) + 0x80));
                s1 = (float)(*(float*)((char*)(x20) + 0xa8));
                goto loc_746c48;
            }
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            if (x21 == 0) {
                auto call_12_1 = operator_new@plt(104);
                auto call_12_2 = memset@plt(call_12_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_12_1;
                *(int64_t*)(call_12_1) = x25;
                x0 = (int64_t)(call_12_2);
                x21 = (int64_t)(call_12_1);
            }
            s0 = (float)(*(float*)((char*)(arg0) + 0x80));
            s1 = (float)(*(float*)((char*)(x20) + 0xac));
            loc_746c48:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), (s0 + s1)); // 0x746c50
            if (*(float*)((char*)(x21) + 0x24) > (s0 + s1)) {
                auto call_15_1 = sub_746c8c(arg0, 0);
                x0 = (int64_t)(call_15_1);
            }
            loc_746c64:
            bool cond_16 = (((int32_t)x22) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))));
            x22 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))));
        } while (cond_16);
        return x0;
        // 0x746b38..0x746c8c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x746c8c (928 bytes, 232 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_746c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x7c))) != ((int32_t)(x20))) {
            if (((int32_t)x8) == 4) {
                auto call_2_1 = sub_5d8abc((arg0 + 136));
                x21 = (int64_t)((arg0 + 136));
                if (((call_2_1) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (x22 != 0) {
                        auto call_8_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                        auto vcall_8_2 = x22->vfunc_4(call_8_1);
                        x0 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x22 : 0));
                    } else {
                        x0 = 0;
                    }
                    sub_b1a834(x0, 0);
                }
                auto call_11_1 = sub_5d8abc((arg0 + 144));
                x22 = (int64_t)((arg0 + 144));
                if (((call_11_1) & 1) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    if (x23 != 0) {
                        auto call_17_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                        auto vcall_17_2 = x23->vfunc_4(call_17_1);
                        x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                    } else {
                        x0 = 0;
                    }
                    sub_b1a834(x0, 0);
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                sub_14d91c8(x21, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                sub_14d91c8(x22, sp);
                auto call_20_6 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_20_6);
            }
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)x20);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            if (((int32_t)x20) != 0) {
                if (((int32_t)x20) != 3) goto loc_746fb4;
                x21 = (int64_t)(call_25_1);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 136));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8((arg0 + 144), sp);
            loc_746fac:
            auto call_35_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_35_1);
        }
        loc_746fb4:
        return x0;
        loc_746f08:
        x21 = 0;
        loc_746f0c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_b1be3c(x21);
        x21 = (int64_t)(call_30_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 144));
        sub_b1be3c(x21);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x19, sp);
        goto loc_746fac;
        // 0x746c8c..0x74702c: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 52 basic blocks (12 unwind)
    }

    // helper @ 0x74702c (572 bytes, 143 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74702c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7470a0;
            }
        }
        x20 = 0;
        loc_7470a0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_5_1 = ZombieCamelTouch_getRtClass_0xb192d4();
            x20->vfunc_4(call_5_1);
        } else {
        }
        sub_b1c7e8();
        x21 = (int64_t)(call_7_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 144));
        if (x21 != 0) {
            auto call_12_1 = ZombieCamelTouch_getRtClass_0xb192d4();
            x21->vfunc_4(call_12_1);
        } else {
        }
        auto call_14_1 = sub_b1c7e8();
        if (((int32_t)x20) == ((int32_t)(call_14_1))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(72);
                memset@plt(call_16_1, 0, 72);
                *(int64_t*)(call_16_1) = &vtable_AudioMgr;
                *(int64_t*)((call_16_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
                auto call_16_3 = operator_new@plt(16);
                *(int32_t*)(call_16_3) = 0;
                *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
                *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Zomb_Egypt_Match_Success", 0);
            goto loc_7471fc;
        }
        loc_7471fc:
        auto call_19_1 = sub_746c8c(arg0);
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0x74702c..0x747268: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 104));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            if (*(int64_t*)((char*)(call_1_1) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_ce4d8c();
                x0 = (int64_t)((call_2_2 + 864));
                x22 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x318));
                if (x0 != arg1) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v3_1);
                }
                auto call_4_1 = sub_ce4d8c();
                *(int32_t*)((char*)(call_4_1) + 0x378) = 0;
            }
        }
        sub_142ec4c(x22, arg1, ((int32_t)x20));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x22) + 0x20c) + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x18) = *(float*)((char*)(x22) + 0x20c);
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x20);
        sub_14cfd64(arg1, /* sret_x8= */ &local_30);
        local_60 = 0;
        local_50 = 0;
        auto call_7_2 = strlen@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x21 = (int64_t)(call_7_2);
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_747868;
                goto loc_747878;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_747868:
            memcpy@plt(x23, x22, x21);
            loc_747878:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sprintf@plt(&local_68, "%s %d", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((int32_t)x20));
            local_18 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_18 = 14;
            local_10 = 0;
            auto call_15_2 = strlen@plt(&local_68);
            x20 = (int64_t)(call_15_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_747a54;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_747944;
                goto loc_747954;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_19_1);
            x22 = (int64_t)((sp | 1));
            loc_747944:
            memcpy@plt(x21, &local_68, x20);
            loc_747954:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_21_1 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_21_1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_21_1);
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 32));
            x9 = (int64_t)(&local_30);
            if (x0 != x9) {
                auto call_22_1 = sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x9 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x0 = (int64_t)(call_22_1);
            }
            if (((local_30) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_747a28;
                loc_7479d4: // loop header
                if (((local_18) & 1) != 0) goto loc_747a38;
                loc_7479dc: // loop header
                if (((local_50) & 1) != 0) {
                    loc_7479e4: // loop header
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
                loc_7479ec: // loop header
                return x0;
            }
            auto call_30_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) == 0) goto loc_7479d4;
            loc_747a28:
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
            if (((local_18) & 1) == 0) goto loc_7479dc;
            loc_747a38:
            auto call_32_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) != 0) goto loc_7479e4;
            goto loc_7479ec;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_747a54:
        throw_length_error_0x5ac64c(sp);
        // 0x74770c..0x747afc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0x747afc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_747afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x747afc..0x747b18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x747b18 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_747b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x747b18..0x747b34: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x747b34 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_747b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x747b34..0x747b50: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x747b50 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_747b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 3)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 3) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_747cb8;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_747c28;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 2)));
            if (x25 == 0) goto loc_747cb0;
            if (((uint64_t)(x25) >> 61) == 0) goto loc_747c2c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 3));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 3));
        x0 = (int64_t)(call_6_1);
        loc_747c98:
        return x0;
        loc_747c28:
        x25 = 0x1fffffffffffffff;
        loc_747c2c:
        auto call_8_1 = operator_new@plt((x25 << 3));
        x23 = (int64_t)(call_8_1);
        loc_747c38: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 3)) + (arg1 << 3)));
        x25 = (int64_t)((x23 + (x25 << 3)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_747c98;
        loc_747cb0:
        x23 = 0;
        goto loc_747c38;
        loc_747cb8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x747b50..0x747cd4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8c1d4c (40 bytes, 10 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        return sub_1241534(arg0, (call_0_1 + 232));
        // 0x8c1d4c..0x8c1d74: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33e4 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5);
        // 0x8d33e4..0x8d33f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d4904 (300 bytes, 75 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d4904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x18) - x8)) >> 5)) > (uint64_t)(x9)) {
                x20 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x8));
                x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x9 << 5))) + 0x10));
                if (x20 != x23) {
                    do {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_7_1);
                        if (x21 != 0) {
                            auto call_8_1 = ZombieSpawnerAction_getRtClass_0x8d025c();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) {
                                auto vcall_9_1 = x21->vfunc_18(arg2);
                                x0 = (int64_t)(vcall_9_1);
                            }
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x23 != x20);
                }
            }
        }
        return x0;
        // 0x8d4904..0x8d4a30: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d2, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 4) {
            return x0;
        }
        return sub_a9b244(x0, 4);
        // 0xaab614..0xaab62c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaaf3cc (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_2 = call_0_1->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_3 = sub_14ceebc();
        auto call_0_4 = sub_5ccfd0(&local_10, call_0_3, &local_10);
        *(float*)(&local_0) = ((float)((uint64_t)((call_0_4 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_2))))))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        auto call_0_5 = sub_628058(arg1, sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xaaf3cc..0xaaf488: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb1a834 (1248 bytes, 312 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1a834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x45c) = 1;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_Zomb_Egypt_Match_Flip", 0);
            local_8 = 0;
            local_10 = 0;
            local_8 = 22;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            std::string sso_8 = "show_symbol";
            sub_1230928(&local_20, &sso_8, 0);
            sso_8 = "idle_symbol";
            sub_1230b0c(&local_20, &sso_8, 0, 3.4028235e+38f);
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, (arg0 + 1136), /* sret_x8= */ &local_8);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_b1ab00;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_b1ab00;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x19 = (int64_t)(call_9_1);
            goto loc_b1ab04;
        }
        *(int32_t*)((char*)(arg0) + 0x45c) = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_8 = "hide_symbol";
        sub_1230928(&local_20, &sso_8, 0);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_1230b0c(&local_20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1136));
        if (x19 != 0) {
            auto call_19_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_19_2 = x19->vfunc_4(call_19_1);
            x0 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        auto call_24_1 = sub_1232950(x0, &local_20);
        x0 = (int64_t)(call_24_1);
        if (x19 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                loc_b1abb8:
                x0 = (int64_t)(local_20);
                goto loc_b1abc4;
            }
            loc_b1abc0:
            x0 = (int64_t)(x19);
            loc_b1abc4:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        loc_b1abcc:
        return x0;
        loc_b1ab00:
        x19 = 0;
        loc_b1ab04:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x19 != 0) {
            auto call_22_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_22_2 = x19->vfunc_4(call_22_1);
            x0 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        auto call_32_1 = sub_1232950(x0, &local_20);
        x0 = (int64_t)(call_32_1);
        if (x19 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                goto loc_b1abb8;
            }
            goto loc_b1abc0;
        }
        goto loc_b1abcc;
        // 0xb1a834..0xb1ad14: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 78 basic blocks (6 unwind)
    }

    // helper @ 0xb1bdf8 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1bdf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x468) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xb1bdf8..0xb1be04: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1be04 (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1be04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x460) = farg0;
        arg0->vfunc_13();
        return sub_c3d428(arg0, 18, 0);
        // 0xb1be04..0xb1be3c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1be3c (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1be3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b1be40(arg0);
        // 0xb1be3c..0xb1be40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1be40 (896 bytes, 224 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1be40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x478) = 1;
        local_10 = 28;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        std::string sso_10 = "symbol_matched";
        sub_1230928(&local_28, &sso_10, 0);
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1136));
        if (x21 != 0) {
            auto call_7_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_7_2 = x21->vfunc_4(call_7_1);
            x0 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x21 : 0));
        } else {
            x0 = 0;
        }
        sub_1232950(x0, &local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_20 = 0;
        auto call_13_5 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_5);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_13_5) + 0xa) = *(__int128*)((char*)("onMatchedAnimationFinished") + 0xa);
        *(__int128*)(call_13_5) = *(__int128*)("onMatchedAnimationFinished");
        *(uint8_t*)((char*)(call_13_5) + 0x1a) = 0;
        sub_731c28(&local_40, &local_8, &local_10);
        sub_ac4644(x20, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_17_2);
        if (arg0 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_28);
                goto loc_b1c094;
            }
            x0 = (int64_t)(arg0);
            loc_b1c094:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xb1be40..0xb1c1c0: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (9 unwind)
    }

    // helper @ 0xb1c7e0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1c7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x458) = ((int32_t)(arg1));
        return;
        // 0xb1c7e0..0xb1c7e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1c7e8 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1c7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x458);
        // 0xb1c7e8..0xb1c7f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f4d20 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * 0xcccccccd);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = 0xcccccccd;
        if (((int32_t)(v0_1)) >= 1) {
            x25 = 0;
            x26 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_10f6d90((x23 + x25), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) goto loc_10f4dd0;
                auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * ((int32_t)x24));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)(v3_1)))));
        }
        x0 = 0;
        loc_10f4dd4:
        return x0;
        loc_10f4dd0:
        x0 = (int64_t)((x23 + x25));
        goto loc_10f4dd4;
        // 0x10f4d20..0x10f4e1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10f548c (228 bytes, 57 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f548c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_10f5570(x21, &local_8, /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10f548c..0x10f5570: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f5570 (304 bytes, 76 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) >= 1) {
            x21 = 0xffffffff00000000;
            x23 = 0;
            x24 = 0;
            x25 = 0x100000000;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f5648;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x25));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_10f5614: // loop header
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10f561c: // loop header
        return x0;
        loc_10f5648:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x23) == 0) goto loc_10f5614;
        if (((int32_t)x23) == -1) goto loc_10f5614;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (*(int64_t*)(arg0) + ((int64_t)(x21) >> 29)));
        x0 = (int64_t)(call_10_2);
        goto loc_10f561c;
        // 0x10f5570..0x10f56a0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10f56a0 (228 bytes, 57 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f56a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_10f5784(x21, &local_8, /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10f56a0..0x10f5784: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f5784 (312 bytes, 78 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x21 = 0x100000000;
            x23 = 1;
            x24 = 0;
            x25 = 0x100000000;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f585c;
                bool cond_3 = (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3))))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x25));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (cond_3);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_10f5828: // loop header
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10f5830: // loop header
        return x0;
        loc_10f585c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x23) == 0) goto loc_10f5828;
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) == x23) goto loc_10f5828;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x24 + ((int64_t)(x21) >> 29)));
        x0 = (int64_t)(call_10_2);
        goto loc_10f5830;
        // 0x10f5784..0x10f58bc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10f6d90 (220 bytes, 55 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 3))) >= 1) {
            x20 = 0;
            x22 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x22), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f6e18;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 8));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        x20 = -1;
        loc_10f6e18:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)x20) != -1));
        return ((int32_t)x19);
        // 0x10f6d90..0x10f6e6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14457c8 (1624 bytes, 406 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14457c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x14))) != 0) {
            loc_14457f8: // loop header
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
            if (x8 != 0) {
                auto v2_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3) + ((int64_t)(x8) >> 3));
                auto call_2_2 = sub_1445e20((arg0 + 0x18), v2_1);
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x18));
                x21 = (int64_t)((arg0 + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x20));
                if (x20 != *(int64_t*)((char*)(x21) + 0x20)) {
                    do {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                        if (x22 != *(int64_t*)((char*)(arg0) + 0x28)) {
                            RtWeakPtr_InitNull_0x14d90dc(x22);
                            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
                            x0 = (int64_t)(call_4_2);
                        } else {
                            auto call_5_1 = sub_14466e8(x21, x20);
                            x0 = (int64_t)(call_5_1);
                        }
                        x20 = (int64_t)((x20 + 8));
                    } while (x24 != x20);
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    if (x21 != x20) {
                        do {
                            auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x0 = (int64_t)(call_8_1);
                            x21 = (int64_t)((x21 - 8));
                        } while (x20 != x21);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x38) = x20;
            }
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x18), 0.0f); // 0x1445944
                s0 = (float)(*(float*)((char*)(arg0) + 0x10));
                if (*(float*)((char*)(x21) + 0x18) == 0.0f) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x14), s0); // 0x1445950
                    if (*(float*)((char*)(x21) + 0x14) <= s0) goto loc_1445964;
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x10), s0); // 0x144595c
                if (*(float*)((char*)(x21) + 0x10) <= s0) {
                    loc_1445964:
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    x21->vfunc_14(*(float*)((char*)(arg0) + 0x10));
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x24 == x20) {
            loc_14459f0: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x10) = (((TimeMgr*)(x20))->m_deltaTime + *(float*)((char*)(arg0) + 0x10));
            goto loc_14457f8;
        }
        if (x20 != x24) {
            loc_1445a44: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_36_2 = x21->vfunc_13(*(float*)((char*)(arg0) + 0x10));
            if (((vcall_36_2) & 1) == 0) {
                auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_37_1);
                x20 = (int64_t)((x20 + 8));
                if (x24 != x20) goto loc_1445a44;
                goto loc_1445ba8;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_8aeb28(x21);
            }
            auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_49_1);
        }
        loc_1445ba8:
        if (x20 != x24) {
            x21 = (int64_t)((x20 + 8));
            if (x21 != x24) {
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto vcall_56_2 = x22->vfunc_13(*(float*)((char*)(arg0) + 0x10));
                    if (((vcall_56_2) & 1) != 0) {
                        auto call_57_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_57_1, &local_8, /* sret_x8= */ &local_10);
                        auto call_57_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                        x22 = (int64_t)(call_57_1);
                        if (((call_57_3) & 1) != 0) goto loc_1445ca8;
                        auto call_58_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_58_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_58_1)));
                        x0 = (int64_t)(call_58_2);
                        if (x0 == 0) goto loc_1445ca8;
                        auto call_59_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x22 = (int64_t)(call_59_1);
                        goto loc_1445cac;
                    }
                    auto call_60_2 = sub_14d91c8(x20, x21);
                    x0 = (int64_t)(call_60_2);
                    x20 = (int64_t)((x20 + 8));
                    loc_1445d24:
                    x21 = (int64_t)((x21 + 8));
                } while (x24 != x21);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 == x21) goto loc_14459f0;
        if (x21 != x21) {
            int64_t prev_x21_72 = x21;
            x21 = (int64_t)((x21 - (((int64_t)((x21 - x20)) >> 3) << 3)));
            x22 = (int64_t)((((int64_t)((prev_x21_72 - x20)) >> 3) << 3));
            do {
                auto call_73_1 = sub_14d91c8(x20, (x20 + x22));
                x0 = (int64_t)(call_73_1);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x21 != x20) {
            do {
                auto call_76_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_76_1);
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        goto loc_14459f0;
        loc_1445ca8:
        x22 = 0;
        loc_1445cac:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1c))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x22);
        }
        auto call_68_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_68_1);
        goto loc_1445d24;
        // 0x14457c8..0x1445e20: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 103 basic blocks (21 unwind)
    }

    // helper @ 0x1445e20 (392 bytes, 98 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1445e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_1445f0c;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x19 = (int64_t)(call_2_1);
            x21 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)((x1 << 3));
            x26 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x20)));
            if ((x22 - x20) != 0) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x26 - 8));
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c((x26 - 8), (x22 - 8));
                    x0 = (int64_t)(call_3_2);
                    x22 = (int64_t)((x22 - 8));
                    x26 = (int64_t)((x26 - 8));
                } while (x20 != x22);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)(arg0) = x26;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + x24);
            if (x20 != x22) {
                do {
                    auto call_6_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_6_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
        }
        return x0;
        loc_1445f0c:
        auto call_10_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_10_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_10_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_10_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1445e20..0x1445fa8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1446160 (720 bytes, 180 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1c))) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x21 != x20) {
                do {
                    auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_13_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x20;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x21 != x23) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c))) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x20);
                }
                auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_25_1);
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x20 != x21) {
                do {
                    auto call_27_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_27_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x38) = x21;
        return x0;
        // 0x1446160..0x1446430: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x2394a58) ---
    //   [0] 0x742324  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7425bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7475dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x74766c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x744328  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x68b21c  inherited, implemented by IntroModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x742ec4  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xdc8d14  inherited, implemented by IntroModule; introduced by IntroModule
    //   [20] 0xdc8b24  inherited, implemented by IntroModule; introduced by IntroModule
    //   [21] 0x9e5abc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [22] 0x747704  own implementation (rendered above); introduced by StandardLevelIntro
    //   [23] 0x9e7254  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [24] 0x9e61e4  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [25] 0x68b234  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [26] 0x745118  own implementation (rendered above); introduced by StandardLevelIntro
    //   [27] 0x9e58e0  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [28] 0x9e6600  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
    //   [29] 0x9e5acc  inherited, implemented by StandardLevelIntro; introduced by StandardLevelIntro
};
