// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieWithPushingActionAnimRig | VTable: 0x2424220 (69 virtual slots) | type_info 0x2424c90 | sizeof: 0x350 (848 bytes)
// C++ name: ZombieWithPushingActionAnimRig
// Inheritance (RTTI primary bases): ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2424458 (offset_to_top -16, 6 slots): 0xcee080, 0xcee088, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieWithPushingActionAnimRig : public ZombieAnimRig {
public:
    // Member Fields (43 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_saturation; // +0x18 (PopAnimRig :: float)
    uint64_t m_selfPtr; // +0x28 (PopAnimRig :: RtWeakPtr<RtObject>)
    int32_t m_activeAnim; // +0x30 (PopAnimRig :: long, default=-1)
    void* m_activeAnimBaseLabel; // +0x38 (PopAnimRig :: std::string, default="")
    int32_t m_activeAnimPlayStyle; // +0x50 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimSeqEndCount; // +0x54 (PopAnimRig :: long, default=0)
    int64_t m_animRandomDistribution; // +0x58 (PopAnimRig :: std::vector<long>, default=[])
    int32_t m_activeAnimSelectMethod; // +0x70 (PopAnimRig :: long, default=0)
    int32_t m_activeAnimLastPlayedVariation; // +0x74 (PopAnimRig :: long, default=-1)
    uint64_t m_audioObject; // +0x78 (PopAnimRig :: RtWeakPtr<RtObject>)
    bool m_manageDeletion; // +0x80 (PopAnimRig :: bool, default=false)
    bool m_mirrorX; // +0x81 (PopAnimRig :: bool)
    bool m_disabled; // +0x82 (PopAnimRig :: bool)
    bool m_useShaderOverrideColor; // +0x83 (PopAnimRig :: bool, default=false)
    int64_t m_shaderOverrideColor; // +0x88 (PopAnimRig :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    int64_t m_serialOnAnimStopped; // +0x138 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnLoopingAnimContinued; // +0x190 (PopAnimRig :: RtReflectionDelegateBase)
    int64_t m_serialOnPopAnimCommand; // +0x1e8 (PopAnimRig :: RtReflectionDelegateBase)
    bool m_registeredInAudioMgr; // +0x240 (PopAnimRig :: bool)
    int32_t m_state; // +0x24c (ZombieAnimRig :: long)
    void* m_groundTrackName; // +0x250 (ZombieAnimRig :: std::string, default="")
    char* m_groundTrackName_data; // +0x260 (ZombieAnimRig::m_groundTrackName.__data_ :: char*)
    float m_lastGroundTrackOffset; // +0x268 (ZombieAnimRig :: float)
    float m_desiredVelocity; // +0x26c (ZombieAnimRig :: float)
    float m_animRateModifier; // +0x270 (ZombieAnimRig :: float)
    float m_needsToDieRequestedTime; // +0x274 (ZombieAnimRig :: float)
    bool m_readyToDie; // +0x278 (ZombieAnimRig :: bool)
    void* m_zombieType; // +0x280 (ZombieAnimRig :: std::string, default="")
    char* m_zombieType_data; // +0x290 (ZombieAnimRig::m_zombieType.__data_ :: char*)
    int64_t m_pushingActionOnLoopingAnimContinued; // +0x298 (ZombieWithPushingActionAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    __int128 u8_2c0; // +0x2c0
    int64_t ptr_2e0; // +0x2e0
    uint8_t u8_2e8; // +0x2e8
    int64_t m_pushingActionOnAnimStopped; // +0x2f0 (ZombieWithPushingActionAnimRig :: RtReflectionDelegateBase)
    uint8_t u8_2f8; // +0x2f8
    int64_t ptr_308; // +0x308
    int64_t ptr_338; // +0x338
    uint8_t u8_340; // +0x340
    bool m_startPush; // +0x348 (ZombieWithPushingActionAnimRig :: bool, default=false)

    // vtable[0] @ 0xcece08 (104 bytes, 26 instructions)
    // strings: ["ZombieWithPushingActionAnimRig"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830c8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieWithPushingActionAnimRig", call_1_2, &ZombieWithPushingActionAnimRig_construct_0xcece70);
            ZombieWithPushingActionAnimRig_registerClass_0xceceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        }
        return x0;
        // 0xcece08..0xcece70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcecf90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcecf90..0xcecf98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc039f0 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieWithPushingActionAnimRig;
        this->ptr_10 = (&vtable_ZombieWithPushingActionAnimRig + 584);
        if (((this->u8_2f8) & 1) != 0) {
            operator_delete@plt(this->ptr_308);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_pushingActionOnAnimStopped);
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2b0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_pushingActionOnLoopingAnimContinued);
        this->vtable = &vtable_ZombieAnimRig;
        this->ptr_10 = (&vtable_ZombieAnimRig + 568);
        if (((this->m_zombieType) & 1) != 0) {
            operator_delete@plt(this->m_zombieType_data);
        }
        if (((this->m_groundTrackName) & 1) != 0) {
            operator_delete@plt(this->m_groundTrackName_data);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xc039f0..0xc03a90: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcee05c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0(this);
        return operator_delete@plt(this);
        // 0xcee05c..0xcee080: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xcedbbc (172 bytes, 43 instructions)
    // strings: ["ice_block_full"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ZombieAnimRig_vfunc_21_0x8de104(this);
        std::string sso_0 = "ice_block_full";
        auto call_0_2 = sub_9db8d0(this, sp, 0);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xcedbbc..0xcedc68: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[33] @ 0xced694 (432 bytes, 108 instructions)
    // strings: ["onAnimContinued"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        RtWeakPtr_CopyAssign_0x14d920c(&this->m_pushingActionOnLoopingAnimContinued);
        x19 = (int64_t)(this);
        if (&x19->m_pushingActionOnLoopingAnimContinued != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((this + 672), v1_1, v1_2);
        }
        *(__int128*)((this + 716)) = *(__int128*)((char*)(arg1) + 0x34);
        this->u8_2c0 = *(__int128*)((char*)(arg1) + 0x28);
        this->ptr_2e0 = *(int64_t*)((char*)(arg1) + 0x48);
        this->u8_2e8 = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        auto call_2_5 = ZombieAnimRig_vfunc_33_0x8dc460(this, &local_30);
        x19 = (int64_t)(((int32_t)(call_2_5)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return (((int32_t)x19) & 1);
        // 0xced694..0xced844: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[67] @ 0xced844 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c(&this->m_pushingActionOnAnimStopped);
        x0 = (int64_t)(call_0_1);
        if (&this->m_pushingActionOnAnimStopped != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((this + 760), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((this + 804)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((this + 792)) = *(__int128*)((char*)(arg1) + 0x28);
        this->ptr_338 = *(int64_t*)((char*)(arg1) + 0x48);
        this->m_startPush = 1;
        this->u8_340 = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xced844..0xced8d4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[68] @ 0xced8d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_startPush = 0;
        return;
        // 0xced8d4..0xced8dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xcecda0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombieWithPushingActionAnimRig_getRtClass_0xcecda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25830c8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieWithPushingActionAnimRig", call_1_2, &ZombieWithPushingActionAnimRig_construct_0xcece70);
            ZombieWithPushingActionAnimRig_registerClass_0xceceb0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        }
        return x0;
        // 0xcecda0..0xcece08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcece70 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto ZombieWithPushingActionAnimRig_construct_0xcece70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(848);
        sub_ced544();
        return call_0_1;
        // 0xcece70..0xceceb0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xceceb0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombieWithPushingActionAnimRig_registerClass_0xceceb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieWithPushingActionAnimRig") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieWithPushingActionAnimRig");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieWithPushingActionAnimRig_buildSymbols_0xcecf98, 848, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xceceb0..0xcecf90: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcecf98 (1452 bytes, 363 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto ZombieWithPushingActionAnimRig_buildSymbols_0xcecf98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_29 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25830c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xc8) = call_1_1;
            auto call_1_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_1_1->vfunc_8("ZombieWithPushingActionAnimRig", call_1_2, &ZombieWithPushingActionAnimRig_construct_0xcece70);
            ZombieWithPushingActionAnimRig_registerClass_0xceceb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xc8) = call_3_1;
            auto call_3_2 = ZombieAnimRig_getRtClass_0x8dbb08();
            call_3_1->vfunc_8("ZombieWithPushingActionAnimRig", call_3_2, &ZombieWithPushingActionAnimRig_construct_0xcece70);
            ZombieWithPushingActionAnimRig_registerClass_0xceceb0();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "ZombieAnimRig";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(48);
        local_70 = (int64_t)(call_6_2);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("m_pushingActionOnLoopingAnimContinued") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("m_pushingActionOnLoopingAnimContinued");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("m_pushingActionOnLoopingAnimContinued") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_6_3 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_3);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_3) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_6_3) + 0x18) = 0;
        auto call_6_4 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 664, call_6_4);
        x21 = (int64_t)(*(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_10_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        local_40 = 0;
        local_48 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("m_pushingActionOnAnimStopped") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("m_pushingActionOnAnimStopped");
        local_50 = 0;
        auto call_10_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_2);
        *(int64_t*)((char*)(call_10_2) + 0x10) = x21;
        *(uint8_t*)((char*)(call_10_2) + 0x18) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_10_2) = *(__int128*)(&local_0);
        auto call_10_3 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &local_60, 752, call_10_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_startPush";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 840, vcall_14_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583138), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ced2cc: // loop header
            sso_60 = "onAnimContinued";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 36;
            *(__int128*)(&local_10) = *(__int128*)("const std::string&");
            std::string sso_40 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, &sso_40);
            local_28 = 0;
            local_38 = 0;
            local_28 = 36;
            *(__int128*)(&local_29) = *(__int128*)(&local_10);
            auto call_17_3 = sub_709e68(arg0, &local_28);
            arg0->vfunc_7(6, 4);
            auto call_17_5 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 3, call_17_2, call_17_3);
            auto vcall_17_6 = arg0->vfunc_15(arg1, &sso_60, g_data_0x2583108, call_17_5, 0);
            x0 = (int64_t)(vcall_17_6);
            if (((local_28) & 1) == 0) {
                if (((local_40) & 1) != 0) goto loc_ced438;
                loc_ced3ec: // loop header
                loc_ced3fc: // loop header
                return x0;
            }
            auto call_23_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_23_1);
            if (((local_40) & 1) == 0) goto loc_ced3ec;
            loc_ced438:
            auto call_24_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_24_1);
            if (((local_60) & 1) != 0) goto loc_ced3f4;
            goto loc_ced3fc;
        }
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2583138);
        if (((int32_t)(call_26_1)) == 0) goto loc_ced2cc;
        *(int32_t*)((char*)(g_data_0x2583108) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2583108) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2583108) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xced8dc);
        *(int64_t*)(g_data_0x2583108) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2583108) + 0x28) = g_data_0xcee0cc;
        __cxa_guard_release@plt(g_data_0x2583138);
        goto loc_ced2cc;
        // 0xcecf98..0xced544: 363 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (6 unwind)
    }

    // helper @ 0xced544 (336 bytes, 84 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ced544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9d9c4c(arg0);
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 648)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x280) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieWithPushingActionAnimRig;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieWithPushingActionAnimRig + 584);
        sub_14d90e4((arg0 + 664), 0);
        *(int64_t*)((char*)(arg0) + 0x2a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        *(int32_t*)((char*)(arg0) + 0x2d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x2e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x2b8) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        auto call_0_3 = sub_14d90e4((arg0 + 752), 0);
        *(int64_t*)((char*)(arg0) + 0x300) = 0;
        *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        *(int64_t*)((char*)(arg0) + 0x328) = 0;
        *(int64_t*)((char*)(arg0) + 0x320) = 0;
        *(int32_t*)((char*)(arg0) + 0x330) = 0;
        *(int64_t*)((char*)(arg0) + 0x318) = 0;
        *(uint8_t*)((char*)(arg0) + 0x340) = 0;
        *(int64_t*)((char*)(arg0) + 0x310) = &vtable_Sexy_Delegate1_std_string_const;
        *(uint8_t*)((char*)(arg0) + 0x348) = 0;
        return call_0_3;
        // 0xced544..0xced694: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xced8dc (736 bytes, 184 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ced8dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (v0_1 == 4) {
            if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1))))) == 0x6b6c6177) {
                sub_9e21dc((arg0 + 664));
                auto call_2_2 = sub_14d9170((arg0 + 664));
                x0 = (int64_t)(call_2_2);
                x23 = (int64_t)((arg0 + 664));
                if (x0 != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    x0 = (int64_t)(call_7_1);
                    if (x24 != 0) {
                        sub_9e21dc(x23);
                        auto vcall_8_2 = ((RtObject*)((arg0 + 696)))->vfunc_92(arg1, arg2, ((int32_t)x20));
                        x0 = (int64_t)(vcall_8_2);
                    }
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x348))) != 0) {
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 8;
                    sub_14d90fc(&local_20, (arg0 + 752));
                    local_38 = 0;
                    local_28 = 0;
                    x0 = (int64_t)(((char*)(&local_20) + 8));
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2f8))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 760)) + 0x10);
                        *(__int128*)(x0) = *(__int128*)((arg0 + 760));
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x300));
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_cedb54;
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x308));
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_28 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((x0 + 1));
                            if (x20 != 0) goto loc_ceda98;
                            goto loc_cedaa8;
                        }
                        auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_28 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_16_1);
                        loc_ceda98:
                        memcpy@plt(x22, x21, x20);
                        loc_cedaa8:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                    }
                    *(__int128*)(&local_54) = *(__int128*)((arg0 + 804));
                    *(__int128*)(&local_48) = *(__int128*)((arg0 + 792));
                    ((auto(*)(...))(x24))(arg0, &local_8, 0, &local_20);
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                    auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_21_1);
                    if (((local_8) & 1) != 0) {
                        auto call_22_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_22_1);
                    }
                    *(uint8_t*)((char*)(arg0) + 0x348) = 0;
                }
            }
        }
        return x0;
        loc_cedb54:
        throw_length_error_0x5ac64c();
        // 0xced8dc..0xcedbbc: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0xcee080 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto ZombieWithPushingActionAnimRig_0x10_vfunc_0_0xcee080(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        // 0xcee080..0xcee088: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcee088 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto ZombieWithPushingActionAnimRig_0x10_vfunc_1_0xcee088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithPushingActionAnimRig_vfunc_2_0xc039f0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xcee088..0xcee0b0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcee0cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cee0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xcee0cc..0xcee0e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (69 slots of 0x2424220) ---
    //   [0] 0xcece08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcecf90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc039f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xcee05c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xcedbbc  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x8de394  inherited, implemented by ZombieAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x8dc27c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [33] 0xced694  own implementation (rendered above); introduced by ZombieAnimRig
    //   [34] 0x8dc7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [35] 0x8dca58  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [36] 0x8dcb30  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [37] 0x8dcd1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [38] 0x8dce60  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [39] 0x8dcedc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [40] 0x8dd56c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [41] 0x8dd628  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [42] 0x8dd7a8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [43] 0x8dd83c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [44] 0x8dd8b4  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [45] 0x8dd2d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [46] 0x8dd38c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [47] 0x8dd4d0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [48] 0x8dd4c8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [49] 0x8dd90c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [50] 0x675468  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [51] 0x67546c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [52] 0x675474  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [53] 0x8de26c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [54] 0x5dba1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [55] 0x8ddd64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [56] 0x8dddd0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [57] 0x8dde3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [58] 0x8ddea8  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [59] 0x8ddecc  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [60] 0x8ddef0  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [61] 0x8ddf1c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [62] 0x8ddf3c  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [63] 0x8ddf64  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [64] 0x8ddf84  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [65] 0x8ddfac  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [66] 0x5dba20  inherited, implemented by ZombieAnimRig; introduced by ZombieAnimRig
    //   [67] 0xced844  own implementation (rendered above); introduced by ZombieWithPushingActionAnimRig
    //   [68] 0xced8d4  own implementation (rendered above); introduced by ZombieWithPushingActionAnimRig
};
