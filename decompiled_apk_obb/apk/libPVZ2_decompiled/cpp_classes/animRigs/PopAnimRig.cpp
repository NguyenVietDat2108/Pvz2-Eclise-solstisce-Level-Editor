// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopAnimRig | VTable: 0x23bd4c0 (32 virtual slots) | type_info 0x23bd600 | sizeof: 0x250 (592 bytes)
// C++ name: PopAnimRig
// Inheritance (RTTI primary bases): PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// All direct bases: GameObject@+0x0, Sexy::PopAnimListener@+0x10
// Secondary vtable 0x23bd5d0 (offset_to_top -16, 6 slots): 0x9da0f0, 0x9da11c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PopAnimRig : public GameObject {
public:
    // Member Fields (46 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    int64_t ptr_20; // +0x20
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    char* m_activeAnimBaseLabel_data; // +0x48 (PopAnimRig::m_activeAnimBaseLabel.__data_ :: char*)
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int64_t m_animRandomDistribution_end; // +0x60 (PopAnimRig::m_animRandomDistribution.__end_ :: int64_t)
    int64_t m_animRandomDistribution_cap; // +0x68 (PopAnimRig::m_animRandomDistribution.__end_cap_ :: int64_t)
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    uint8_t u8_84; // +0x84
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t ptr_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_110; // +0x110
    int64_t ptr_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    int64_t ptr_180; // +0x180
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1d8; // +0x1d8
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_1f0; // +0x1f0
    int64_t ptr_200; // +0x200
    int64_t ptr_230; // +0x230
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    float f32_244; // +0x244
    uint8_t u8_248; // +0x248

    // vtable[0] @ 0x9d8e14 (104 bytes, 26 instructions)
    // strings: ["PopAnimRig"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576060) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("PopAnimRig", call_1_2, &PopAnimRig_construct_0x9d8e7c);
            PopAnimRig_registerClass_0x9d8ebc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576060));
        }
        return x0;
        // 0x9d8e14..0x9d8e7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d8f84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9d8f84..0x9d8f8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d9ee8 (460 bytes, 115 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_PopAnimRig;
        this->ptr_10 = (&vtable_PopAnimRig + 288);
        if (((int32_t)(this->m_registeredInAudioMgr)) != 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38e60(x8, this);
            this->m_registeredInAudioMgr = 0;
        }
        if (((int32_t)(this->m_manageDeletion)) != 0) {
            x0 = (int64_t)(this->ptr_20);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_20 = 0;
            }
        }
        if (((this->u8_1f0) & 1) != 0) {
            operator_delete@plt(this->ptr_200);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_serialOnPopAnimCommand);
        if (((this->u8_198) & 1) != 0) {
            operator_delete@plt(this->ptr_1a8);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_serialOnLoopingAnimContinued);
        if (((this->u8_140) & 1) != 0) {
            operator_delete@plt(this->ptr_150);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_serialOnAnimStopped);
        RtWeakPtr_Reset_0x14d9154(&this->m_audioObject);
        x0 = (int64_t)(this->m_animRandomDistribution);
        if (x0 != 0) {
            this->m_animRandomDistribution_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->m_activeAnimBaseLabel) & 1) != 0) {
            operator_delete@plt(this->m_activeAnimBaseLabel_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_selfPtr);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9d9ee8..0x9da0b4: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x9da0f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x9da0f8..0x9da11c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x9da35c (5004 bytes, 1251 instructions)
    // strings: ["pamobjdata","PamRtId","PamRtId","mDrawScale","mAnimRate","mLastPlayedFrameLabel","mBlendTicksTotal","mBlendTicksCur","mBlendDelay","mTransform_%d_%d","mColor_%d","mColor_%d","mColor_%d","mAdditive","mAnimRunning","mPaused","CurrentFrame","CurrentFrame","HiddenLayers","HiddenLayers"]
    // floats: [0,0,0,0,0,0,0]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_b0 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "pamobjdata", 10);
        x19 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        x20 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(this);
        x27 = (int64_t)((arg1 + 0x8));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
            x21 = (int64_t)(*(int64_t*)(x19));
            x22 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x22)) != 0) {
                auto call_2_1 = sub_14feb00(x21, ((int32_t)x22));
                if (((call_2_1) & 1) != 0) {
                    local_a0 = (int64_t)(((int32_t)x22));
                    local_a4 = -1;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x21) + 0x20))) goto loc_9da430;
                    *(int64_t*)(x8) = local_a0;
                    *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) + 8);
                    goto loc_9da43c;
                }
            }
            x19 = 0;
            if (((local_60) & 1) != 0) goto loc_9da448;
            goto loc_9da450;
        }
        sub_604a58(*(int64_t*)((char*)(x19) + 0x8), &local_60);
        loc_9da43c:
        x19 = 1;
        if (((local_60) & 1) != 0) {
            loc_9da448:
            operator_delete@plt(local_70);
        }
        loc_9da450:
        if ((((int32_t)x19) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg1)) + 0x10))) == 0) {
                sub_14d90fc(&local_a0, (this->ptr_20 + 8));
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                sub_5afa28(&local_60, "PamRtId", 7);
                sub_9db6e8(*(int64_t*)(arg1), &local_60, &local_a0);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                RtWeakPtr_Reset_0x14d9154(&local_a0);
                x19 = (int64_t)(*(int64_t*)(arg1));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) == 0) goto loc_9da5e4;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_a0);
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5afa28(&local_60, "PamRtId", 7);
            sub_9db6e8(*(int64_t*)(arg1), &local_60, &local_a0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_1, &local_a0, /* sret_x8= */ &local_60);
            auto call_18_3 = RtWeakPtr_IsNull_0x14d926c(&local_60);
            x21 = (int64_t)(call_18_1);
            if (((call_18_3) & 1) != 0) goto loc_9da58c;
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 == 0) goto loc_9da58c;
            auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
            x21 = (int64_t)(call_20_1);
            goto loc_9da590;
        }
        x0 = 0;
        loc_9da55c: // loop header
        return x0;
        loc_9da430:
        sub_5b2bb0((x21 + 16), &local_a0);
        goto loc_9da43c;
        loc_9da58c:
        x21 = 0;
        loc_9da590:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto call_25_2 = sub_1540eec(x21);
        this->ptr_20 = call_25_2;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_1544fc8(call_25_2, &local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(int64_t*)((char*)(this->ptr_20) + 0x20) = (this + 16);
        *(uint8_t*)((char*)(this->ptr_20) + 0xb1) = 1;
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        x19 = (int64_t)(*(int64_t*)(arg1));
        loc_9da5e4:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "mDrawScale", 10);
        x20 = (int64_t)(this->ptr_20);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
            auto call_29_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
            auto call_29_2 = sub_14fd2a8(*(int64_t*)(x19), ((int32_t)(call_29_1)), 0.0f);
            *(float*)((char*)(x20) + 0x28) = call_29_2;
            if (((local_60) & 1) != 0) goto loc_9da658;
            goto loc_9da660;
        }
        sub_9e12bc(*(int64_t*)((char*)(x19) + 0x8), &local_60, *(float*)((char*)(x20) + 0x28));
        if (((local_60) & 1) != 0) {
            loc_9da658:
            operator_delete@plt(local_70);
        }
        loc_9da660:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "mAnimRate", 9);
        x19 = (int64_t)(this->ptr_20);
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) != 0) {
            auto call_34_1 = sub_5b2aa4(*(int64_t*)(x20), &local_60);
            auto call_34_2 = sub_14fc8a0(*(int64_t*)(x20), ((int32_t)(call_34_1)), 0);
            *(int32_t*)((char*)(x19) + 0x30) = ((int32_t)(call_34_2));
            if (((local_60) & 1) != 0) goto loc_9da6d4;
            goto loc_9da6dc;
        }
        sub_14fa434(*(int64_t*)((char*)(x20) + 0x8), &local_60, *(int32_t*)((char*)(x19) + 0x30));
        if (((local_60) & 1) != 0) {
            loc_9da6d4:
            operator_delete@plt(local_70);
        }
        loc_9da6dc:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "mLastPlayedFrameLabel", 21);
        x19 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)((this->ptr_20 + 72));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
            auto call_39_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
            auto call_39_2 = sub_14fd874(*(int64_t*)(x19), ((int32_t)(call_39_1)));
            auto call_39_3 = strlen@plt(call_39_2);
            sub_5afa28(x21, call_39_2, call_39_3);
            loc_9da744: // loop header
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5afa28(&local_60, "mBlendTicksTotal", 16);
            x19 = (int64_t)(this->ptr_20);
            x20 = (int64_t)(*(int64_t*)(arg1));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) == 0) goto loc_9da7c8;
            auto call_43_1 = sub_5b2aa4(*(int64_t*)(x20), &local_60);
            auto call_43_2 = sub_14fd2a8(*(int64_t*)(x20), ((int32_t)(call_43_1)), 0.0f);
            *(float*)((char*)(x19) + 0x70) = call_43_2;
            if (((local_60) & 1) != 0) goto loc_9da7e0;
            goto loc_9da7e8;
        }
        sub_14fb0d4(*(int64_t*)((char*)(x19) + 0x8), &local_60, x21, 1);
        goto loc_9da744;
        loc_9da7c8:
        sub_9e12bc(*(int64_t*)((char*)(x20) + 0x8), &local_60, *(float*)((char*)(x19) + 0x70));
        if (((local_60) & 1) != 0) {
            loc_9da7e0:
            operator_delete@plt(local_70);
        }
        loc_9da7e8:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "mBlendTicksCur", 14);
        x19 = (int64_t)(this->ptr_20);
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) != 0) {
            auto call_49_1 = sub_5b2aa4(*(int64_t*)(x20), &local_60);
            auto call_49_2 = sub_14fd2a8(*(int64_t*)(x20), ((int32_t)(call_49_1)), 0.0f);
            *(float*)((char*)(x19) + 0x74) = call_49_2;
            if (((local_60) & 1) != 0) goto loc_9da85c;
            goto loc_9da864;
        }
        sub_9e12bc(*(int64_t*)((char*)(x20) + 0x8), &local_60, *(float*)((char*)(x19) + 0x74));
        if (((local_60) & 1) != 0) {
            loc_9da85c:
            operator_delete@plt(local_70);
        }
        loc_9da864:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "mBlendDelay", 11);
        x19 = (int64_t)(this->ptr_20);
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x10))) != 0) {
            auto call_54_1 = sub_5b2aa4(*(int64_t*)(x20), &local_60);
            auto call_54_2 = sub_14fd2a8(*(int64_t*)(x20), ((int32_t)(call_54_1)), 0.0f);
            *(float*)((char*)(x19) + 0x78) = call_54_2;
        } else {
            sub_9e12bc(*(int64_t*)((char*)(x20) + 0x8), &local_60, *(float*)((char*)(x19) + 0x78));
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x20 = (int64_t)((this->ptr_20 + 124));
        x21 = 0;
        x22 = (int64_t)("mTransform_%d_%d");
        x28 = (int64_t)((&local_60 | 1));
        loc_9da8fc: // loop header
        x23 = 0;
        loc_9da900: // loop header
        sub_14d5764(x22, ((int32_t)x21), ((int32_t)x23), /* sret_x8= */ &local_a0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x19 = (int64_t)(*(int64_t*)(x27));
        if (((local_a0) & 1) == 0) {
            local_70 = (int64_t)(local_b0);
            *(__int128*)(&local_60) = *(__int128*)(&local_a0);
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) == 0) goto loc_9da9dc;
            loc_9da940: // loop header
            auto call_62_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
            auto call_62_2 = sub_14fd2a8(*(int64_t*)(x19), ((int32_t)(call_62_1)), 0.0f);
            *(float*)((char*)(x20) + (x23 << 2)) = call_62_2;
            if (((local_60) & 1) != 0) goto loc_9da9f4;
            goto loc_9da9fc;
        }
        x24 = (int64_t)(local_a8);
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(local_b0);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)(x28);
                if (x24 != 0) goto loc_9da9c0;
                goto loc_9da9d0;
            }
            auto call_68_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_68_1);
            x27 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
            loc_9da9c0:
            memcpy@plt(x26, x25, x24);
            loc_9da9d0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) goto loc_9da940;
            loc_9da9dc:
            sub_9e12bc(*(int64_t*)((char*)(x19) + 0x8), &local_60, *(float*)((char*)(x20) + (x23 << 2)));
            if (((local_60) & 1) != 0) {
                loc_9da9f4:
                operator_delete@plt(local_70);
            }
            loc_9da9fc:
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            bool cond_75 = ((uint64_t)(x23) < (uint64_t)(2));
            x23 = (int64_t)((x23 + 1));
            if (cond_75) goto loc_9da900;
            bool cond_76 = ((uint64_t)(x21) < (uint64_t)(2));
            x20 = (int64_t)((x20 + 12));
            x21 = (int64_t)((x21 + 1));
            if (cond_76) goto loc_9da8fc;
            x20 = (int64_t)((&local_60 | 1));
            x21 = -1;
            x22 = (int64_t)((*(int64_t*)((char*)(x28) + 0x20) + 160));
            x25 = (int64_t)(*(int64_t*)(x27));
            x26 = (int64_t)("mColor_%d");
            do {
                x24 = (int64_t)((((int32_t)x21) + 1));
                if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) != 0) {
                    sub_14d5764(x26, ((int32_t)x24), /* sret_x8= */ &local_a0);
                    local_60 = 0;
                    local_68 = 0;
                    local_70 = 0;
                    if (((local_a0) & 1) != 0) goto loc_9dab5c;
                    local_70 = (int64_t)(local_b0);
                    *(__int128*)(&local_60) = *(__int128*)(&local_a0);
                    if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) == 0) goto loc_9dac00;
                    loc_9daa94: // loop header
                    auto call_81_1 = sub_5b2aa4(*(int64_t*)(x25), &local_60);
                    auto call_81_2 = sub_14fc8a0(*(int64_t*)(x25), ((int32_t)(call_81_1)), 0);
                    x23 = (int64_t)(((int32_t)(call_81_2)));
                    loc_9daab8: // loop header
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                    if (((local_a0) & 1) != 0) {
                        operator_delete@plt(local_b0);
                    }
                    auto call_86_1 = sub_153bd64(x22, ((int32_t)x24));
                    *(int32_t*)(call_86_1) = ((int32_t)x23);
                    goto loc_9dac90;
                }
                auto call_87_1 = sub_153bd64(x22, ((int32_t)x24));
                sub_14d5764(x26, ((int32_t)x24), /* sret_x8= */ &local_a0);
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                x19 = (int64_t)(*(int64_t*)(x27));
                x25 = (int64_t)(*(int32_t*)(call_87_1));
                if (((local_a0) & 1) == 0) {
                    local_70 = (int64_t)(local_b0);
                    *(__int128*)(&local_60) = *(__int128*)(&local_a0);
                    if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) == 0) goto loc_9dac60;
                    loc_9dab38: // loop header
                    auto call_89_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
                    sub_14fc8a0(*(int64_t*)(x19), ((int32_t)(call_89_1)), 0);
                    goto loc_9dac70;
                }
                x24 = (int64_t)(local_a8);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_9db4e0;
                x26 = (int64_t)(local_b0);
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_60 = (int64_t)(((int32_t)((x24 << 1))));
                    x27 = (int64_t)(x20);
                    if (x24 != 0) goto loc_9dac38;
                    goto loc_9dac48;
                }
                auto call_102_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_60 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                x27 = (int64_t)(call_102_1);
                loc_9dac38:
                memcpy@plt(x27, x26, x24);
                loc_9dac48:
                *(uint8_t*)((char*)(x27) + x24) = 0;
                x26 = (int64_t)("mColor_%d");
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) goto loc_9dab38;
                loc_9dac60:
                sub_14fa434(*(int64_t*)((char*)(x19) + 0x8), &local_60, ((int32_t)x25));
                loc_9dac70:
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                loc_9dac90:
                x21 = (int64_t)((((int32_t)x21) + 1));
                x25 = (int64_t)(*(int64_t*)(x27));
            } while ((uint64_t)(((int32_t)(x21))) < (uint64_t)(3));
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5afa28(&local_60, "mAdditive", 9);
            sub_9db7c0(x25, &local_60, (*(int64_t*)((char*)(x28) + 0x20) + 176));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5afa28(&local_60, "mAnimRunning", 12);
            sub_9db7c0(*(int64_t*)(x27), &local_60, (*(int64_t*)((char*)(x28) + 0x20) + 178));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5afa28(&local_60, "mPaused", 7);
            sub_9db7c0(*(int64_t*)(x27), &local_60, (*(int64_t*)((char*)(x28) + 0x20) + 179));
            x21 = (int64_t)(*(int64_t*)(x27));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            x19 = (int64_t)(*(int64_t*)(x27));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                sub_5afa28(&local_60, "CurrentFrame", 12);
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) == 0) goto loc_9dae28;
                auto call_119_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
                auto call_119_2 = sub_14fd2a8(*(int64_t*)(x19), ((int32_t)(call_119_1)), 0.0f);
                int64_t prev_x19_119 = x19;
                x19 = (int64_t)(std::bit_cast<uint32_t>(call_119_2));
                x21 = (int64_t)(*(int64_t*)(prev_x19_119));
                if (((local_60) & 1) != 0) goto loc_9dae3c;
                goto loc_9dae44;
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5afa28(&local_60, "CurrentFrame", 12);
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x20)) + 0x60));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
                auto call_122_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
                auto call_122_2 = sub_14fd2a8(*(int64_t*)(x19), ((int32_t)(call_122_1)), 0.0f);
                *(float*)((char*)(x20) + 0xc) = call_122_2;
                if (((local_60) & 1) != 0) goto loc_9daf08;
                goto loc_9daf10;
            }
            sub_9e12bc(*(int64_t*)((char*)(x19) + 0x8), &local_60, *(float*)((char*)(x20) + 0xc));
            if (((local_60) & 1) != 0) {
                loc_9daf08:
                operator_delete@plt(local_70);
            }
            loc_9daf10:
            local_50 = 0;
            local_58 = 0;
            *(__int128*)(&local_70) = 0.0;
            *(__int128*)(&local_80) = 0.0;
            *(__int128*)(&local_60) = 0.0;
            sub_9e2464(&local_60, /* sret_x8= */ &local_48);
            *(int64_t*)((char*)(*(int64_t*)((char*)(local_68) + (((uint64_t)((local_80 + local_88)) >> 6) & 0x3fffffffffffff8))) + (((local_80 + local_88) & 0x1ff) << 3)) = *(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x20)) + 0x60);
            local_88 = (int64_t)((local_88 + 1));
            x8 = (int64_t)(local_80);
            x9 = (int64_t)((local_88 + 1));
            x21 = (int64_t)(((char*)(&local_48) + 8));
            if (x9 == 0) {
            } else {
                loc_9daf70:
                auto v139_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(local_68) + (((uint64_t)(x8) >> 6) & 0x3fffffffffffff8))) + ((x8 & 0x1ff) << 3));
                local_80 = (int64_t)((x8 + 1));
                local_88 = (int64_t)((x9 - 1));
                x10 = (int64_t)(local_68);
                x24 = (int64_t)(v139_1);
                if ((uint64_t)((x8 + 1)) >= (uint64_t)(1024)) {
                    operator_delete@plt(*(int64_t*)(x10));
                    local_68 = (int64_t)((local_68 + 8));
                    local_80 = (int64_t)((local_80 - 512));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x24) + 0xa))) == 0) {
                    auto call_142_1 = sub_5cc9b8(&local_48, &local_30, (*(int64_t*)((char*)(x24) + 0x18) + 8));
                    x22 = (int64_t)(call_142_1);
                    x23 = (int64_t)((*(int64_t*)((char*)(x24) + 0x18) + 8));
                    if (*(int64_t*)(x22) == 0) {
                        sub_5d0634(&local_48, x23, /* sret_x8= */ &local_a0);
                        *(int64_t*)(local_a0) = 0;
                        *(int64_t*)((char*)(local_a0) + 0x8) = 0;
                        *(int64_t*)((char*)(local_a0) + 0x10) = local_30;
                        *(int64_t*)(x22) = local_a0;
                        x8 = (int64_t)(*(int64_t*)(local_48));
                        if (x8 != 0) {
                            local_48 = (int64_t)(x8);
                        }
                        sub_5ad004(local_50);
                        local_58 = (int64_t)((local_58 + 1));
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x48));
                if (x8 != x19) {
                    x20 = 0;
                    x22 = 8;
                    do {
                        x9 = (int64_t)(*(int64_t*)((char*)(x19) + x22));
                        if (x9 != 0) {
                            x8 = (int64_t)(local_68);
                            x10 = (int64_t)(local_88);
                            x11 = (int64_t)((local_88 + local_80));
                            if ((((local_70 - x8) == 0) ? 0 : (((local_70 - x8) << 6) - 1)) == (x10 + local_80)) {
                                sub_9e2464(&local_60);
                                x8 = (int64_t)(local_68);
                                x9 = (int64_t)(*(int64_t*)((char*)(x19) + x22));
                                x10 = (int64_t)(local_88);
                                x11 = (int64_t)((local_80 + local_88));
                            }
                            *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (((uint64_t)(x11) >> 6) & 0x3fffffffffffff8))) + ((x11 & 0x1ff) << 3)) = x9;
                            local_88 = (int64_t)((x10 + 1));
                            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                            x19 = (int64_t)(*(int64_t*)((char*)(x24) + 0x48));
                        }
                        x20 = (int64_t)((x20 + 1));
                        x22 = (int64_t)((x22 + 64));
                    } while ((uint64_t)(((int64_t)((x8 - x19)) >> 6)) > (uint64_t)(x20));
                }
                x9 = (int64_t)(local_88);
                if (x9 != 0) goto loc_9daf6c;
            }
            sub_6b8c40(&local_a0, local_48, x21);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5afa28(&local_30, "HiddenLayers", 12);
            x19 = (int64_t)(*(int64_t*)(x27));
            x20 = (int64_t)(local_a8);
            x21 = (int64_t)(local_a0);
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
                auto call_156_1 = sub_5b2aa4(*(int64_t*)(x19), &local_30);
                x21 = (int64_t)(*(int64_t*)(x19));
                x22 = (int64_t)(((int32_t)(call_156_1)));
                if (((int32_t)(x22)) != 0) {
                    auto call_157_1 = sub_14fedcc(x21, ((int32_t)x22));
                    if (((call_157_1) & 1) != 0) {
                        local_98 = (int64_t)(((int32_t)x22));
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                        if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x21) + 0x20))) goto loc_9db2e4;
                        *(int64_t*)(x8) = local_98;
                        *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) + 8);
                        goto loc_9db2f0;
                    }
                }
                x21 = 0;
                if (((local_30) & 1) != 0) goto loc_9db308;
                goto loc_9db310;
            }
            sub_5b2440(*(int64_t*)((char*)(x19) + 0x8), &local_30, ((int32_t)((((int32_t)(((uint64_t)((x20 - x21)) >> 3))) * 0xaaaaaaab))), 253);
            x21 = (int64_t)((((int32_t)(((uint64_t)((x20 - x21)) >> 3))) * 0xaaaaaaab));
            loc_9db300:
            if (((local_30) & 1) != 0) {
                loc_9db308:
                operator_delete@plt(local_40);
            }
            loc_9db310:
            x19 = (int64_t)(*(int64_t*)(x27));
            if (((int32_t)x21) != 0) {
                x20 = 0;
                x22 = (int64_t)(g_data_0x1c7dc30);
                x25 = 0;
                do {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    sub_5afa28(&local_30, x22, 0);
                    x23 = (int64_t)((local_a0 + x25));
                    if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
                        auto call_188_1 = sub_5b2aa4(*(int64_t*)(x19), &local_30);
                        auto call_188_2 = sub_14fd874(*(int64_t*)(x19), ((int32_t)(call_188_1)));
                        auto call_188_3 = strlen@plt(call_188_2);
                        sub_5afa28(x23, call_188_2, call_188_3);
                    } else {
                        sub_14fb0d4(*(int64_t*)((char*)(x19) + 0x8), &local_30, x23, 1);
                    }
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x19 = (int64_t)(*(int64_t*)(x27));
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    x25 = (int64_t)((x25 + 24));
                } while ((uint64_t)(((int32_t)x21)) > (uint64_t)(((int32_t)(x20))));
            }
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(x19)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x18) - 8);
            } else {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x10) - 1);
                local_30 = 254;
                sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x8)), &local_30, 1);
            }
            x19 = (int64_t)(local_a0);
            if (x19 != 0) {
                x8 = (int64_t)(local_a8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_a0);
                    goto loc_9db450;
                }
                x0 = (int64_t)(x19);
                loc_9db450:
                local_a8 = (int64_t)(x19);
                operator_delete@plt(x0);
            }
            sub_5c95e4(&local_48, local_50);
            sub_9e0c18(&local_60);
            loc_9db470:
            x8 = (int64_t)(*(int64_t*)(x27));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x18) - 8);
            } else {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x10) - 1);
                local_60 = 255;
                sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x8) + 0x8)), &local_60, 1);
            }
            GameObject_vfunc_6_0x8ae788(x28, x23);
            x0 = 1;
            goto loc_9da55c;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_9dab5c:
        x26 = (int64_t)(local_a8);
        if ((uint64_t)(x26) < (uint64_t)(-16)) {
            x27 = (int64_t)(local_b0);
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((x26 << 1))));
                x28 = (int64_t)(x20);
                if (x26 != 0) goto loc_9dabd8;
                goto loc_9dabe8;
            }
            auto call_98_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
            x28 = (int64_t)(call_98_1);
            loc_9dabd8:
            memcpy@plt(x28, x27, x26);
            loc_9dabe8:
            *(uint8_t*)((char*)(x28) + x26) = 0;
            x26 = (int64_t)("mColor_%d");
            if (((int32_t)(*(uint8_t*)((char*)(x25) + 0x10))) != 0) goto loc_9daa94;
            loc_9dac00:
            sub_14fa434(*(int64_t*)((char*)(x25) + 0x8), &local_60, ((int32_t)x23));
            goto loc_9daab8;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_9dae28:
        sub_9e12bc(*(int64_t*)((char*)(x19) + 0x8), &local_60);
        if (((local_60) & 1) != 0) {
            loc_9dae3c:
            operator_delete@plt(local_70);
        }
        loc_9dae44:
        *(uint16_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x20)) + 0x60)) + 0x8) = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x20)) + 0x60)) + 0xc) = ((int32_t)x19);
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x20)) + 0x60)) + 0x10) = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5afa28(&local_60, "HiddenLayers", 12);
        x19 = (int64_t)(*(int64_t*)(x27));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
            auto call_127_1 = sub_5b2aa4(*(int64_t*)(x19), &local_60);
            x21 = (int64_t)(*(int64_t*)(x19));
            x22 = (int64_t)(((int32_t)(call_127_1)));
            if (((int32_t)(x22)) != 0) {
                auto call_128_1 = sub_14fedcc(x21, ((int32_t)x22));
                if (((call_128_1) & 1) != 0) {
                    local_a0 = (int64_t)(((int32_t)x22));
                    local_a4 = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x21) + 0x20))) goto loc_9db198;
                    *(int64_t*)(x8) = local_a0;
                    *(int64_t*)((char*)(x21) + 0x18) = (*(int64_t*)((char*)(x21) + 0x18) + 8);
                    goto loc_9db1a4;
                }
            }
            x21 = 0;
            if (((local_60) & 1) != 0) goto loc_9db1bc;
            goto loc_9db1c4;
        }
        sub_5b2440(*(int64_t*)((char*)(x19) + 0x8), &local_60, x2, 253);
        loc_9db1b4:
        if (((local_60) & 1) != 0) {
            loc_9db1bc:
            operator_delete@plt(local_70);
        }
        loc_9db1c4:
        if (((int32_t)x21) != 0) {
            x20 = 0;
            x22 = (int64_t)(g_data_0x1c7dc30);
            do {
                local_68 = 0;
                local_70 = 0;
                local_60 = 0;
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                sub_5afa28(&local_a0, x22, 0);
                x19 = (int64_t)(*(int64_t*)(x27));
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x10))) != 0) {
                    auto call_170_1 = sub_5b2aa4(*(int64_t*)(x19), &local_a0);
                    auto call_170_2 = sub_14fd874(*(int64_t*)(x19), ((int32_t)(call_170_1)));
                    auto call_170_3 = strlen@plt(call_170_2);
                    sub_5afa28(&local_60, call_170_2, call_170_3);
                    x23 = (int64_t)(call_170_2);
                } else {
                    sub_14fb0d4(*(int64_t*)((char*)(x19) + 0x8), &local_a0, &local_60, 1);
                }
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                sub_1540254(*(int64_t*)((char*)(*(int64_t*)((char*)(x28) + 0x20)) + 0x60), &local_60, 0);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)x21)));
        }
        x8 = (int64_t)(*(int64_t*)(x27));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(x8)) + 0x18) = (*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x18) - 8);
        } else {
            *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x10) = (*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x10) - 1);
            local_60 = 254;
            sub_14f8794(*(int64_t*)(*(int64_t*)((char*)(x8) + 0x8)), &local_60, 1);
        }
        goto loc_9db470;
        loc_9daf6c: // loop header
        x8 = (int64_t)(local_80);
        goto loc_9daf70;
        loc_9db198:
        sub_5b2bb0((x21 + 16), &local_a0);
        loc_9db1a4:
        auto call_164_1 = sub_14fee04(x21, ((int32_t)x22));
        x21 = (int64_t)(((int32_t)(call_164_1)));
        goto loc_9db1b4;
        loc_9db2e4:
        sub_5b2bb0((x21 + 16), &local_98);
        loc_9db2f0:
        auto call_182_1 = sub_14fee04(x21, ((int32_t)x22));
        x21 = (int64_t)(((int32_t)(call_182_1)));
        goto loc_9db300;
        loc_9db4e0:
        throw_length_error_0x5ac64c(&local_60);
        // 0x9da35c..0x9db6e8: 1251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 291 basic blocks (45 unwind)
    }

    // vtable[13] @ 0x9dc50c (716 bytes, 179 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_40 = 0;
        local_28 = 0;
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg4);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x25 = (int64_t)(*(int64_t*)(arg4));
        if ((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20)) != 0) {
            x28 = (int64_t)(((int64_t)(x24) >> 2));
            if (((uint64_t)(x28) >> 62) != 0) goto loc_9dc770;
            auto call_2_1 = operator_new@plt(x24);
            local_28 = (int64_t)((call_2_1 + (x28 << 2)));
            x26 = (int64_t)(call_2_1);
            if (x24 >= 1) {
                memcpy@plt(x26, x25, x24);
                local_20 = (int64_t)((x26 + x24));
            }
        }
        auto call_4_1 = sub_9dc0d8(this, arg1, ((int32_t)x21), &local_30, &this->m_activeAnimLastPlayedVariation, &local_18);
        x0 = (int64_t)(local_18);
        x24 = (int64_t)(((int32_t)(call_4_1)));
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if ((((int32_t)x24) & 1) != 0) {
            auto call_7_1 = sub_1545378(this->ptr_20, &local_30, 1);
            if (((call_7_1) & 1) != 0) {
                x8 = (int64_t)(this->m_activeAnim);
                if (((int32_t)(x8)) != -1) {
                    if (((int32_t)(*(uint8_t*)((char*)(this->ptr_20) + 0xb2))) != 0) {
                        this->vfunc_24() /* PopAnimRig::vfunc_24 */;
                        x8 = (int64_t)(this->m_activeAnim);
                    }
                }
                this->m_activeAnimPlayStyle = ((int32_t)x23);
                this->m_activeAnim = ((int32_t)((((int32_t)x8) + 1)));
                this->m_activeAnimSelectMethod = ((int32_t)x21);
                x0 = (int64_t)(&this->m_activeAnimBaseLabel);
                if (x0 != arg1) {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v12_1);
                }
                *(int32_t*)((char*)((this + 0x58)) - 0x4) = 0;
                *(int64_t*)((char*)((this + 0x58)) + 0x8) = *(int64_t*)((this + 0x58));
                x22 = (int64_t)(*(int64_t*)((this + 0x58)));
                x24 = (int64_t)((this + 0x58));
                if (((int32_t)x21) != 4) goto loc_9dc74c;
                x21 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
                x23 = (int64_t)(*(int64_t*)(arg4));
                if (x21 == 0) goto loc_9dc718;
                x25 = (int64_t)(((int64_t)(x21) >> 2));
                if (((uint64_t)(x25) >> 62) != 0) goto loc_9dc778;
                auto call_16_1 = operator_new@plt(x21);
                x20 = (int64_t)(call_16_1);
                x25 = (int64_t)((call_16_1 + (x25 << 2)));
                x26 = (int64_t)(call_16_1);
                if (x21 < 1) goto loc_9dc724;
                memcpy@plt(x20, x23, x21);
                x20 = (int64_t)((x20 + x21));
                if (x22 != 0) goto loc_9dc728;
                goto loc_9dc744;
            }
        }
        x19 = -1;
        if (((local_30) & 1) != 0) {
            loc_9dc6dc: // loop header
            operator_delete@plt(local_40);
        }
        loc_9dc6e4: // loop header
        return ((int32_t)x19);
        loc_9dc718:
        x20 = 0;
        x25 = 0;
        x26 = 0;
        loc_9dc724:
        if (x22 != 0) {
            loc_9dc728:
            this->m_animRandomDistribution_end = x22;
            operator_delete@plt(x22);
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
        }
        loc_9dc744:
        this->m_animRandomDistribution = x26;
        this->m_animRandomDistribution_end = x20;
        this->m_animRandomDistribution_cap = x25;
        loc_9dc74c:
        this->vfunc_20() /* PopAnimRig::vfunc_20 */;
        x19 = (int64_t)(this->m_activeAnim);
        if (((local_30) & 1) != 0) goto loc_9dc6dc;
        goto loc_9dc6e4;
        loc_9dc770:
        throw_length_error_0x5ac8b8(&local_18);
        loc_9dc778:
        throw_length_error_0x5ac8b8(sp);
        // 0x9dc50c..0x9dc7d8: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x9de098 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->ptr_20) + 0x30) = ((int32_t)(((int32_t)((*(float*)((char*)(*(int64_t*)(*(int64_t*)((char*)(this->ptr_20) + 0x68))) + 0x88) * farg0)))));
        return;
        // 0x9de098..0x9de0b8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x9de0b8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(this->ptr_20) + 0x30) = ((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)(*(int64_t*)((char*)(this->ptr_20) + 0x68))) + 0x88)))));
        return;
        // 0x9de0b8..0x9de0d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x9e03b0 (292 bytes, 73 instructions)
    // strings: ["never give me up"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_50 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->ptr_20) + 0x9c))));
        *(__int128*)(&local_40) = *(__int128*)((char*)(this->ptr_20) + 0x8c);
        *(__int128*)(&local_30) = *(__int128*)((char*)(this->ptr_20) + 0x7c);
        sub_14cd32c(&local_8);
        sub_14cd340(&local_8);
        *(int32_t*)((char*)(this->ptr_20) + 0x9c) = ((int32_t)(local_28));
        *(__int128*)((char*)(this->ptr_20) + 0x8c) = *(__int128*)(&local_18);
        *(__int128*)((char*)(this->ptr_20) + 0x7c) = *(__int128*)(&local_8);
        if (((int32_t)(this->m_mirrorX)) != 0) {
            *(float*)((char*)(this->ptr_20) + 0x7c) = (-*(float*)((char*)(this->ptr_20) + 0x7c));
        }
        *(uint8_t*)((char*)(this->ptr_20) + 0xb1) = 1;
        std::string sso_8 = "never give me up";
        auto call_2_1 = sub_9dfc3c(this, &sso_8, arg1, *(int64_t*)((char*)(this->ptr_20) + 0x60), 0, 1);
        *(int32_t*)((char*)(this->ptr_20) + 0x9c) = ((int32_t)(local_50));
        *(__int128*)((char*)(this->ptr_20) + 0x8c) = *(__int128*)(&local_40);
        *(__int128*)((char*)(this->ptr_20) + 0x7c) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(this->ptr_20) + 0xb1) = 1;
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x9e03b0..0x9e04d4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x9de1c8 (836 bytes, 209 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_activeAnimPlayStyle)) != 0) {
            auto call_1_1 = sub_9de50c(this);
            sub_9dc3e4(call_1_1, &this->m_activeAnimBaseLabel, ((int32_t)(((int32_t)(call_1_1)))), /* sret_x8= */ &local_20);
            sub_1545378(this->ptr_20, &local_20, 1);
            this->m_activeAnimLastPlayedVariation = ((int32_t)(((int32_t)(call_1_1))));
            this->m_activeAnimSeqEndCount = ((int32_t)((((int32_t)(this->m_activeAnimSeqEndCount)) + 1)));
            auto vcall_1_4 = this->vfunc_23() /* PopAnimRig::vfunc_23 */;
            x0 = (int64_t)(vcall_1_4);
            x20 = (int64_t)(&this->m_activeAnimBaseLabel);
            x21 = (int64_t)(this->m_activeAnimLastPlayedVariation);
            if (this->ptr_f0 == 0) {
                if (this->ptr_e0 == 0) goto loc_9de294;
            }
            sub_9dc3e4(x0, x20, ((int32_t)x21), /* sret_x8= */ &local_8);
            ((auto(*)(...))(this->ptr_100))((this + 216), &local_8, &local_20, this->m_activeAnimSeqEndCount);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            loc_9de294:
            auto call_5_1 = sub_14d9170(&this->m_serialOnLoopingAnimContinued);
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(&this->m_serialOnLoopingAnimContinued);
            if (x0 == 0) goto loc_9de3dc;
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x22, /* sret_x8= */ &local_8);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x23 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_9de38c;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_9de38c;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x23 = (int64_t)(call_8_1);
            goto loc_9de390;
        }
        if (this->ptr_c0 == 0) {
            if (this->ptr_b0 == 0) goto loc_9de334;
        }
        sub_9dc3e4(x0, &this->m_activeAnimBaseLabel, this->m_activeAnimLastPlayedVariation, /* sret_x8= */ &local_20);
        ((auto(*)(...))(this->ptr_d0))((this + 168), &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_9de334:
        auto call_13_1 = sub_14d9170(&this->m_serialOnAnimStopped);
        x20 = (int64_t)(&this->m_serialOnAnimStopped);
        if (call_13_1 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                auto call_25_1 = sub_70ac70(x20);
                sub_9dc3e4(call_25_1, &this->m_activeAnimBaseLabel, this->m_activeAnimLastPlayedVariation, /* sret_x8= */ &local_20);
                ((auto(*)(...))(this->ptr_180))((this + 344), &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto vcall_27_1 = this->vfunc_22() /* PopAnimRig::vfunc_22 */;
        x0 = (int64_t)(vcall_27_1);
        loc_9de44c:
        return x0;
        loc_9de38c:
        x23 = 0;
        loc_9de390:
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_1);
        if (x23 != 0) {
            auto call_19_1 = sub_9e21dc(x22);
            sub_9dc3e4(call_19_1, x20, ((int32_t)x21), /* sret_x8= */ &local_8);
            auto vcall_19_3 = ((auto(*)(...))(this->ptr_1d8))((this + 432), &local_8, &local_20, this->m_activeAnimSeqEndCount);
            x0 = (int64_t)(vcall_19_3);
            if (((local_8) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_20_1);
            }
        }
        loc_9de3dc:
        if (((local_20) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_22_1);
        }
        goto loc_9de44c;
        // 0x9de1c8..0x9de50c: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (6 unwind)
    }

    // vtable[18] @ 0x9de784 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_120 == 0) {
            if (this->ptr_110 == 0) goto loc_9de804;
        }
        sub_9dc3e4(x0, &this->m_activeAnimBaseLabel, this->m_activeAnimLastPlayedVariation, /* sret_x8= */ sp);
        ((auto(*)(...))(this->ptr_130))((this + 264), sp, arg2, arg3, this->f32_244);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_9de804:
        auto call_4_1 = sub_14d9170(&this->m_serialOnPopAnimCommand);
        x22 = (int64_t)(&this->m_serialOnPopAnimCommand);
        if (call_4_1 != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if (x23 != 0) {
                auto call_10_1 = sub_9e2320(x22);
                sub_9dc3e4(call_10_1, &this->m_activeAnimBaseLabel, this->m_activeAnimLastPlayedVariation, /* sret_x8= */ sp);
                ((auto(*)(...))(this->ptr_230))((this + 520), sp, arg2, arg3, this->f32_244);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto vcall_12_1 = this->vfunc_25(arg2, arg3, this->f32_244) /* PopAnimRig::vfunc_25 */;
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0x9de784..0x9de93c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x9de944 (492 bytes, 123 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_audioObject);
        x20 = (int64_t)(this);
        x21 = (int64_t)(&this->m_audioObject);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x21, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_9deab0;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_9deab0;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_8_1);
                goto loc_9deab4;
            }
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        auto call_11_1 = sub_a38b88(x8, arg1, ((((int32_t)(this->m_registeredInAudioMgr)) == 0) ? 0 : this));
        x0 = (int64_t)(call_11_1);
        loc_9deacc:
        return x0;
        loc_9deab0:
        x20 = 0;
        loc_9deab4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_13_2 = sub_10b0608(x20, arg1, 0.0f);
        x0 = (int64_t)(call_13_2);
        goto loc_9deacc;
        // 0x9de944..0x9deb30: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[20] @ 0x5c8d24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c8d24..0x5c8d28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x9deb38 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_248 = 1;
        return;
        // 0x9deb38..0x9deb44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x9deb44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9deb44..0x9deb48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x9deb48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9deb48..0x9deb4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x9deb4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9deb4c..0x9deb50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x9deb50 (100 bytes, 25 instructions)
    // strings: ["pause"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 5) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "pause", 5);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                *(uint8_t*)((char*)(this->ptr_20) + 0xb3) = 1;
            }
        }
        return x0;
        // 0x9deb50..0x9debb4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x9debb4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9debb4..0x9debb8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x9debb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9debb8..0x9debbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x9debbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9debbc..0x9debc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x9e080c (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_153bc90(&local_10, 1);
        if (((int32_t)(this->m_useShaderOverrideColor)) != 0) {
        } else {
            if (((int32_t)(this->u8_84)) != 0) {
                sub_153bdf4(&local_10, (this + 152), /* sret_x8= */ sp);
                *(__int128*)(&local_10) = *(__int128*)(&local_0);
            }
        }
        auto call_5_1 = sub_153bb9c(sret_x8);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x9e080c..0x9e08a4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x9e07f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_useShaderOverrideColor;
        // 0x9e07f8..0x9e0800: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x9e07f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_84;
        // 0x9e07f0..0x9e07f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c9020 (40 bytes, 10 instructions, role=secondary_vtable_shared, classCallers=291)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto PlantAnimRig_0x10_vfunc_5_0x5c9020(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_4(arg1, arg3, arg4);
        return 0;
        // 0x5c9020..0x5c9048: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8b1c2c (24 bytes, 6 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8b1c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x8b1c2c..0x8b1c44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d8dac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PopAnimRig_getRtClass_0x9d8dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576060) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("PopAnimRig", call_1_2, &PopAnimRig_construct_0x9d8e7c);
            PopAnimRig_registerClass_0x9d8ebc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576060));
        }
        return x0;
        // 0x9d8dac..0x9d8e14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d8e7c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto PopAnimRig_construct_0x9d8e7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(592);
        sub_9d9c4c();
        return call_0_1;
        // 0x9d8e7c..0x9d8ebc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9d8ebc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PopAnimRig_registerClass_0x9d8ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PopAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, &PopAnimRig_buildSymbols_0x9d8f8c, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9d8ebc..0x9d8f84: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9d8f8c (3264 bytes, 816 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto PopAnimRig_buildSymbols_0x9d8f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576060));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x60) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("PopAnimRig", call_1_2, &PopAnimRig_construct_0x9d8e7c);
            PopAnimRig_registerClass_0x9d8ebc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x60) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("PopAnimRig", call_3_2, &PopAnimRig_construct_0x9d8e7c);
            PopAnimRig_registerClass_0x9d8ebc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "m_manageDeletion";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 128, vcall_6_2);
        sso_70 = "m_activeAnim";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 48, vcall_8_1);
        sso_70 = "m_activeAnimBaseLabel";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_70, 56, vcall_10_2);
        sso_70 = "m_activeAnimPlayStyle";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 80, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_14_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("m_activeAnimSeqEndCount") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("m_activeAnimSeqEndCount");
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 84, vcall_14_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_16_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_16_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)((char*)("m_activeAnimSelectMethod") + 0x10);
        *(__int128*)(call_16_1) = *(__int128*)("m_activeAnimSelectMethod");
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 112, vcall_16_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_18_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_18_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xf) = *(__int128*)((char*)("m_activeAnimLastPlayedVariation") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("m_activeAnimLastPlayedVariation");
        *(uint8_t*)((char*)(call_18_1) + 0x1f) = 0;
        auto vcall_18_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 116, vcall_18_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_20_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_20_1);
        *(__int128*)(call_20_1) = *(__int128*)("m_animRandomDistribution");
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 32;
        *(int64_t*)((char*)(call_20_1) + 0x10) = *(int64_t*)((char*)("m_animRandomDistribution") + 0x10);
        std::string sso_50 = "std::vector<int>";
        auto call_20_2 = sub_5cfcd0(arg0, &sso_50);
        arg0->vfunc_13(arg1, &local_70, 88, call_20_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_48 = 0;
        local_50 = 0;
        local_50 = 26;
        local_38 = 0;
        local_40 = 0;
        local_38 = 38;
        local_49 = 0x3e7463;
        sso_50 = "m_audioObject";
        std::string sso_38 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_38, /* sret_x8= */ &local_70);
        auto call_24_2 = sub_161b22c(arg0, &local_70);
        auto vcall_24_3 = arg0->vfunc_10(3, call_24_2, 0);
        x21 = (int64_t)(vcall_24_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_50, 120, x21);
        sso_70 = "m_mirrorX";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 129, vcall_30_1);
        sso_70 = "m_disabled";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 130, vcall_32_1);
        auto call_34_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_34_1);
        *(int64_t*)((char*)(call_34_1) + 0x10) = *(int64_t*)((char*)("m_useShaderOverrideColor") + 0x10);
        *(__int128*)(call_34_1) = *(__int128*)("m_useShaderOverrideColor");
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_34_1) + 0x18) = 0;
        auto vcall_34_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_70, 131, vcall_34_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 10;
        sso_70 = "m_shaderOverrideColor";
        local_70 = 42;
        local_60 = 0;
        auto call_36_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 136, call_36_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_saturation";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 24, vcall_40_1);
        sso_70 = "m_serialOnAnimStopped";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_42_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_42_1);
        *(int64_t*)((char*)(call_42_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_42_1) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_42_1) + 0x18) = 0;
        auto call_42_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 312, call_42_2);
        x21 = (int64_t)(*(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_46_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x1e) = 0;
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xe) = *(__int128*)((char*)("m_serialOnLoopingAnimContinued") + 0xe);
        *(__int128*)(call_46_1) = *(__int128*)("m_serialOnLoopingAnimContinued");
        local_60 = 0;
        auto call_46_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_46_2);
        *(int64_t*)((char*)(call_46_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_46_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_46_2) = *(__int128*)(&local_10);
        auto call_46_3 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 400, call_46_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_50_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        local_80 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x18) = 0;
        local_50 = 0;
        local_58 = 0;
        *(int64_t*)((char*)(call_50_1) + 0x10) = *(int64_t*)((char*)("m_serialOnPopAnimCommand") + 0x10);
        *(__int128*)(call_50_1) = *(__int128*)("m_serialOnPopAnimCommand");
        local_60 = 0;
        auto call_50_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_50_2);
        *(int64_t*)((char*)(call_50_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_50_2) + 0x18) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_50_2) = *(__int128*)(&local_10);
        auto call_50_3 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 488, call_50_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sso_70 = "m_registeredInAudioMgr";
        auto vcall_54_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 576, vcall_54_1);
        local_50 = 0;
        local_58 = 0;
        local_50 = 18;
        local_38 = 0;
        local_40 = 0;
        local_38 = 38;
        local_60 = 0;
        local_48 = 0;
        local_49 = 0x3e7463;
        sso_50 = "m_selfPtr";
        *(__int128*)(&local_39) = *(__int128*)(&local_0);
        sub_161b388(&local_38, /* sret_x8= */ &local_70);
        auto call_56_2 = sub_161b22c(arg0, &local_70);
        auto vcall_56_3 = arg0->vfunc_10(3, call_56_2, 0);
        x21 = (int64_t)(vcall_56_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto vcall_58_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_50, 40, x21);
        x0 = (int64_t)(vcall_58_1);
        if (((local_38) & 1) != 0) {
            auto call_59_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_59_1);
        }
        return x0;
        // 0x9d8f8c..0x9d9c4c: 816 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 102 basic blocks (20 unwind)
    }

    // helper @ 0x9d9c4c (572 bytes, 143 instructions, role=shared_helper_d1, classCallers=290)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d9c4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_PopAnimRig;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_PopAnimRig + 288);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x30) = 0;
        *(int64_t*)(((arg0 + 0x38) + 0x20)) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x38) + 64));
        sub_153bb8c((arg0 + 136));
        sub_153bb8c((arg0 + 152));
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        sub_14d90e4((arg0 + 312), 0);
        *(int64_t*)((char*)(arg0) + 0x158) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(uint8_t*)((char*)(arg0) + 0x188) = 0;
        sub_14d90e4((arg0 + 400), 0);
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        auto call_0_8 = sub_14d90e4((arg0 + 488), 0);
        *(int64_t*)((char*)(arg0) + 0x208) = &vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const;
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int32_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(uint8_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(uint8_t*)((char*)(arg0) + 0x80) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = -1;
        *(double*)((char*)(arg0) + 0x70) = simd_splat_imm(0xffffffff00000000);
        *(uint16_t*)((char*)(arg0) + 0x83) = 0;
        return call_0_8;
        // 0x9d9c4c..0x9d9e88: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (5 unwind)
    }

    // helper @ 0x9d9e88 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d9e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x9d9e88..0x9d9eb8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d9eb8 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d9eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x9d9eb8..0x9d9ee8: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9da0c0 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x18));
        }
        return RtWeakPtr_Reset_0x14d9154(arg0);
        // 0x9da0c0..0x9da0f0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9da0f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto PopAnimRig_0x10_vfunc_0_0x9da0f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PopAnimRig_vfunc_2_0x9d9ee8((this - 16));
        // 0x9da0f0..0x9da0f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9da11c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto PopAnimRig_0x10_vfunc_1_0x9da11c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopAnimRig_vfunc_2_0x9d9ee8((this - 16));
        return operator_delete@plt((this - 16));
        // 0x9da11c..0x9da144: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9db6e8 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9db6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_1_2 = sub_5b2aa4(*(int64_t*)(x0), arg1);
            sub_14fe324(*(int64_t*)(x0), ((int32_t)(call_1_2)), &local_8, /* sret_x8= */ &local_10);
            sub_14d91c8(arg2, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        } else {
            auto call_2_1 = sub_14fb4e4(*(int64_t*)((char*)(x0) + 0x8), arg1, arg2);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x9db6e8..0x9db7c0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9db7c0 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9db7c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(x0), x8);
            auto call_1_2 = sub_14fc654(*(int64_t*)(x0), ((int32_t)(call_1_1)), 0);
            *(uint8_t*)(arg2) = ((int32_t)((((int32_t)(call_1_2)) & 1)));
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            x20 = (int64_t)(*(uint8_t*)(arg2));
            if (v2_1 != 0) {
                local_0 = 0;
                local_10 = 0;
                sub_14fb0d4(x19, sp, x8, 1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
            x0 = (int64_t)(*(int64_t*)(x19));
            if (((int32_t)x20) != 0) {
                local_0 = 1;
            } else {
                local_0 = 0;
            }
            auto call_8_1 = sub_14f8794(x0, sp, 1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x9db7c0..0x9db8d0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9dc0d8 (732 bytes, 183 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dc0d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x5 = (int64_t)(arg5);
        x8 = (int64_t)((((int32_t)(arg2)) - 2));
        if true {
            if ((uint64_t)(((int32_t)x8)) >= (uint64_t)(2)) goto loc_9dc1ac;
            auto call_2_1 = sub_9debc0(g_data_0x2576048, *(int64_t*)((char*)(x0) + 0x20), arg1);
            x0 = (int64_t)(call_2_1);
            if ((((int32_t)(x0)) & 255) == 0) goto loc_9dc214;
            local_20 = 0;
            local_28 = (int64_t)(((((int32_t)x0) & 255) - 1));
            auto call_3_1 = sub_14ceebc(x0);
            auto call_3_2 = sub_5ccfd0(&local_20, call_3_1, &local_20);
            sub_9dc3e4(call_3_2, arg1, ((int32_t)(call_3_2)), /* sret_x8= */ &local_20);
            x22 = (int64_t)(call_3_2);
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_9dc21c;
            *(uint16_t*)(arg3) = 0;
            goto loc_9dc228;
        }
        if (arg3 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg3, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        *(int32_t*)(arg4) = 0;
        loc_9dc334:
        x0 = 1;
        loc_9dc338:
        return x0;
        loc_9dc1ac:
        if (((int32_t)x2) == 4) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            x8 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) - *(int64_t*)(x5)));
            x22 = (int64_t)(*(int64_t*)((char*)(x5) + 0x8));
            x24 = (int64_t)(*(int64_t*)(x5));
            if (x8 != 0) {
                x25 = (int64_t)(((int64_t)(x8) >> 2));
                if (((uint64_t)(x25) >> 61) != 0) goto loc_9dc368;
                auto call_11_1 = operator_new@plt((x8 << 1));
                local_20 = (int64_t)(call_11_1);
                local_28 = (int64_t)(call_11_1);
                local_30 = (int64_t)((call_11_1 + (x25 << 3)));
                x0 = (int64_t)(call_11_1);
                if (x24 != x22) {
                    x8 = (int64_t)(((x22 - 4) - x24));
                    x11 = (int64_t)((((uint64_t)(((x22 - 4) - x24)) >> 2) + 1));
                    if ((uint64_t)((((uint64_t)(x8) >> 2) + 1)) < (uint64_t)(4)) {
                        x9 = (int64_t)(x0);
                        x10 = (int64_t)(x24);
                    } else {
                        x9 = (int64_t)((x0 + ((x11 & 0x7ffffffffffffffc) << 3)));
                        x10 = (int64_t)((x24 + ((x11 & 0x7ffffffffffffffc) << 2)));
                        x12 = (int64_t)((x11 & 0x7ffffffffffffffc));
                        x13 = (int64_t)((x24 + 8));
                        x14 = (int64_t)((x0 + 16));
                        x15 = (int64_t)((x11 & 0x7ffffffffffffffc));
                        do {
                            d0 = (double)(simd_scvtf_2d(0.0f)); // 0x9dc278
                            d1 = (double)(simd_scvtf_2d(simd_splat_imm(0x1))); // 0x9dc27c
                            *(__int128*)((char*)(x14) - 0x10) = d0;
                            *(__int128*)(x14) = d1;
                            x13 = (int64_t)((x13 + 16));
                            x14 = (int64_t)((x14 + 32));
                            x15 = (int64_t)((x15 - 4));
                        } while (x15 != 0);
                        if (x11 == x12) goto loc_9dc2a8;
                    }
                    do {
                        *(double*)(x9) = ((double)((int32_t)(((int32_t)(*(int32_t*)(x10))))));
                        x9 = (int64_t)((x9 + 0x8));
                        x10 = (int64_t)((x10 + 0x4));
                    } while (x22 != x10);
                    loc_9dc2a8:
                    local_28 = (int64_t)(((x0 + ((x8 << 1) & 0xfffffffffffffff8)) + 8));
                }
            }
            sub_9e1d24(&local_20);
            auto call_22_2 = sub_14ceebc();
            auto call_22_3 = sub_9e2024(&local_20, call_22_2, &local_20);
            sub_9dc3e4(call_22_3, arg1, ((int32_t)(((int32_t)(call_22_3)))), /* sret_x8= */ &local_8);
            x22 = (int64_t)(((int32_t)(call_22_3)));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(uint16_t*)(arg3) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
                *(int64_t*)((char*)(arg3) + 0x8) = 0;
            }
            sub_5c4644(arg3, 0);
            *(int64_t*)((char*)(arg3) + 0x10) = local_18;
            *(__int128*)(arg3) = *(__int128*)(&local_8);
            *(int32_t*)(arg4) = ((int32_t)x22);
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        goto loc_9dc334;
        loc_9dc214:
        x0 = 0;
        goto loc_9dc338;
        loc_9dc21c:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_9dc228:
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_30;
        *(__int128*)(arg3) = *(__int128*)(&local_20);
        *(int32_t*)(arg4) = ((int32_t)x22);
        goto loc_9dc334;
        loc_9dc368:
        throw_length_error_0x5ac8b8(&local_20);
        // 0x9dc0d8..0x9dc3b4: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x9de50c (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto sub_9de50c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(this->m_activeAnimSelectMethod);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc2760) + (x8 << 2)) + g_data_0x1bc2760)))))) { // jump table @ 0x1bc2760
                case 0: goto loc_9de634;
                case 1: goto loc_9de550;
                case 2: goto loc_9de5d8;
                case 3: goto loc_9de614;
                case 4: goto loc_9de578;
                default: goto loc_9de63c;
            }
            loc_9de634:
            x19 = (int64_t)(this->m_activeAnimLastPlayedVariation);
            goto loc_9de720;
        }
        loc_9de63c:
        x19 = -1;
        loc_9de720:
            loc_9de748:
        x0 = (int64_t)(((int32_t)x19));
        loc_9de734:
        return x0;
        loc_9de550:
        auto call_2_1 = sub_9debc0(g_data_0x2576048, this->ptr_20, &this->m_activeAnimBaseLabel);
        auto v2_2 = ((((int32_t)((((int32_t)(this->m_activeAnimLastPlayedVariation)) + 1))) >= ((uint8_t)(((int32_t)(call_2_1))))) ? 0 : (((int32_t)(this->m_activeAnimLastPlayedVariation)) + 1));
        x19 = (int64_t)(v2_2);
        goto loc_9de720;
        loc_9de578:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((this->m_animRandomDistribution_end - this->m_animRandomDistribution));
        x19 = (int64_t)(this->m_animRandomDistribution_end);
        x21 = (int64_t)(this->m_animRandomDistribution);
        if (x8 != 0) {
            x22 = (int64_t)(((int64_t)(x8) >> 2));
            if (((uint64_t)(x22) >> 61) != 0) goto loc_9de74c;
            auto call_5_1 = operator_new@plt((x8 << 1));
            local_0 = (int64_t)(call_5_1);
            local_8 = (int64_t)(call_5_1);
            local_10 = (int64_t)((call_5_1 + (x22 << 3)));
            x0 = (int64_t)(call_5_1);
            if (x21 != x19) {
                x8 = (int64_t)(((x19 - 4) - x21));
                x11 = (int64_t)((((uint64_t)(((x19 - 4) - x21)) >> 2) + 1));
                if ((uint64_t)((((uint64_t)(x8) >> 2) + 1)) < (uint64_t)(4)) {
                    x9 = (int64_t)(x0);
                    x10 = (int64_t)(x21);
                } else {
                    x9 = (int64_t)((x0 + ((x11 & 0x7ffffffffffffffc) << 3)));
                    x10 = (int64_t)((x21 + ((x11 & 0x7ffffffffffffffc) << 2)));
                    x12 = (int64_t)((x11 & 0x7ffffffffffffffc));
                    x13 = (int64_t)((x21 + 8));
                    x14 = (int64_t)((x0 + 16));
                    x15 = (int64_t)((x11 & 0x7ffffffffffffffc));
                    do {
                        d0 = (double)(simd_scvtf_2d(0.0f)); // 0x9de6ac
                        d1 = (double)(simd_scvtf_2d(simd_splat_imm(0x1))); // 0x9de6b0
                        *(__int128*)((char*)(x14) - 0x10) = d0;
                        *(__int128*)(x14) = d1;
                        x13 = (int64_t)((x13 + 16));
                        x14 = (int64_t)((x14 + 32));
                        x15 = (int64_t)((x15 - 4));
                    } while (x15 != 0);
                    if (x11 == x12) goto loc_9de6dc;
                }
                do {
                    *(double*)(x9) = ((double)((int32_t)(((int32_t)(*(int32_t*)(x10))))));
                    x9 = (int64_t)((x9 + 0x8));
                    x10 = (int64_t)((x10 + 0x4));
                } while (x19 != x10);
                loc_9de6dc:
                local_8 = (int64_t)(((x0 + ((x8 << 1) & 0xfffffffffffffff8)) + 8));
            }
        }
        sub_9e1d24(sp);
        auto call_19_2 = sub_14ceebc();
        auto call_19_3 = sub_9e2024(sp, call_19_2, sp);
        x0 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(call_19_3)));
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_9de720;
        loc_9de5d8:
        auto call_8_1 = sub_9debc0(g_data_0x2576048, this->ptr_20, &this->m_activeAnimBaseLabel);
        local_0 = 0;
        local_8 = (int64_t)(((((int32_t)(call_8_1)) & 255) - 1));
        auto call_8_2 = sub_14ceebc();
        auto call_8_3 = sub_5ccfd0(sp, call_8_2, sp);
        x19 = (int64_t)(call_8_3);
        goto loc_9de720;
        loc_9de614:
        auto call_9_1 = sub_9debc0(g_data_0x2576048, this->ptr_20, &this->m_activeAnimBaseLabel);
        x8 = (int64_t)((((int32_t)(call_9_1)) & 255));
        if (((int32_t)(x8)) != 1) goto loc_9de644;
        goto loc_9de634;
        loc_9de644:
        local_0 = 0;
        local_8 = (int64_t)((x8 - 2));
        auto call_12_1 = sub_14ceebc();
        auto call_12_2 = sub_5ccfd0(sp, call_12_1, sp);
        auto v12_3 = ((((int32_t)(this->m_activeAnimLastPlayedVariation)) > ((int32_t)(call_12_2))) ? ((int32_t)(call_12_2)) : (((int32_t)(call_12_2)) + 1));
        x0 = (int64_t)(v12_3);
            goto loc_9de748;
        }
        goto loc_9de734;
        loc_9de74c:
        throw_length_error_0x5ac8b8(sp);
        // 0x9de50c..0x9de77c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x9de77c (8 bytes, 2 instructions, role=secondary_vtable_shared, classCallers=291)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto PlantAnimRig_0x10_vfunc_3_0x9de77c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PopAnimRig_vfunc_17_0x9de1c8((this - 16));
        // 0x9de77c..0x9de784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9de93c (8 bytes, 2 instructions, role=secondary_vtable_shared, classCallers=291)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto PlantAnimRig_0x10_vfunc_4_0x9de93c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PopAnimRig_vfunc_18_0x9de784((this - 16));
        // 0x9de93c..0x9de944: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9deb30 (8 bytes, 2 instructions, role=secondary_vtable_shared, classCallers=174)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto ZombieAnimRig_EgyptFlag_0x10_vfunc_2_0x9deb30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PopAnimRig_vfunc_19_0x9de944((this - 16));
        // 0x9deb30..0x9deb38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9debc0 (500 bytes, 125 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9debc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_9e166c(arg0, (*(int64_t*)((char*)(arg1) + 0x68) + 104));
        x8 = (int64_t)(call_0_1);
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x68) + 104));
        if ((arg0 + 8) == x8) {
            local_8 = 0;
            local_10 = 0;
            auto call_1_1 = sub_9e177c(arg0, &local_28, x22, /* sret_x8= */ sp);
            x23 = (int64_t)(call_1_1);
            x25 = (int64_t)((sp + 8));
            x26 = (int64_t)(*(int64_t*)(call_1_1));
            if (*(int64_t*)(x23) == 0) {
                sub_9e1894(arg0, g_data_0x1bc2a8d, &local_20, &local_18, /* sret_x8= */ &local_30);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = local_28;
                *(int64_t*)(x23) = local_30;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            }
            sub_9e1260(((x26 + 0x40) - 8), *(int64_t*)((x26 + 0x40)));
            *(int64_t*)((char*)((x26 + 0x40)) - 0x8) = local_0;
            *(int64_t*)((x26 + 0x40)) = local_8;
            *(int64_t*)((char*)((x26 + 0x40)) + 0x8) = local_10;
            x1 = (int64_t)(local_8);
            x23 = (int64_t)(((x26 + 0x40) - 8));
            x26 = (int64_t)((x26 + 0x40));
            if (local_10 != 0) {
                *(int64_t*)((char*)(x1) + 0x10) = x26;
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
            } else {
                *(int64_t*)(x23) = x26;
            }
            sub_9e1260(sp);
            auto call_8_2 = sub_9e177c(arg0, sp, x22);
            x8 = (int64_t)(*(int64_t*)(call_8_2));
            x22 = (int64_t)(call_8_2);
            if (x8 == 0) {
                sub_9e1894(arg0, g_data_0x1bc2a8d, &local_28, &local_20, /* sret_x8= */ &local_30);
                *(int64_t*)(local_30) = 0;
                *(int64_t*)((char*)(local_30) + 0x8) = 0;
                *(int64_t*)((char*)(local_30) + 0x10) = local_0;
                *(int64_t*)(x22) = local_30;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x8 != 0) {
                    *(int64_t*)(arg0) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x8 = (int64_t)(local_30);
            }
        }
        auto call_12_1 = sub_9e13b8((x8 + 56), arg1, arg2);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x9debc0..0x9dedb4: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x9e0c18 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != 0) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 6) & 0x3fffffffffffff8);
            auto v1_2 = (*(int64_t*)((x21 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 6) & 0x3fffffffffffff8))) + ((*(int64_t*)((char*)(arg0) + 0x20) & 0x1ff) << 3));
            auto v1_3 = (*(int64_t*)((char*)(x21) + v1_1) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) & 0x1ff) << 3));
            x9 = (int64_t)((arg0 + 0x28));
            x10 = (int64_t)((x21 + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 6) & 0x3fffffffffffff8)));
            x11 = (int64_t)(v1_3);
            x12 = (int64_t)(v1_2);
            loc_9e0c7c: // loop header
            if (x11 == x12) goto loc_9e0ca0;
            x12 = (int64_t)((x12 + 8));
            if ((x12 - *(int64_t*)(x10)) != 4096) goto loc_9e0c7c;
            goto loc_9e0c78;
        }
        x9 = (int64_t)((arg0 + 40));
        loc_9e0ca0:
        *(int64_t*)(x9) = 0;
        x8 = (int64_t)(((int64_t)(x8) >> 3));
        if ((uint64_t)(x8) >= (uint64_t)(3)) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while ((uint64_t)(x8) > (uint64_t)(2));
        }
        if (x8 != 2) {
            if (x8 != 1) goto loc_9e0cf4;
            x8 = 0x100;
            goto loc_9e0cf0;
        }
        x8 = 0x200;
        loc_9e0cf0:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        loc_9e0cf4:
        if (x21 != x20) {
            do {
                operator_delete@plt(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (x20 != x21);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 != x8) {
                loc_9e0d18: // loop header
                *(int64_t*)((char*)(arg0) + 0x10) = (x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8));
            }
            loc_9e0d30: // loop header
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == 0) {
                return x0;
            }
            return operator_delete@plt(x0);
        }
        x8 = (int64_t)(x20);
        if (x8 != x8) goto loc_9e0d18;
        goto loc_9e0d30;
        loc_9e0c78: // loop header
        int64_t prev_x10_2 = x10;
        x10 = (int64_t)((x10 + 0x8));
        x12 = (int64_t)(*(int64_t*)((prev_x10_2 + 0x8)));
        goto loc_9e0c7c;
        // 0x9e0c18..0x9e0d68: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x9e1260 (92 bytes, 23 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_9e1260(arg0, *(int64_t*)(arg1));
            sub_9e1260(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x9e1260..0x9e12bc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9e12bc (252 bytes, 63 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e12bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(arg1);
        if (v0_1 != 0) {
            local_0 = 0;
            local_10 = 0;
            sub_14fb0d4(arg0, sp, x8, 1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x9e1330
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (farg0 != 0.0f) {
            local_0 = 34;
            sub_14f8794(x0, sp, 1);
            *(float*)(&local_0) = farg0;
        } else {
            local_0 = 35;
        }
        auto call_6_1 = sub_14f8794();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9e12bc..0x9e13b8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9e13b8 (692 bytes, 173 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e13b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_9e1afc(arg0, arg2);
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 8) != x0) {
            x22 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x38));
            loc_9e1404: // loop header
            return ((int32_t)x22);
        }
        local_50 = 0;
        local_40 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e1604;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_40 | 1));
                if (x22 != 0) goto loc_9e14a8;
                goto loc_9e14b8;
            }
            auto call_10_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_10_1);
            loc_9e14a8:
            memcpy@plt(x24, x23, x22);
            loc_9e14b8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e160c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x22 != 0) goto loc_9e1530;
                goto loc_9e1540;
            }
            auto call_19_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_19_1);
            loc_9e1530:
            memcpy@plt(x24, x23, x22);
            loc_9e1540:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x22 = 0;
        x23 = (int64_t)("%s%d");
        x24 = (int64_t)((arg2 + 1));
        loc_9e156c:
        auto call_24_1 = sub_154772c(arg1, &local_20);
        if (((int32_t)(call_24_1)) != -1) {
            sub_14d5764(x23, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg2) + 0x10)), (((int32_t)x22) + 2), /* sret_x8= */ &local_8);
            if (((local_20) & 1) == 0) {
                local_20 = 0;
            } else {
                *(uint8_t*)(local_30) = 0;
                local_28 = 0;
            }
            sub_5c4644(&local_20, 0);
            goto loc_9e1558;
        }
        auto call_29_1 = sub_9e1994(arg0, arg2);
        *(uint8_t*)(call_29_1) = ((int32_t)x22);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) == 0) goto loc_9e1404;
        operator_delete@plt(local_50);
        goto loc_9e1404;
        loc_9e1558: // loop header
        local_30 = (int64_t)(local_18);
        *(__int128*)(&local_20) = *(__int128*)(&local_8);
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_9e156c;
        loc_9e1604:
        throw_length_error_0x5ac64c(&local_40);
        loc_9e160c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9e13b8..0x9e166c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x9e166c (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_9e16f4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9e16f4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1760;
                        goto loc_9e1764;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_9e1764:
                    return x20;
                }
            }
        }
        loc_9e1760:
        x20 = (int64_t)(arg0);
        goto loc_9e1764;
        // 0x9e166c..0x9e177c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9e177c (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e177c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_9e17c8:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e183c;
                    loc_9e1808: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_9e184c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_9e184c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1854;
                    goto loc_9e1860;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_9e1808;
            loc_9e183c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_9e1870;
            x20 = (int64_t)(x22);
            goto loc_9e17c4;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9e1878:
        return x20;
        loc_9e17c4: // loop header
        x22 = (int64_t)(x8);
        goto loc_9e17c8;
        loc_9e184c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_9e1854:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_9e17c4;
        }
        loc_9e1860:
        *(int64_t*)(arg1) = x22;
        goto loc_9e1878;
        loc_9e1870:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_9e1878;
        // 0x9e177c..0x9e1894: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e1894 (256 bytes, 64 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e1978;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_9e193c;
                goto loc_9e194c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_9e193c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e194c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((x20 + 0x40)) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) - 0x8) = (x20 + 0x40);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_9e1978:
        throw_length_error_0x5ac64c();
        // 0x9e1894..0x9e1994: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9e1994 (360 bytes, 90 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_9e1c0c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9e1ae4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_9e1a58;
                    goto loc_9e1a68;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_9e1a58:
                memcpy@plt(x24, x23, x22);
                loc_9e1a68:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(uint8_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_9e1ae4:
        throw_length_error_0x5ac64c();
        // 0x9e1994..0x9e1afc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x9e1afc (272 bytes, 68 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1afc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_9e1b84;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9e1b84:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1bf0;
                        goto loc_9e1bf4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_9e1bf4:
                    return x20;
                }
            }
        }
        loc_9e1bf0:
        x20 = (int64_t)(arg0);
        goto loc_9e1bf4;
        // 0x9e1afc..0x9e1c0c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x9e1c0c (280 bytes, 70 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_9e1c58:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1ccc;
                    loc_9e1c98: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_9e1cdc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_9e1cdc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_9e1ce4;
                    goto loc_9e1cf0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_9e1c98;
            loc_9e1ccc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_9e1d00;
            x20 = (int64_t)(x22);
            goto loc_9e1c54;
        }
        *(int64_t*)(arg1) = arg0;
        loc_9e1d08:
        return x20;
        loc_9e1c54: // loop header
        x22 = (int64_t)(x8);
        goto loc_9e1c58;
        loc_9e1cdc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_9e1ce4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_9e1c54;
        }
        loc_9e1cf0:
        *(int64_t*)(arg1) = x22;
        goto loc_9e1d08;
        loc_9e1d00:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_9e1d08;
        // 0x9e1c0c..0x9e1d24: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x9e1d24 (492 bytes, 123 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x8 = (int64_t)(((int64_t)((x24 - x19)) >> 3));
            if ((uint64_t)(x8) >= (uint64_t)(2)) {
                x9 = (int64_t)(x19);
                d0 = (double)(0.0);
                do {
                    int64_t prev_x9_3 = x9;
                    x9 = (int64_t)((x9 + 0x8));
                    d0 = (double)((d0 + *(double*)(prev_x9_3)));
                } while (x24 != x9);
                if ((uint64_t)(x19) < (uint64_t)(x24)) {
                    x9 = (int64_t)(x19);
                    x10 = (int64_t)((((uint64_t)((x24 + (~x19))) >> 3) + 1));
                    if ((uint64_t)((((uint64_t)((x24 + (~x9))) >> 3) + 1)) > (uint64_t)(3)) {
                        x9 = (int64_t)((x19 + ((x10 & 0x3ffffffffffffffc) << 3)));
                        x11 = (int64_t)((x10 & 0x3ffffffffffffffc));
                        x12 = (int64_t)((x19 + 16));
                        x13 = (int64_t)((x10 & 0x3ffffffffffffffc));
                        d1 = (double)(simd_splat_f64x2(d0));
                        do {
                            d2 = (double)(simd_fdiv_2d(*(__int128*)((char*)(x12) - 0x10), d1)); // 0x9e1dc4
                            d3 = (double)(simd_fdiv_2d(*(__int128*)(x12), d1)); // 0x9e1dc8
                            *(__int128*)((char*)(x12) - 0x10) = d2;
                            *(__int128*)(x12) = d3;
                            x12 = (int64_t)((x12 + 32));
                            x13 = (int64_t)((x13 - 4));
                        } while (x13 != 0);
                        if (x10 == x11) goto loc_9e1df4;
                    }
                    do {
                        *(double*)(x9) = (*(double*)(x9) / d0);
                        x9 = (int64_t)((x9 + 0x8));
                    } while ((uint64_t)(x9) < (uint64_t)(x24));
                }
                loc_9e1df4:
                local_10 = 0;
                x25 = (int64_t)((x8 - 1));
                if (x25 == 0) goto loc_9e1e50;
                if (((uint64_t)(x25) >> 61) != 0) goto loc_9e1ee8;
                auto call_12_1 = operator_new@plt((x25 << 3));
                auto call_12_2 = memset@plt(call_12_1, 0, (x25 << 3));
                x0 = (int64_t)(call_12_2);
                x21 = (int64_t)(call_12_1);
                x25 = (int64_t)((call_12_1 + (x25 << 3)));
                goto loc_9e1e54;
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x19;
            auto call_13_1 = sub_9e1f10(arg0);
            x0 = (int64_t)(call_13_1);
        }
        loc_9e1eb8:
        return x0;
        loc_9e1e50:
        x21 = 0;
        loc_9e1e54:
        x8 = (int64_t)((x24 - 8));
        if (x8 != x19) {
            *(double*)(x21) = *(double*)(x19);
            d0 = (double)(*(double*)(x19));
            if ((x19 + 0x8) != x8) {
                x8 = (int64_t)((x21 + 8));
                x9 = (int64_t)((x19 + 16));
                do {
                    *(double*)(x8) = (d0 + *(double*)((char*)(x9) - 0x8));
                    x8 = (int64_t)((x8 + 0x8));
                    int64_t prev_x9_18 = x9;
                    x9 = (int64_t)((x9 + 8));
                    d0 = (double)((d0 + *(double*)((char*)(prev_x9_18) - 0x8)));
                } while (x24 != x9);
            }
        }
        *(int64_t*)(arg0) = x21;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != 0) {
            auto call_20_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_20_1);
        }
        goto loc_9e1eb8;
        loc_9e1ee8:
        throw_length_error_0x5ac8b8(sp);
        // 0x9e1d24..0x9e1f10: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9e1f10 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e1f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                if (((uint64_t)(x23) >> 61) != 0) goto loc_9e1fac;
                auto call_3_1 = operator_new@plt(x22);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                x23 = (int64_t)((call_3_1 + (x23 << 3)));
                if (x22 < 1) goto loc_9e1f88;
                auto call_4_1 = memcpy@plt(x21, x19, x22);
                x0 = (int64_t)(call_4_1);
                goto loc_9e1f88;
            }
            x21 = 0;
            x23 = (int64_t)((x23 << 3));
            loc_9e1f88:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        loc_9e200c:
        return x0;
        loc_9e1fac:
        auto call_8_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_8_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_8_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_8_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9e1f10..0x9e2024: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9e2024 (440 bytes, 110 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        double d0 = 0.0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) << 3));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_6 = *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 397) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_3 & 0x7ffffffe) | (*(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_3)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        auto v0_8 = ((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 1) - (((uint64_t)(v0_4) >> 1) * 624));
        *(int64_t*)((char*)(arg1) + 0x1380) = ((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624));
        auto v0_9 = *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) << 3));
        auto v0_10 = ((((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) + 397) - (((uint64_t)(v0_5) >> 1) * 624));
        auto v0_11 = (((-((int32_t)((((int32_t)(*(int64_t*)((char*)(arg1) + (v0_8 << 3)))) & 1)))) & 0x9908b0df) ^ *(int64_t*)((char*)(arg1) + (v0_10 << 3)));
        auto v0_12 = (v0_11 ^ ((uint64_t)(((*(int64_t*)((char*)(arg1) + (v0_8 << 3)) & 0x7ffffffe) | (v0_9 & 0xffffffff80000000))) >> 1));
        *(int64_t*)((char*)(arg1) + (((*(int64_t*)((char*)(arg1) + 0x1380) + 1) - (((uint64_t)(v0_1) >> 1) * 624)) << 3)) = v0_12;
        *(int64_t*)((char*)(arg1) + 0x1380) = v0_8;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg1) + (*(int64_t*)((char*)(arg1) + 0x1380) << 3)));
        if ((*(int64_t*)((char*)(arg2) + 0x8) - x8) != 0) {
            auto v1_1 = ((0x9d2c5680 & (((((uint64_t)(x11) >> 11) & 0xffffffff) ^ x11) << 7)) ^ ((((uint64_t)(x11) >> 11) & 0xffffffff) ^ x11));
            auto v1_2 = ((0x9d2c5680 & (((((uint64_t)(x10) >> 11) & 0xffffffff) ^ x10) << 7)) ^ ((((uint64_t)(x10) >> 11) & 0xffffffff) ^ x10));
            double fv1_3 = ((double)((uint64_t)((((0xefc60000 & (v1_1 << 15)) ^ v1_1) ^ ((uint64_t)(((0xefc60000 & (v1_1 << 15)) ^ v1_1)) >> 18)))));
            double fv1_4 = ((double)((uint64_t)((((0xefc60000 & (v1_2 << 15)) ^ v1_2) ^ ((uint64_t)(((0xefc60000 & (v1_2 << 15)) ^ v1_2)) >> 18)))));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(x8);
            x10 = (int64_t)(((int64_t)(prev_x9_1) >> 3));
            d0 = (double)(((((fv1_3 * 4294967296.0); /* rodata 0x1bc2750: f32x2={0.0f, 30.0f} */) + fv1_4) * simd_pack_f32x2(0.0f, 0.0073242188f) /* rodata 0x1bc2758 */) + 0.0)
            do {
                nzcv = arm64_fcmp_nzcv(d0, *(double*)((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)))); // 0x9e21b8
                auto v2_1 = ((d0 < *(double*)((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)))) ? ((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) : ((x10 - 1) - ((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1)));
                auto v2_2 = ((d0 < *(double*)((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)))) ? x9 : ((x9 + (((int64_t)(((x10 >= 0) ? x10 : (x10 + 1))) >> 1) << 3)) + 0x8));
                x9 = (int64_t)(v2_2);
                x10 = (int64_t)(v2_1);
            } while (x10 != 0);
            goto loc_9e21d0;
        }
        x9 = (int64_t)(x8);
        loc_9e21d0:
        return ((uint64_t)((x9 - x8)) >> 3);
        // 0x9e2024..0x9e21dc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e2320 (324 bytes, 81 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e2390;
            }
        }
        x20 = 0;
        loc_9e2390:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e2420;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e2420;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e2420:
        return x0;
        // 0x9e2320..0x9e2464: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9e2464 (1328 bytes, 332 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 512));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_9e27ec;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_9e25dc;
            loc_9e24c8: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_9e26a8;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_9e26ac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0x1000;
            if (x9 != x8) goto loc_9e25c4;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_9e2b98(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_9e27ec;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_9e24c8;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_9e2788;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_9e2904;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_9e278c;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_9e28a8;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_9e2604;
        }
        x0 = 0;
        loc_9e2604:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        operator_new@plt(0x1000);
        sub_9e2db0(&local_10, &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x8) {
            do {
                sub_9e2fb4(&local_10, (x20 - 8));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != x8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x20) {
            local_20 = (int64_t)((x20 + ((~((x20 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_9e27fc:
        return x0;
        loc_9e25c4:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_9e2994(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_9e27fc;
        loc_9e25dc:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_9e28c4;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_9e26bc;
        }
        x0 = 0;
        loc_9e26bc:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_9e2768;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_9e2778;
            }
            loc_9e2768: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_9e2768;
            loc_9e2778: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_9e27d4;
        }
        loc_9e27d0:
        x24 = (int64_t)(x9);
        loc_9e27d4:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_9e27ec:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_9e27fc;
        loc_9e26a8:
        x8 = (int64_t)(x21);
        loc_9e26ac:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_9e27ec;
        loc_9e2788:
        x0 = 0;
        loc_9e278c:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_9e2828;
            x12 = (int64_t)(x9);
            goto loc_9e2890;
        }
        goto loc_9e27d0;
        loc_9e2828:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_9e2890;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_9e2778;
        loc_9e2890: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_9e2890;
        goto loc_9e2778;
        loc_9e28a8:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_9e28dc: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_9e28c4:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_9e28dc;
        loc_9e2904:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_9e28dc;
        // 0x9e2464..0x9e2994: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x9e2994 (516 bytes, 129 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_9e2a30;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_9e2a34;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_9e2b44;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_9e2a44;
            }
            x0 = 0;
            loc_9e2a44:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_9e2a88;
                x11 = (int64_t)(x9);
                goto loc_9e2aec;
            }
            x23 = (int64_t)(x9);
            loc_9e2b04:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_9e2b1c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_9e2a30:
        x8 = (int64_t)(x22);
        loc_9e2a34:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_9e2b1c;
        loc_9e2a88:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_9e2aec;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_9e2aec: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_9e2aec;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_9e2b04;
        loc_9e2b44:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9e2994..0x9e2b98: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x9e2b98 (536 bytes, 134 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2b98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_9e2c44;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_9e2c48;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_9e2d5c;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_9e2c54;
            }
            x0 = 0;
            loc_9e2c54:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_9e2c9c;
                x10 = (int64_t)(x22);
                goto loc_9e2d00;
            }
            x9 = (int64_t)(x22);
            loc_9e2d18:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_9e2d30:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_9e2c44:
        x22 = (int64_t)(x8);
        loc_9e2c48:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_9e2d30;
        loc_9e2c9c:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_9e2d00;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_9e2d00: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_9e2d00;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_9e2d18;
        loc_9e2d5c:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9e2b98..0x9e2db0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x9e2db0 (516 bytes, 129 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_9e2e4c;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_9e2e50;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_9e2f60;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_9e2e60;
            }
            x0 = 0;
            loc_9e2e60:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_9e2ea4;
                x11 = (int64_t)(x9);
                goto loc_9e2f08;
            }
            x23 = (int64_t)(x9);
            loc_9e2f20:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_9e2f38:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_9e2e4c:
        x8 = (int64_t)(x22);
        loc_9e2e50:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_9e2f38;
        loc_9e2ea4:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_9e2f08;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_9e2f08: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_9e2f08;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_9e2f20;
        loc_9e2f60:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9e2db0..0x9e2fb4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x9e2fb4 (536 bytes, 134 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e2fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_9e3060;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_9e3064;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_9e3178;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_9e3070;
            }
            x0 = 0;
            loc_9e3070:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_9e30b8;
                x10 = (int64_t)(x22);
                goto loc_9e311c;
            }
            x9 = (int64_t)(x22);
            loc_9e3134:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_9e314c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_9e3060:
        x22 = (int64_t)(x8);
        loc_9e3064:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_9e314c;
        loc_9e30b8:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_9e311c;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_9e311c: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_9e311c;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_9e3134;
        loc_9e3178:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x9e2fb4..0x9e31cc: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14fb4e4 (360 bytes, 90 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fb4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x23 = 0;
        sub_14fa7b4(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg2);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x2c));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (((x0) & 1) != 0) {
            if (((int32_t)x8) == 0) goto loc_14fb540;
            x23 = (int64_t)((x21 + 40));
            goto loc_14fb588;
        }
        if (((int32_t)x8) != 0) {
            x19 = (int64_t)((x21 + 40));
        } else {
            x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
            x9 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)((x21 + 0x28));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
                x21 = (int64_t)((x21 + 0x10));
                if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                    auto call_12_1 = sub_807e00(x21, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_12_1);
                    x8 = (int64_t)(*(int32_t*)(x19));
                    x9 = (int64_t)(*(int64_t*)(x21));
                }
            }
            *(uint8_t*)((x9 + x8)) = 132;
        }
        *(int32_t*)(x19) = ((int32_t)((((int32_t)(*(int32_t*)(x19))) + 1)));
        loc_14fb60c:
        return x0;
        loc_14fb540:
        x8 = (int64_t)(*(int32_t*)((x21 + 0x28)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)((x21 + 0x28));
        if (x9 == 0) {
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x10 = (int64_t)((*(int64_t*)((char*)((x21 + 0x10)) + 0x8) - *(int64_t*)((x21 + 0x10))));
            x21 = (int64_t)((x21 + 0x10));
            if ((uint64_t)((*(int64_t*)((char*)(x21) + 0x8) - x9)) <= (uint64_t)(x8)) {
                sub_807e00(x21, ((x8 + 1) - x10));
                x8 = (int64_t)(*(int32_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x21));
            }
        }
        *(uint8_t*)((x9 + x8)) = 131;
        loc_14fb588:
        *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) + 1)));
        sub_14d90fc(sp, arg2);
        sub_14d9294(sp, *(int64_t*)(arg0));
        auto call_9_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_9_3);
        goto loc_14fb60c;
        // 0x14fb4e4..0x14fb64c: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14fc654 (588 bytes, 147 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fc654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4c7b8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c7b8) + (x10 << 2)) + g_data_0x1c4c7b8)))))) { // jump table @ 0x1c4c7b8
                    case 0: case 2: goto loc_14fc710;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fc768;
                    case 8: case 10: goto loc_14fc6c4;
                    case 24: case 30: goto loc_14fc748;
                    case 26: goto loc_14fc790;
                    case 56: case 62: goto loc_14fc728;
                    case 58: goto loc_14fc7b0;
                    default: goto loc_14fc6dc;
                }
                loc_14fc710:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fc71c;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fc71c;
            }
            loc_14fc6dc:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4c8b4) + (x10 << 2)) + g_data_0x1c4c8b4)))))) { // jump table @ 0x1c4c8b4
                    case 0: goto loc_14fc6fc;
                    case 1: goto loc_14fc7d0;
                    case 2: goto loc_14fc7ec;
                    case 3: goto loc_14fc800;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fc768;
                    case 10: goto loc_14fc81c;
                    case 12: goto loc_14fc710;
                    default: goto loc_14fc768;
                }
                loc_14fc6fc:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 != 0) goto loc_14fc860;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                goto loc_14fc858;
            }
        }
        loc_14fc768: // loop header
        return (((int32_t)x20) & 1);
        loc_14fc6c4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        loc_14fc75c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        loc_14fc760: // loop header
        loc_14fc764: // loop header
        x20 = (int64_t)(((nzcv & 4u) == 0u));
        goto loc_14fc768;
        loc_14fc71c:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        goto loc_14fc75c;
        loc_14fc728:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        goto loc_14fc764;
        loc_14fc748:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 5));
        goto loc_14fc75c;
        loc_14fc790:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + x9), 0.0f); // 0x14fc7a8
        goto loc_14fc764;
        loc_14fc7b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x8) + x9), 0.0); // 0x14fc7c8
        goto loc_14fc764;
        loc_14fc7d0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        loc_14fc858:
        x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        loc_14fc860:
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc7ec:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fc878:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)x9)))));
        goto loc_14fc760;
        loc_14fc800:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + ((uint64_t)(uint32_t)(((int32_t)(*(int32_t*)((char*)(x8) + x9)))))));
            goto loc_14fc760;
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
        x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        goto loc_14fc878;
        loc_14fc81c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_38_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(((int32_t)(call_38_3)));
        goto loc_14fc768;
        // 0x14fc654..0x14fc8a0: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // helper @ 0x14fd2a8 (744 bytes, 186 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4cda8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cda8) + (x10 << 2)) + g_data_0x1c4cda8)))))) { // jump table @ 0x1c4cda8
                    case 0: goto loc_14fd364;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fd550;
                    case 2: goto loc_14fd318;
                    case 8: goto loc_14fd384;
                    case 10: goto loc_14fd3a8;
                    case 24: goto loc_14fd3c8;
                    case 26: goto loc_14fd3e8;
                    case 30: goto loc_14fd404;
                    case 56: goto loc_14fd424;
                    case 58: goto loc_14fd464;
                    case 62: goto loc_14fd444;
                    default: goto loc_14fd330;
                }
                loc_14fd364:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fd370;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fd370;
            }
            loc_14fd330:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cea4) + (x10 << 2)) + g_data_0x1c4cea4)))))) { // jump table @ 0x1c4cea4
                    case 0: goto loc_14fd350;
                    case 1: goto loc_14fd484;
                    case 2: goto loc_14fd49c;
                    case 3: goto loc_14fd4b0;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fd550;
                    case 10: goto loc_14fd4c8;
                    case 12: goto loc_14fd364;
                    default: goto loc_14fd550;
                }
                loc_14fd350:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fd504:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fd50c:
                auto call_49_1 = atof@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_49_1);
                s8 = (float)(((float)(call_49_1)));
            }
        }
        loc_14fd550:
        return d8;
        loc_14fd318:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd3bc:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        s8 = (float)(((float)((uint32_t)(((int32_t)x8)))));
        goto loc_14fd550;
        loc_14fd370:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 2)));
        s8 = (float)(((float)((int32_t)(((int32_t)(*(int8_t*)((char*)(x8) + x9)))))));
        goto loc_14fd550;
        loc_14fd384:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 3)));
        s8 = (float)(simd_scvtf(0.0f)); // 0x14fd3a0
        goto loc_14fd550;
        loc_14fd3a8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd3bc;
        loc_14fd3c8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s8 = (float)(simd_scvtf(*(float*)((char*)(x8) + x9))); // 0x14fd3e0
        goto loc_14fd550;
        loc_14fd3e8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s8 = (float)(*(float*)((char*)(x8) + x9));
        goto loc_14fd550;
        loc_14fd404:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s8 = (float)(simd_ucvtf(*(float*)((char*)(x8) + x9))); // 0x14fd41c
        goto loc_14fd550;
        loc_14fd424:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        s8 = (float)(((float)((int64_t)(*(int64_t*)((char*)(x8) + x9)))));
        goto loc_14fd550;
        loc_14fd444:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        s8 = (float)(((float)((uint64_t)(*(int64_t*)((char*)(x8) + x9)))));
        goto loc_14fd550;
        loc_14fd464:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        s8 = (float)(((float)(*(double*)((char*)(x8) + x9))));
        goto loc_14fd550;
        loc_14fd484:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd504;
        }
        goto loc_14fd50c;
        loc_14fd49c:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fd52c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fd534:
        local_0 = 0;
        auto call_52_1 = swscanf@plt((x8 + ((uint32_t)(((int32_t)x9)))), "%", sp);
        x0 = (int64_t)(call_52_1);
        s8 = (float)(*(float*)(&local_0));
        goto loc_14fd550;
        loc_14fd4b0:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd52c;
        }
        goto loc_14fd534;
        loc_14fd4c8:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_46_3 = sub_14d9170(sp);
        auto call_46_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_46_4);
        s8 = (float)(((float)((uint64_t)(call_46_3))));
        goto loc_14fd550;
        // 0x14fd2a8..0x14fd590: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 56 basic blocks (0 unwind)
    }

    // helper @ 0x153bd64 (68 bytes, 17 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bd64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c5253c
                case 0: break;
                case 1: {
                    return (x0 + 4);
                }
                case 2: {
                    return (x0 + 8);
                }
                case 3: {
                    x0 = (int64_t)((x0 + 12));
                    break;
                }
                default: goto loc_153bd8c;
            }
            return x0;
        }
        loc_153bd8c:
        return g_data_0x2599e90;
        // 0x153bd64..0x153bda8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x153bdf4 (132 bytes, 33 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_3 = (((int32_t)(((uint64_t)(v0_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0)))))));
        auto v0_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_5 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_6 = (((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_7 = (((int32_t)(((uint64_t)(v0_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_8 = (((int32_t)(((uint64_t)(v0_5) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 7))) + ((uint32_t)(((int32_t)(v0_3))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 7))) + ((uint32_t)(((int32_t)(v0_6))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 7))) + ((uint32_t)(((int32_t)(v0_7))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 7))) + ((uint32_t)(((int32_t)(v0_8))) >> 31))));
        return;
        // 0x153bdf4..0x153be78: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1544de4 (148 bytes, 37 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1544de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg1) + 0xc) = 0;
        *(uint16_t*)((char*)(arg1) + 0x8) = 0;
        *(double*)((char*)(arg1) + 0x10) = simd_splat_imm(0xffffffff00000000);
        *(uint8_t*)((char*)(arg1) + 0xb) = 1;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x21 = 1;
        if (((int32_t)(((uint64_t)((x9 - x8)) >> 6))) >= 1) {
            x22 = 0;
            x23 = 8;
            do {
                if (*(int64_t*)((char*)(x8) + x23) != 0) {
                    auto call_3_1 = sub_1544de4(arg0);
                    x0 = (int64_t)(call_3_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
                }
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 64));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x9 - x8)) >> 6))))));
        }
        *(uint8_t*)((char*)(arg0) + 0xb1) = ((int32_t)x21);
        return x0;
        // 0x1544de4..0x1544e78: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1544ea8 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1544ea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_1544fc8(arg0, sp);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + 0x18)) + 0x28) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x60)) + 0x18)) + 0x20));
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (((int32_t)((((int32_t)(((uint64_t)(v1_1) >> 3))) * 0xb6db6db7))) <= ((int32_t)x21)) goto loc_1544f58;
            nzcv = arm64_fcmp_nzcv(*(float*)((x1 + 0xc)), ((float)((int32_t)x21))); // 0x1544f20
            x8 = (int64_t)((x1 + 0xc));
            s8 = (float)(((float)((int32_t)x21)));
            if (*(float*)(x8) == s8) goto loc_1544f64;
            if ((((int32_t)x20) & 1) == 0) goto loc_1544f64;
            sub_1544de4(arg0);
            *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
            *(int64_t*)((char*)(arg0) + 0x70) = 0;
            *(int32_t*)((char*)(arg0) + 0x78) = 0;
            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x60) + 12));
            x9 = 1;
            goto loc_1544f70;
        }
        x0 = 0;
        loc_1544f98:
        return x0;
        loc_1544f58:
        *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
        x0 = 0;
        goto loc_1544f98;
        loc_1544f64:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x78), 0.0f); // 0x1544f68
        x9 = (int64_t)((*(float*)((char*)(arg0) + 0x78) == 0.0f));
        loc_1544f70:
        *(uint16_t*)((char*)(arg0) + 0xb2) = 1;
        *(uint16_t*)((char*)(x1) + 0x8) = 0;
        *(float*)(x8) = s8;
        *(int32_t*)((char*)(x1) + 0x10) = 0;
        x0 = 1;
        if (((int32_t)x9) != 0) {
            sub_15452b0(arg0, x1, 0);
            x0 = 1;
        }
        goto loc_1544f98;
        // 0x1544ea8..0x1544fc8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x15452b0 (200 bytes, 50 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15452b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0xc)))))) * (int64_t)(int32_t)(56)));
        auto call_0_2 = sub_1545d94(arg0, arg1, v0_1, *(float*)((char*)(arg1) + 0xc));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((v0_1 + 0x8)));
        x9 = (int64_t)(*(int64_t*)(v0_1));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)((v0_1 + 0x8));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
            x23 = 0;
            x24 = 36;
            do {
                auto v2_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x9) + (x23 << 2)) * x24));
                x2 = (int64_t)(v2_1);
                if (((int32_t)(*(uint8_t*)((char*)(x2) + 0x6))) != 0) {
                    if (*(int64_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8) != 0) {
                        auto call_4_1 = sub_15452b0(arg0);
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)(*(int64_t*)(x22));
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2))))));
        }
        return x0;
        // 0x15452b0..0x1545378: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1545378 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1545378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) != 0) {
            local_0 = 0;
            local_10 = 0;
            auto call_1_1 = sub_1544fc8(arg0, sp);
            if (((call_1_1) & 1) != 0) {
                sub_14cf18c(arg1, /* sret_x8= */ sp);
                auto call_2_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
                x0 = (int64_t)(call_2_2);
                if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) == x0) goto loc_15454a8;
                x22 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
                if (((local_0) & 1) != 0) {
                    loc_1545408: // loop header
                    operator_delete@plt(local_10);
                }
                loc_1545410: // loop header
                if (((int32_t)x22) != -1) {
                    x0 = (int64_t)((arg0 + 72));
                    if (x0 != arg1) {
                        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                        sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v7_1);
                    }
                    goto loc_1545478;
                }
            }
            x0 = 0;
            goto loc_154547c;
        }
        sub_1544fc8(arg0, arg1);
        loc_1545478:
        auto call_11_1 = sub_1544ea8();
        x0 = (int64_t)(call_11_1);
        loc_154547c:
        return (((int32_t)x0) & 1);
        loc_15454a8:
        x22 = -1;
        if (((local_0) & 1) != 0) goto loc_1545408;
        goto loc_1545410;
        // 0x1545378..0x15454e4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x23bd4c0) ---
    //   [0] 0x9d8e14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9d8f84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d9ee8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9da0f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  own implementation (rendered above); introduced by PopAnimRig
    //   [14] 0x9de098  own implementation (rendered above); introduced by PopAnimRig
    //   [15] 0x9de0b8  own implementation (rendered above); introduced by PopAnimRig
    //   [16] 0x9e03b0  own implementation (rendered above); introduced by PopAnimRig
    //   [17] 0x9de1c8  own implementation (rendered above); introduced by PopAnimRig
    //   [18] 0x9de784  own implementation (rendered above); introduced by PopAnimRig
    //   [19] 0x9de944  own implementation (rendered above); introduced by PopAnimRig
    //   [20] 0x5c8d24  own implementation (rendered above); introduced by PopAnimRig
    //   [21] 0x9deb38  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  own implementation (rendered above); introduced by PopAnimRig
    //   [23] 0x9deb48  own implementation (rendered above); introduced by PopAnimRig
    //   [24] 0x9deb4c  own implementation (rendered above); introduced by PopAnimRig
    //   [25] 0x9deb50  own implementation (rendered above); introduced by PopAnimRig
    //   [26] 0x9debb4  own implementation (rendered above); introduced by PopAnimRig
    //   [27] 0x9debb8  own implementation (rendered above); introduced by PopAnimRig
    //   [28] 0x9debbc  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  own implementation (rendered above); introduced by PopAnimRig
    //   [30] 0x9e07f8  own implementation (rendered above); introduced by PopAnimRig
    //   [31] 0x9e07f0  own implementation (rendered above); introduced by PopAnimRig
};
