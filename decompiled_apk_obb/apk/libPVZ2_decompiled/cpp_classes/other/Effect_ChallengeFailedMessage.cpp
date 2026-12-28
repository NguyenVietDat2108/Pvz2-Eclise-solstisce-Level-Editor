// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Effect_ChallengeFailedMessage | VTable: 0x2428e40 (22 virtual slots) | type_info 0x2428ef0 | sizeof: 0xd0 (208 bytes)
// C++ name: Effect_ChallengeFailedMessage
// Inheritance (RTTI primary bases): Effect_ChallengeFailedMessage -> StandaloneEffect -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Effect_ChallengeFailedMessage : public StandaloneEffect {
public:
    // Member Fields (19 RtClass / accessed offsets):
    float f32_4; // +0x4
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float f32_c; // +0xc
    int32_t m_standaloneEffectFlags; // +0x10 (StandaloneEffect :: long, default=0)
    float m_screenSpaceOrigin; // +0x14 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    float m_screenSpaceOrigin_mY; // +0x18 (StandaloneEffect::m_screenSpaceOrigin.mY :: float)
    int32_t m_renderLayerOverride; // +0x1c (StandaloneEffect :: long, default=-1)
    int32_t m_renderLayer; // +0x20 (StandaloneEffect :: long, default=0)
    uint64_t m_attachmentTarget; // +0x28 (StandaloneEffect :: RtWeakPtr<RealObject>)
    float m_attachmentScreenSpaceOffset; // +0x30 (StandaloneEffect :: SexyVector2, default={"x":0,"y":0})
    int32_t m_attachmentRenderLayerOffset; // +0x38 (StandaloneEffect :: long, default=0)
    int64_t m_onCompletion; // +0x40 (StandaloneEffect :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    bool m_shouldDraw; // +0x98 (StandaloneEffect :: bool, default=true)
    void* m_message; // +0xb0 (Effect_ChallengeFailedMessage :: std::wstring, default="")
    uint64_t m_message_size; // +0xb8 (Effect_ChallengeFailedMessage::m_message.__size_ :: uint64_t)
    char* m_message_data; // +0xc0 (Effect_ChallengeFailedMessage::m_message.__data_ :: char*)
    float m_spawnTime; // +0xc8 (Effect_ChallengeFailedMessage :: float)

    // vtable[0] @ 0xd22b88 (104 bytes, 26 instructions)
    // strings: ["Effect_ChallengeFailedMessage"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a70) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ChallengeFailedMessage", call_1_2, &Effect_ChallengeFailedMessage_construct_0xd22bf0);
            Effect_ChallengeFailedMessage_registerClass_0xd22c48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a70));
        }
        return x0;
        // 0xd22b88..0xd22bf0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd22d28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd22d28..0xd22d30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd2359c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_ChallengeFailedMessage;
        if (((this->m_message) & 1) != 0) {
            operator_delete@plt(this->m_message_data);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd2359c..0xd2360c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd2360c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Effect_ChallengeFailedMessage;
        if (((this->m_message) & 1) != 0) {
            operator_delete@plt(this->m_message_data);
        }
        this->vtable = &vtable_StandaloneEffect;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onCompletion);
        RtWeakPtr_Reset_0x14d9154(&this->m_attachmentTarget);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd2360c..0xd23684: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xd22fb0 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        this->m_spawnTime = vcall_0_1;
        return sub_ac4cb8(this, 1);
        // 0xd22fb0..0xd22fe4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xd23550 (76 bytes, 19 instructions)
    // floats: [4.75]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        nzcv = arm64_fcmp_nzcv((vcall_0_1 - this->m_spawnTime), 4.75f); // 0xd23578
        x0 = (int64_t)(vcall_0_1);
        if ((x0 - this->m_spawnTime) > 4.75f) {
            return sub_ac51d0(this);
        }
        return x0;
        // 0xd23550..0xd2359c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xd23020 (1328 bytes, 332 instructions)
    // floats: [0.5,0,1,0,0,3.5,0,3,1,0,1,3,1.25,1,0,1,0,1,0,6.2831855,2.5,255]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575978));
        local_90 = 0;
        local_80 = 0;
        x21 = (int64_t)(call_0_2);
        x22 = 0x2575978;
        x24 = (int64_t)((this + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            local_90 = (int64_t)(this->m_standaloneEffectFlags);
            *(__int128*)(&local_80) = this->vtable;
        } else {
            sub_5b5b84(&local_80, this->m_message_data, this->m_message_size);
        }
        auto call_3_1 = sub_16b5150(x21, &local_80);
        x21 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sub_78dc64(*(int64_t*)(x22));
        auto call_5_2 = sub_16b5404();
        auto v5_3 = ((((int32_t)(((int32_t)(call_5_2)))) >= 0) ? ((int32_t)(((int32_t)(call_5_2)))) : (((int32_t)(((int32_t)(call_5_2)))) + 1));
        sub_153bc90(&local_70, 2);
        auto vcall_5_5 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        float fv5_6 = ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(((((int32_t)x21) >= 0) ? ((int32_t)x21) : (((int32_t)x21) + 1))))) >> 1))))));
        float fv5_7 = (this->m_screenSpaceOrigin_mY - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v5_3))) >> 1)))))));
        nzcv = arm64_fcmp_nzcv((vcall_5_5 - this->m_spawnTime), 0.5f); // 0xd23134
        x25 = (int64_t)(((int32_t)((this->m_screenSpaceOrigin - fv5_6))));
        x26 = (int64_t)(((int32_t)(fv5_7)));
        s8 = (float)((vcall_5_5 - this->m_spawnTime));
        s9 = (float)(0.5f);
        if (s8 < s9) {
            sub_153bc90(&local_60, 1);
            *(__int128*)(&local_70) = *(__int128*)(&local_60);
            auto call_6_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
            nzcv = arm64_fcmp_nzcv((s8 + s8), 0.0f); // 0xd23174
            s8 = (float)((s8 + s8));
            s9 = (float)(0.0f);
            s10 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(call_6_2)))))))));
            if (s8 <= s9) goto loc_d2337c;
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xd23184
            s1 = (float)(0.0f);
            s9 = (float)(1.0f);
            if (s8 >= s9) goto loc_d23380;
            auto call_8_1 = sub_7ca638(3, d8);
            auto call_8_2 = sub_7ca638(3, d8);
            s1 = (float)((((0.0f - s10) * call_8_1) + s10));
            s9 = (float)((call_8_2 + 0.0f));
            goto loc_d23380;
        }
        nzcv = arm64_fcmp_nzcv(s8, 3.5f); // 0xd231c8
        if (s8 < 3.5f) {
            auto vcall_10_1 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
            nzcv = arm64_fcmp_nzcv(((vcall_10_1 - (this->m_spawnTime + s9)) / 3.0f), 0.0f); // 0xd231f8
            s0 = (float)(((vcall_10_1 - (this->m_spawnTime + s9)) / 3.0f));
            s8 = (float)(0.0f);
            if (s0 > s8) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xd23204
                s8 = (float)(1.0f);
                if (s0 < s8) {
                    auto call_12_1 = sub_7ca638(4);
                    s8 = (float)((call_12_1 + 0.0f));
                }
            }
            sub_153bc90(&local_50, 1);
            sub_153bc90(&local_40, 2);
            float fv13_3 = ((s8 * ((float)((int32_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(local_50))))))))) + ((float)((int32_t)(((int32_t)(local_50))))));
            float fv13_4 = ((s8 * ((float)((int32_t)(((int32_t)((((int32_t)(local_44)) - ((int32_t)(local_54))))))))) + ((float)((int32_t)(((int32_t)(local_54))))));
            float fv13_5 = ((s8 * ((float)((int32_t)(((int32_t)((((int32_t)(local_48)) - ((int32_t)(local_58))))))))) + ((float)((int32_t)(((int32_t)(local_58))))));
            float fv13_6 = ((s8 * ((float)((int32_t)(((int32_t)((((int32_t)(local_4c)) - ((int32_t)(local_5c))))))))) + ((float)((int32_t)(((int32_t)(local_5c))))));
            sub_153bc20(&local_60, ((int32_t)(fv13_3)), ((int32_t)(fv13_4)), ((int32_t)(fv13_5)), ((int32_t)(fv13_6)), fv13_3, fv13_4, fv13_5, fv13_6);
            *(__int128*)(&local_70) = *(__int128*)(&local_60);
            s9 = (float)(1.0f);
            goto loc_d233f0;
        }
        sub_153bc90(&local_60, 2);
        *(__int128*)(&local_70) = *(__int128*)(&local_60);
        auto vcall_14_2 = this->vfunc_20() /* StandaloneEffect::vfunc_20 */;
        auto call_14_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        nzcv = arm64_fcmp_nzcv(((vcall_14_2 - ((this->m_spawnTime + s9) + 3.0f)) / 1.25f), 0.0f); // 0xd23314
        x0 = (int64_t)(call_14_3);
        x27 = 0x25a4618;
        s8 = (float)(((vcall_14_2 - ((this->m_spawnTime + s9) + 3.0f)) / 1.25f));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xd23320
            s10 = (float)(1.0f);
            s11 = (float)(((float)((int32_t)x0)));
            if (s8 >= s10) goto loc_d233a0;
            auto call_16_1 = sub_7ca638(2, d8);
            auto call_16_2 = sub_7ca638(3, d8);
            auto call_16_3 = sub_7ca638(2, d8);
            s9 = (float)((1.0f - call_16_2));
            s10 = (float)((call_16_3 + 0.0f));
            s11 = (float)((((call_16_1 * s11) + 0.0f) + ((float)((int32_t)x26))));
            goto loc_d233ac;
        }
        s9 = (float)(1.0f);
        s10 = (float)(0.0f);
        s11 = (float)(((float)((int32_t)x26)));
        loc_d233ac:
        auto call_21_1 = cosf@plt(((s8 * 2.5f) * 6.2831855f), (s8 * 2.5f));
        auto call_21_2 = sub_6d0e74(*(int64_t*)(x27), 25);
        float fv21_3 = (((s10 * call_21_1) * ((float)((int32_t)(((int32_t)(call_21_2)))))) + ((float)((int32_t)x25)));
        x25 = (int64_t)(((int32_t)(fv21_3)));
        x26 = (int64_t)(((int32_t)(s11)));
        loc_d233f0:
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        auto call_22_1 = sub_78dc64(*(int64_t*)(x22), (s9 * 255.0f));
        local_30 = 0;
        local_20 = 0;
        x22 = (int64_t)(call_22_1);
        if (((this->vtable) & 1) == 0) {
            local_30 = (int64_t)(this->m_standaloneEffectFlags);
            *(__int128*)(&local_20) = this->vtable;
        } else {
            sub_5b5b84(&local_20, this->m_message_data, this->m_message_size);
        }
        sub_153bb9c(&local_10, &local_70);
        sub_16b3a3c(x22, arg1, &local_20, 1, &local_10, 0, ((float)((int32_t)x25)), ((float)((int32_t)x26)), ((float)((int32_t)x21)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_27_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_d2337c:
        d1 = (double)(d10);
        loc_d23380:
        x26 = (int64_t)(((int32_t)((s1 + ((float)((int32_t)x26))))));
        goto loc_d233f0;
        loc_d233a0:
        s9 = (float)(0.0f);
        s11 = (float)((s11 + ((float)((int32_t)x26))));
        goto loc_d233ac;
        // 0xd23020..0xd23550: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (16 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd22b20 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto Effect_ChallengeFailedMessage_getRtClass_0xd22b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583a70) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ChallengeFailedMessage", call_1_2, &Effect_ChallengeFailedMessage_construct_0xd22bf0);
            Effect_ChallengeFailedMessage_registerClass_0xd22c48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583a70));
        }
        return x0;
        // 0xd22b20..0xd22b88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd22bf0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto Effect_ChallengeFailedMessage_construct_0xd22bf0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(208);
        sub_ac4578();
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)(call_0_1) = &vtable_Effect_ChallengeFailedMessage;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        return call_0_1;
        // 0xd22bf0..0xd22c48: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd22c48 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto Effect_ChallengeFailedMessage_registerClass_0xd22c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("Effect_ChallengeFailedMessage") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("Effect_ChallengeFailedMessage");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &Effect_ChallengeFailedMessage_buildSymbols_0xd22d30, 208, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd22c48..0xd22d28: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd22d30 (640 bytes, 160 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto Effect_ChallengeFailedMessage_buildSymbols_0xd22d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583a70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa70) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ChallengeFailedMessage", call_1_2, &Effect_ChallengeFailedMessage_construct_0xd22bf0);
            Effect_ChallengeFailedMessage_registerClass_0xd22c48();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa70) = call_3_1;
            auto call_3_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_3_1->vfunc_8("Effect_ChallengeFailedMessage", call_3_2, &Effect_ChallengeFailedMessage_construct_0xd22bf0);
            Effect_ChallengeFailedMessage_registerClass_0xd22c48();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StandaloneEffect";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_message";
        auto vcall_6_2 = arg0->vfunc_7(5, 1);
        auto vcall_6_3 = arg0->vfunc_10(1, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 176, vcall_6_3);
        sso_0 = "m_spawnTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 200, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xd22d30..0xd22fb0: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x2428e40) ---
    //   [0] 0xd22b88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd22d28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd2359c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd2360c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xd22fb0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x66f0e0  inherited, implemented by StandaloneEffect; introduced by GameObject
    //   [13] 0x66d638  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [14] 0x66d63c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [15] 0xac4ce0  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [16] 0x66d640  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [17] 0x66d64c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [18] 0xd23550  own implementation (rendered above); introduced by StandaloneEffect
    //   [19] 0xd23020  own implementation (rendered above); introduced by StandaloneEffect
    //   [20] 0xac510c  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
    //   [21] 0xac5160  inherited, implemented by StandaloneEffect; introduced by StandaloneEffect
};
