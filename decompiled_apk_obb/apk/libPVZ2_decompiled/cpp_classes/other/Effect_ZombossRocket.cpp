// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ZombossRocket | VTable: 0x23832d0 (22 virtual slots) | type_info 0x2383380 | sizeof: 0xf8 (248 bytes)
// C++ name: Effect_ZombossRocket
// Inheritance (RTTI primary bases): Effect_ZombossRocket -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ZombossRocket : public StandaloneEffect {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    uint64_t m_rocketController; // +0xb0 (Effect_ZombossRocket :: RtWeakPtr<RtObject>)
    uint64_t m_rocketEffect; // +0xb8 (Effect_ZombossRocket :: RtWeakPtr<RtObject>)
    int64_t m_targetGridSquare; // +0xc0 (Effect_ZombossRocket :: Point, default={"mX":0,"mY":0})
    int64_t m_curves; // +0xc8 (Effect_ZombossRocket :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x66c378 (104 bytes, 26 instructions)
    // strings: ["Effect_ZombossRocket"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf80) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ZombossRocket", call_1_2, &Effect_ZombossRocket_construct_0x66c3e0);
            Effect_ZombossRocket_registerClass_0x66c420();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        }
        return x0;
        // 0x66c378..0x66c3e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x66c598 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x66c598..0x66c5a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x66d508 (264 bytes, 66 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Effect_ZombossRocket;
        x20 = (int64_t)(this->ptr_e0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_e8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_66d56c;
            }
            x0 = (int64_t)(x20);
            loc_66d56c:
            this->ptr_e8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_curves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_d0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_curves);
                goto loc_66d5b4;
            }
            x0 = (int64_t)(x20);
            loc_66d5b4:
            this->ptr_d0 = x20;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_rocketEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_rocketController);
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x66d508..0x66d610: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x66d610 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Effect_ZombossRocket_vfunc_2_0x66d508(this);
        return operator_delete@plt(this);
        // 0x66d610..0x66d634: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x66d3b8 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_rocketEffect);
        x19 = (int64_t)(&this->m_rocketEffect);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x20);
            }
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_3);
        return x0;
        // 0x66d3b8..0x66d508: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[18] @ 0x66d2d8 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_rocketController);
        x21 = (int64_t)(&this->m_rocketController);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x20 != 0) {
                auto call_6_1 = sub_66d034(this);
                x0 = (int64_t)(call_6_1);
                goto loc_66d378;
            }
        }
        auto call_7_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_7_1);
        loc_66d378:
        return x0;
        // 0x66d2d8..0x66d3b8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66c310 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto Effect_ZombossRocket_getRtClass_0x66c310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256bf80) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ZombossRocket", call_1_2, &Effect_ZombossRocket_construct_0x66c3e0);
            Effect_ZombossRocket_registerClass_0x66c420();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        }
        return x0;
        // 0x66c310..0x66c378: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x66c3e0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto Effect_ZombossRocket_construct_0x66c3e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_66c4ec();
        return call_0_1;
        // 0x66c3e0..0x66c420: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x66c420 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto Effect_ZombossRocket_registerClass_0x66c420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_ZombossRocket";
                auto vcall_2_1 = x0->vfunc_5(sp, &Effect_ZombossRocket_buildSymbols_0x66c5a0, 248, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x66c420..0x66c4ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x66c4ec (172 bytes, 43 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66c4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ac4578(arg0);
        *(int64_t*)(arg0) = &vtable_Effect_ZombossRocket;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb0));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        return call_0_3;
        // 0x66c4ec..0x66c598: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x66c5a0 (1268 bytes, 317 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto Effect_ZombossRocket_buildSymbols_0x66c5a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256bf80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf80) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ZombossRocket", call_1_2, &Effect_ZombossRocket_construct_0x66c3e0);
            Effect_ZombossRocket_registerClass_0x66c420();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf80) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_ZombossRocket", call_3_2, &Effect_ZombossRocket_construct_0x66c3e0);
            Effect_ZombossRocket_registerClass_0x66c420();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_28 = "m_rocketController";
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
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 176, x21);
        local_10 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        sso_28 = "m_rocketEffect";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 184, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_28 = 10;
        local_40 = 0;
        local_48 = 0;
        local_40 = 36;
        local_38 = 0;
        sso_40 = "m_targetGridSquare";
        auto call_18_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 192, call_18_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_40 = 0;
        local_48 = 0;
        local_28 = 0;
        local_30 = 0;
        local_28 = 42;
        local_40 = 16;
        local_50 = 0;
        sso_28 = "CurveCollection_Float";
        auto call_22_1 = sub_161b22c(arg0, &sso_28);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &local_40, 200, call_22_1);
        x0 = (int64_t)(vcall_22_2);
        if (((local_40) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x66c5a0..0x66ca94: 317 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (4 unwind)
    }

    // helper @ 0x66d034 (676 bytes, 169 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) - *(int64_t*)((arg0 + 0xc8))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xc8));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0xc8)));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x256bf68)) >> 1) : *(int64_t*)((char*)(g_data_0x256bf68) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(g_data_0x256bf68))) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x256bf68) + 0x10) : (g_data_0x256bf68 + 1));
            x21 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)(v1_2);
            x26 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x27 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x25 + (x21 * x27))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1) : *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x8));
                x8 = (int64_t)((x25 + (x21 * x27)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x25 + (x21 * x27)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x25 + (x21 * x27))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x25 + (x21 * x27))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66d144;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66d134;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66d144;
                    }
                    if (x22 == 0) goto loc_66d144;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66d144;
                }
                loc_66d134:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(x26) > (uint64_t)(x21));
        }
        loc_66d14c:
        auto call_14_1 = sub_66d654(arg0, g_data_0x256bf68);
        x21 = (int64_t)(((int32_t)(call_14_1)));
        do {
            arg0->vfunc_20();
            auto call_15_2 = sub_66dab0((*(int64_t*)((char*)(arg0) + 0xe0) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))));
            nzcv = arm64_fcmp_nzcv(call_15_2, 0.0f); // 0x66d18c
            d8 = (double)(call_15_2);
            if (d8 == 0.0f) {
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
                auto call_20_2 = sub_a4dd70(x19);
                x0 = (int64_t)(call_20_2);
                goto loc_66d27c;
            }
            sub_9b1544((arg0 + 192), /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x66d260
            *(double*)(&local_8) = d0;
            *(float*)(&local_10) = s8;
            auto call_25_2 = sub_ac46dc(x19, &local_8, -1);
            x0 = (int64_t)(call_25_2);
            loc_66d27c:
            return x0;
            loc_66d144:
        } while (((int32_t)x21) != -1);
        goto loc_66d14c;
        // 0x66d034..0x66d2d8: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d6, classCallers=16)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return x1->vfunc_4(*(int64_t*)(x0));
        }
        return 0;
        // 0x8703b0..0x8703d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x870600 (548 bytes, 137 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870600(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(double*)(&local_8) = simd_splat_imm(0x100000001);
        local_10 = (int64_t)(arg4);
        local_18 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_50 = (int64_t)(&local_10);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        local_60 = (int64_t)(g_data_0x87286c);
        sub_8721ec(((char*)(&local_18) + 8), &local_38, /* sret_x8= */ &local_10);
        local_50 = (int64_t)(sp);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_60 = (int64_t)(g_data_0x872770);
        x8 = (int64_t)(local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x24 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x26 = (int64_t)(&local_38);
        if (x8 != local_30) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x26 + 8)) + 0xc);
            *(int64_t*)(x8) = (x24 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x26 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            local_28 = (int64_t)((local_28 + 48));
        } else {
            sub_8721ec(x21, &local_38);
        }
        auto call_3_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_18);
        local_18 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_20);
                goto loc_87078c;
            }
            x0 = (int64_t)(arg0);
            loc_87078c:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x870600..0x870824: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87286c..0x872888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4dd70 (724 bytes, 181 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4dd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x0, sp);
        if (call_2_1 != 0) {
            auto call_3_1 = sub_1338440();
            if (((call_3_1) & 1) != 0) {
                sub_a4e044(arg0);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_5_1 = operator_new@plt(72);
                    memset@plt(call_5_1, 0, 72);
                    *(int64_t*)(call_5_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_5_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_5_1;
                    *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                    auto call_5_3 = operator_new@plt(16);
                    *(int32_t*)(call_5_3) = 0;
                    *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                    *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                x1 = (int64_t)("Play_Zomb_Future_Zomboss_Attack_Projectile_NoDamage");
                goto loc_a4dfc4;
            }
        }
        sub_a4e1ac(arg0);
        auto call_7_2 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_7_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_222(arg0);
        }
        auto call_13_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_13_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b79ce4(x20, arg0);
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
        x1 = (int64_t)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
        loc_a4dfc4:
        sub_a38d18(x8, x1, 0);
        auto call_22_2 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_22_2);
        return x0;
        // 0xa4dd70..0xa4e044: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xa4e044 (360 bytes, 90 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_a4e28c(arg0);
        sub_a4e36c(arg0);
        auto call_0_3 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_223(arg0);
        }
        auto call_6_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_6_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b7a048(x20, arg0);
        }
        auto call_12_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xa4e044..0xa4e1ac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa4e1ac (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 1.0f, 1.7f, 180.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e1ac..0xa4e28c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e28c (224 bytes, 56 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 0.618f, 1.7f, 0.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e28c..0xa4e36c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e36c (240 bytes, 60 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 152));
        x19 = (int64_t)((arg0 + 152));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa4e36c..0xa4e45c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa4e658 (384 bytes, 96 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_12325f8(call_0_3, 1);
        sub_105cef0(arg1, /* sret_x8= */ &local_10);
        x22 = (int64_t)(call_0_6);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(x19, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1232824(x19, arg2, 0);
        sub_12325f8(x19, 1);
        sub_9b1544((arg0 + 144), /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xa4e768
        *(double*)(&local_0) = d0;
        auto call_4_7 = sub_ac46dc(x19, sp, 412001, d0, simd_splat_imm(1));
        x0 = (int64_t)(call_4_7);
        return x0;
        // 0xa4e658..0xa4e7d8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xb79704 (276 bytes, 69 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieGeneralZmechProps_getRtClass_0xb78cd0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb79704..0xb79818: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb79ce4 (584 bytes, 146 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        auto call_0_1 = sub_a4db80(arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x21 = (int64_t)(call_0_1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9b9c18(x8, x21);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_1337020(x0, 0);
        }
        local_30 = 0;
        local_38 = 0;
        auto call_4_1 = sub_a4db80(arg1);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)(call_4_1))));
        auto call_4_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
        sub_870600(&local_30, 4, ((int32_t)(*(int32_t*)(call_4_1))), ((int32_t)(*(int32_t*)((char*)(call_4_1) + 0x4))), call_4_2);
        if (local_30 == local_38) {
            auto call_5_1 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            auto call_5_2 = sub_8ae4cc(call_5_1, 66, 1);
            auto call_5_3 = sub_b79704(arg0);
            local_20 = (int64_t)(local_28);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_5_3) + 0x2c0))); // 0xb79dbc
            sub_11d8804(call_5_2, &local_20, 0, 0, s0);
        }
        auto call_6_1 = sub_b79704(arg0);
        auto call_6_2 = sub_b79704(arg0);
        sub_a4e658(arg1, (call_6_1 + 608), (call_6_2 + 680));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x4b8)) {
            *(int64_t*)(x8) = local_28;
            *(int64_t*)((char*)(arg0) + 0x4b0) = (x8 + 0x8);
        } else {
            sub_70a7b4((arg0 + 1192), &local_28);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_9_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_9_1);
        *(uint8_t*)((char*)(call_9_1) + 0x30) = 116;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact") + 0x10);
        *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)((char*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact") + 0x20);
        *(__int128*)(call_9_1) = *(__int128*)("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
        *(uint8_t*)((char*)(call_9_1) + 0x31) = 0;
        sub_10b0608(arg1, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xb79ce4..0xb79f2c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0xb7a048 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7a048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7a048..0xb7a04c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11d81e8 (264 bytes, 66 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d81e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(&local_10);
            x22 = 1;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(&local_10);
            x22 = 0;
        }
        sub_14d91c8((arg0 + 152), x20);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_2);
        if (((int32_t)x22) != 0) {
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x11d81e8..0x11d82f0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x11d8804 (940 bytes, 235 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x11d8850
        *(int64_t*)((arg0 + 0xa4)) = *(int64_t*)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)((arg0 + 0xa4));
        x22 = (int64_t)(((int32_t)(arg3)));
        s0 = (float)(3.4028235e+38f);
        if (farg0 < s0) {
            x23 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)((((TimeMgr*)(x23))->m_curTime + farg0));
        }
        *(float*)((char*)(arg0) + 0x88) = s0;
        sub_11d81e8(arg0, arg2);
        *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
        auto call_4_2 = sub_ce4d8c();
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_4_2, call_4_3);
        sub_11d8bb0(((int32_t)x22), /* sret_x8= */ &local_18);
        x22 = (int64_t)(call_4_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_30 = 0;
        local_38 = 0;
        std::string sso_18 = "animation2";
        sub_1230b0c(&local_30, &sso_18, 0, 3.4028235e+38f);
        sub_1232950(x20, &local_30);
        sub_5ec398(x20);
        sub_9de0d4();
        sub_9b1544(x21, /* sret_x8= */ &local_18);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d89d8
        *(double*)(&local_8) = d0;
        sub_ac46dc(x20, &local_8, -1, d0, simd_splat_imm(1));
        sub_12325f8(x20, 1);
        auto call_10_7 = sub_abb948(*(int32_t*)((char*)(arg0) + 0xa8), 1);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_10_7));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        sub_14d90fc(&local_8, sp);
        sub_14d91c8((arg0 + 144), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_10_13 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_10_13);
        if (arg0 != 0) {
            x8 = (int64_t)(local_38);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_30);
                goto loc_11d8a88;
            }
            x0 = (int64_t)(arg0);
            loc_11d8a88:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x11d8804..0x11d8bb0: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x11d8bb0 (296 bytes, 74 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(x0)) != 1) {
            if (((int32_t)x0) != 2) goto loc_11d8c3c;
            auto call_2_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_2_1);
            x0 = (int64_t)(call_2_1);
            x9 = (int64_t)("POPANIM_EFFECTS_SCORCHED_EARTH_EDGE");
            x10 = 69;
            x11 = 18244;
            goto loc_11d8c5c;
        }
        auto call_3_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_3_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_3_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_SCORCHED_EARTH") + 0xe);
        *(__int128*)(call_3_1) = *(__int128*)("POPANIM_EFFECTS_SCORCHED_EARTH");
        x8 = (int64_t)((call_3_1 + 30));
        loc_11d8c78:
        *(uint8_t*)(x8) = 0;
        auto call_6_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        loc_11d8c3c:
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        x0 = (int64_t)(call_4_1);
        x9 = (int64_t)("POPANIM_EFFECTS_SCORCHED_EARTH_TILE");
        x10 = 69;
        x11 = 19529;
        loc_11d8c5c:
        *(uint8_t*)((char*)(x0) + 0x22) = ((int32_t)x10);
        *(uint16_t*)((char*)(x0) + 0x20) = ((int32_t)x11);
        *(__int128*)(&local_0) = *(__int128*)((char*)(x8) + 0xbf0);
        *(__int128*)(x0) = *(__int128*)(x9);
        *(__int128*)((char*)(x0) + 0x10) = *(__int128*)((char*)(x9) + 0x10);
        x8 = (int64_t)((x0 + 35));
        goto loc_11d8c78;
        // 0x11d8bb0..0x11d8cd8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13f5508 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f5508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13f550c(arg0);
        // 0x13f5508..0x13f550c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f550c (980 bytes, 245 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f550c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(float*)(&local_10) = farg2;
        *(float*)(&local_14) = farg1;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        x19 = (int64_t)((arg0 + 0xb8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        if (x8 != *(int64_t*)(x19)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xd8) = x22;
        auto call_10_1 = sub_66eb28(arg0, g_data_0x2593d70);
        auto vcall_10_2 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x21 = (int64_t)(call_10_1);
        x22 = (int64_t)(*(int64_t*)(call_10_1));
        d9 = (double)(vcall_10_2);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_12_1 = operator_new@plt(20);
            *(float*)((char*)(call_12_1) + 0x8) = s9;
            *(float*)((char*)(call_12_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_12_1) + 0x10) = 0;
            *(float*)(call_12_1) = 1.0f;
            *(float*)((char*)(call_12_1) + 0x4) = 1.0f;
            *(int64_t*)(x21) = call_12_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_12_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_12_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_14_1 = sub_66eb28(arg0, g_data_0x2593d70);
        sub_66d95c(call_14_1, (*(int64_t*)((char*)(call_14_1) + 0x8) - 16), &local_14, 2, farg0);
        auto call_14_3 = sub_66eb28(arg0, g_data_0x2593d88);
        auto vcall_14_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_14_3) + 0x8) = *(int64_t*)(call_14_3);
        x21 = (int64_t)(call_14_3);
        x22 = (int64_t)(*(int64_t*)(call_14_3));
        d9 = (double)(vcall_14_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int64_t*)(x22) = 0;
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_16_1 = operator_new@plt(20);
            *(int64_t*)(call_16_1) = 0;
            *(float*)((char*)(call_16_1) + 0x8) = s9;
            *(float*)((char*)(call_16_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_16_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_16_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_16_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_16_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_18_1 = sub_66eb28(arg0, g_data_0x2593d88);
        sub_66d95c(call_18_1, (*(int64_t*)((char*)(call_18_1) + 0x8) - 16), &local_10, 2, farg0);
        auto call_18_3 = sub_66eb28(arg0, g_data_0x2593da0);
        auto vcall_18_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_18_3) + 0x8) = *(int64_t*)(call_18_3);
        x21 = (int64_t)(call_18_3);
        x22 = (int64_t)(*(int64_t*)(call_18_3));
        d9 = (double)(vcall_18_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_20_1 = operator_new@plt(20);
            *(float*)((char*)(call_20_1) + 0x8) = s9;
            *(float*)((char*)(call_20_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_20_1) + 0x10) = 0;
            *(float*)(call_20_1) = 1.0f;
            *(float*)((char*)(call_20_1) + 0x4) = 1.0f;
            *(int64_t*)(x21) = call_20_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_20_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_20_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_22_1 = sub_66eb28(arg0, g_data_0x2593da0);
        local_c = 0x3f800000;
        sub_66d95c(call_22_1, (*(int64_t*)((char*)(call_22_1) + 0x8) - 16), &local_c, 1, (farg0 * 0.312f));
        auto call_22_3 = sub_66eb28(arg0, g_data_0x2593da0);
        local_c = 0;
        sub_66d95c(call_22_3, (*(int64_t*)((char*)(call_22_3) + 0x8) - 16), &local_c, 4, (farg0 - (farg0 * 0.312f)));
        auto call_22_5 = sub_66eb28(arg0, g_data_0x2593db8);
        auto vcall_22_6 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_22_5) + 0x8) = *(int64_t*)(call_22_5);
        x20 = (int64_t)(*(int64_t*)(call_22_5));
        x21 = (int64_t)(call_22_5);
        d9 = (double)(vcall_22_6);
        if (*(int64_t*)((char*)(x21) + 0x10) != x20) {
            *(int64_t*)(x20) = 0;
            *(float*)((char*)(x20) + 0x8) = s9;
            *(float*)((char*)(x20) + 0xc) = s9;
            *(int32_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_24_1 = operator_new@plt(20);
            *(int64_t*)(call_24_1) = 0;
            *(float*)((char*)(call_24_1) + 0x8) = s9;
            *(float*)((char*)(call_24_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_24_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_24_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_24_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_24_1 + 20);
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        auto call_26_1 = sub_66eb28(arg0, g_data_0x2593db8);
        local_c = 0x3f800000;
        auto call_26_2 = sub_66d95c(call_26_1, (*(int64_t*)((char*)(call_26_1) + 0x8) - 16), &local_c, 0, farg0);
        x0 = (int64_t)(call_26_2);
        return x0;
        // 0x13f550c..0x13f58e0: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x23832d0) ---
    //   [0] 0x66c378  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x66c598  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66d508  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x66d610  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x66d634  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66d3b8  own implementation (rendered above); introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x66d63c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0x66d2d8  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0x66d650  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
