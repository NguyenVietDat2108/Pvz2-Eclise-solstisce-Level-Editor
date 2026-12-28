// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayPAM | VTable: 0x2429528 (16 virtual slots) | type_info 0x24295b0 | sizeof: 0xa8 (168 bytes)
// C++ name: PlayPAM
// Inheritance (RTTI primary bases): PlayPAM -> AnimationController -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayPAM : public AnimationController {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_startTime; // +0x10 (AnimationController :: float)
    float m_endTime; // +0x14 (AnimationController :: float)
    float m_duration; // +0x18 (AnimationController :: float, default=0)
    bool m_deleteOnEnd; // +0x1c (AnimationController :: bool, default=true)
    void* m_description; // +0x20 (AnimationController :: std::string, default="AnimationController")
    char* m_description_data; // +0x30 (AnimationController::m_description.__data_ :: char*)
    int32_t m_state; // +0x38 (PlayPAM :: long)
    int64_t m_animStoppedDelegate; // +0x40 (PlayPAM :: RtReflectionDelegateBase)
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t m_pos; // +0x98 (PlayPAM :: Point, default={"mX":0,"mY":0})
    uint64_t m_popAnimRig; // +0xa0 (PlayPAM :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xd26c04 (104 bytes, 26 instructions)
    // strings: ["PlayPAM"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583c90) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("PlayPAM", call_1_2, &PlayPAM_construct_0xd26c6c);
            PlayPAM_registerClass_0xd26cac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        }
        return x0;
        // 0xd26c04..0xd26c6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd26e44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd26e44..0xd26e4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd28c04 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlayPAM;
        RtWeakPtr_Reset_0x14d9154(&this->m_popAnimRig);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_animStoppedDelegate);
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd28c04..0xd28c74: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd28c74 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlayPAM;
        RtWeakPtr_Reset_0x14d9154(&this->m_popAnimRig);
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_animStoppedDelegate);
        this->vtable = &vtable_AnimationController;
        if (((this->m_description) & 1) != 0) {
            operator_delete@plt(this->m_description_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd28c74..0xd28cec: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xd28cec (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        AnimationController_vfunc_12_0x1444ab8(this);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_popAnimRig);
        x19 = (int64_t)(&this->m_popAnimRig);
        if (((call_0_2) & 1) != 0) {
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
        // 0xd28cec..0xd28e44: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // vtable[14] @ 0xd28e44 (740 bytes, 185 instructions)
    // strings: ["animation","onAnimDone"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_state);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) != 1) {
            if (((int32_t)x8) != 0) goto loc_d2905c;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &this->m_popAnimRig, /* sret_x8= */ &local_28);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x20 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_d28f10;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_d28f10;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x20 = (int64_t)(call_4_1);
            goto loc_d28f14;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_popAnimRig);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_19_1 = sub_9dcc10(x19, farg0, ((TimeMgr*)(x20))->m_deltaTime);
        x0 = (int64_t)(call_19_1);
        loc_d2905c:
        return x0;
        loc_d28f10:
        x20 = 0;
        loc_d28f14:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        std::string sso_28 = "animation";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimDone";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(x20, &sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_13_2);
        this->m_state = 1;
        goto loc_d2905c;
        // 0xd28e44..0xd29128: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // vtable[15] @ 0xd27450 (160 bytes, 40 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(arg1);
        if (((int32_t)(x0->m_state)) == 1) {
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd274f0);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
            auto call_1_1 = sub_135a5cc(x8, 700000, &local_8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd27450..0xd274f0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5f59c0 (280 bytes, 70 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f59c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_AnimationController;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(arg0) + 0x10) + farg0);
        *(float*)((char*)(arg0) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(sp);
        x20 = (int64_t)((arg0 + 0x20));
        if (x20 != x8) {
            auto call_1_1 = sub_5afa28(arg0, (x8 | 1), 19);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5f59c0..0x5f5ad8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xd26b9c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto PlayPAM_getRtClass_0xd26b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583c90) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("PlayPAM", call_1_2, &PlayPAM_construct_0xd26c6c);
            PlayPAM_registerClass_0xd26cac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        }
        return x0;
        // 0xd26b9c..0xd26c04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd26c6c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto PlayPAM_construct_0xd26c6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_d26d6c();
        return call_0_1;
        // 0xd26c6c..0xd26cac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd26cac (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto PlayPAM_registerClass_0xd26cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 14;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &PlayPAM_buildSymbols_0xd26e4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd26cac..0xd26d6c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd26d6c (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d26d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5f59c0(arg0, 1, 0.0f);
        *(int64_t*)(arg0) = &vtable_PlayPAM;
        sub_14d90e4((arg0 + 0x40), 0);
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x30) = 0;
        *(int32_t*)((char*)((arg0 + 0x48)) + 0x38) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x18) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) + 0x48) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x50) = 0;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x48) + 88));
        return call_0_3;
        // 0xd26d6c..0xd26e44: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xd26e4c (1540 bytes, 385 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto PlayPAM_buildSymbols_0xd26e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583c90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc90) = call_1_1;
            auto call_1_2 = AnimationController_getRtClass_0x14444ec();
            call_1_1->vfunc_8("PlayPAM", call_1_2, &PlayPAM_construct_0xd26c6c);
            PlayPAM_registerClass_0xd26cac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc90) = call_3_1;
            auto call_3_2 = AnimationController_getRtClass_0x14444ec();
            call_3_1->vfunc_8("PlayPAM", call_3_2, &PlayPAM_construct_0xd26c6c);
            PlayPAM_registerClass_0xd26cac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "AnimationController";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x65746174735f6d;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 56, vcall_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_animStoppedDelegate";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 64, call_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_48 = 0;
        local_20 = 0;
        local_28 = 0;
        local_50 = 0;
        local_40 = 10;
        local_41 = 0x6f705f6d;
        local_30 = 0;
        local_20 = 10;
        auto call_12_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 152, call_12_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 24;
        local_8 = 0;
        local_8 = 38;
        local_30 = 0;
        std::string sso_20 = "m_popAnimRig";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 160, x21);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583ce0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d2722c: // loop header
            sso_40 = "onAnimDone";
            auto vcall_23_1 = arg0->vfunc_7(2, 0);
            sso_20 = "const std::string&";
            auto call_23_2 = sub_709e68(arg0, &sso_20);
            auto call_23_3 = sub_161be6c(arg0, 6, arg1, vcall_23_1, 1, call_23_2);
            auto vcall_23_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2583cb0, call_23_3, 0);
            x0 = (int64_t)(vcall_23_4);
            return x0;
        }
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2583ce0);
        if (((int32_t)(call_29_1)) == 0) goto loc_d2722c;
        *(int32_t*)((char*)(g_data_0x2583cb0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2583cb0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2583cb0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd29170);
        *(int64_t*)(g_data_0x2583cb0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2583cb0) + 0x28) = g_data_0xd29320;
        __cxa_guard_release@plt(g_data_0x2583ce0);
        goto loc_d2722c;
        // 0xd26e4c..0xd27450: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0xd274f0 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d274f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 160), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_d27564;
            }
        }
        x20 = 0;
        loc_d27564:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_9dcc7c(x20, arg1);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xd274f0..0xd275b8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd29170 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d29170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) == 1) {
            *(int32_t*)((char*)(arg0) + 0x38) = 2;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 160));
            sub_8aeb28(x20);
            auto call_5_3 = sub_14d9170((arg0 + 64));
            x0 = (int64_t)(call_5_3);
            x20 = (int64_t)((arg0 + 64));
            if (x0 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_10_1);
                if (x21 != 0) {
                    sub_70ac70(x20);
                    std::string sso_0 = "animation";
                    auto vcall_11_2 = ((RtObject*)((arg0 + 96)))->vfunc_17(sp);
                    x0 = (int64_t)(vcall_11_2);
                }
            }
        }
        return x0;
        // 0xd29170..0xd29320: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xd29320 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d29320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd29320..0xd2933c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd2933c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d2933c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd2933c..0xd29358: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2429528) ---
    //   [0] 0xd26c04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd26e44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd28c04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd28c74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xd28cec  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5f5338  inherited, implemented by AnimationController; introduced by AnimationController
    //   [14] 0xd28e44  own implementation (rendered above); introduced by AnimationController
    //   [15] 0xd27450  own implementation (rendered above); introduced by AnimationController
};
