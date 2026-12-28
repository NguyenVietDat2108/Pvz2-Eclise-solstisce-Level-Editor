// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionTutorialBase | VTable: 0x2389fc0 (23 virtual slots) | type_info 0x238a0b0 | sizeof: 0x40 (64 bytes)
// C++ name: VaseBreakerFlowActionTutorialBase
// Inheritance (RTTI primary bases): VaseBreakerFlowActionTutorialBase -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238a088 (offset_to_top -16, 5 slots): 0x6ba490, 0x6ba4f8, 0x6b59d4, 0x6b5a3c, 0x6b60a0
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionTutorialBase : public VaseBreakerFlowAction {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    int32_t m_currentState_VaseBreakerTutorialState; // +0x30 (VaseBreakerFlowActionTutorialBase :: long)
    float m_stateTimer; // +0x34 (VaseBreakerFlowActionTutorialBase :: float, default=0)
    uint64_t m_bouncingArrow; // +0x38 (VaseBreakerFlowActionTutorialBase :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x6b5120 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionTutorialBase"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d458) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_1_2, &VaseBreakerFlowActionTutorialBase_construct_0x6b5188);
            VaseBreakerFlowActionTutorialBase_registerClass_0x6b51c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
        }
        return x0;
        // 0x6b5120..0x6b5188: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6b52a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6b52a8..0x6b52b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ba368 (104 bytes, 26 instructions)
    // strings: [" Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6ba368..0x6ba3d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ba3d0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // strings: [" Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6ba3d0..0x6ba440: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6b5728 (304 bytes, 76 instructions)
    // strings: ["ܭk","ܭk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6b5858);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14dc, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6b58c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14e8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6b58c0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_BasePowerup);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x8e14e4, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x6b5728..0x6b5858: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6b5970 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_currentState_VaseBreakerTutorialState = -1;
        return;
        // 0x6b5970..0x6b597c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6b5980 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(this->m_currentState_VaseBreakerTutorialState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_22(x1, 3) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
        }
        this->m_currentState_VaseBreakerTutorialState = 0;
        return this->vfunc_22(0, 1) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
        // 0x6b5980..0x6b59d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6b5a28 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_22(this->m_currentState_VaseBreakerTutorialState, 2) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
        // 0x6b5a28..0x6b5a3c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6b5a50 (604 bytes, 151 instructions)
    // strings: ["UIPowerupHolder"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_bouncingArrow);
        x19 = (int64_t)(&this->m_bouncingArrow);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_6_4 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_6_5 = sub_6b5cac(call_6_4, 0);
        sub_6b5da4(call_6_5, 1);
        std::string sso_0 = "UIPowerupHolder";
        auto call_6_7 = sub_5beb44(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_6_7 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_5bfbbc(x19, 0);
        auto call_12_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0x6b5a50..0x6b5cac: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // vtable[16] @ 0x6b597c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6b597c..0x6b5980: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x6ba440 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6ba440..0x6ba444: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x6ba444 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ba444..0x6ba44c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x6ba44c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x6ba44c..0x6ba458: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x6ba458 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x6ba458..0x6ba474: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x6ba474 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x6ba474..0x6ba490: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x6b60a8 (1904 bytes, 476 instructions)
    // strings: ["UIPowerupHolder"]
    // floats: [5,25,3]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 0) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 4) goto loc_6b66cc;
                if (((int32_t)x2) == 2) goto loc_6b652c;
                if (((int32_t)x2) != 1) goto loc_6b66cc;
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_stateTimer = ((TimeMgr*)(x20))->m_curTime;
                sub_6b5da4(x0, 0);
                this->vfunc_21(/* sret_x8= */ &local_8) /* VaseBreakerFlowActionTutorialBase::vfunc_21 */;
                sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, 9, 0);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
                if (x20 == 0) {
                    auto call_10_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                    *(int64_t*)((call_10_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x21) + 0x478) = call_10_1;
                    *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
                    *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_PowerupType;
                    *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                    *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
                    x20 = (int64_t)(call_10_1);
                }
                this->vfunc_19(/* sret_x8= */ &local_8) /* VaseBreakerFlowActionTutorialBase::vfunc_19 */;
                auto call_11_2 = sub_6bafe4((x20 + 8), &local_8);
                x19 = (int64_t)(call_11_2);
                if ((x20 + 16) == x19) goto loc_6b6640;
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x19 + 56));
                goto loc_6b6648;
            }
            if (((int32_t)x2) == 3) goto loc_6b650c;
            if (((int32_t)x2) != 1) goto loc_6b66cc;
            std::string sso_8 = "UIPowerupHolder";
            auto call_15_1 = sub_5beb44(&sso_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_15_1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_30, /* sret_x8= */ &local_8);
            auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_17_1);
            if (((call_17_3) & 1) != 0) goto loc_6b659c;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_6b659c;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x20 = (int64_t)(call_19_1);
            goto loc_6b65a0;
        }
        if (((int32_t)x2) == 1) {
            sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_21_2 = Effect_BouncingArrow_getRtClass_0x1040f64();
            auto call_21_3 = sub_8ae4cc(call_21_2, 75, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_21_3 + 8));
            sub_14d90fc(&local_8, &local_30);
            sub_14d91c8(&this->m_bouncingArrow, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)(call_21_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_bouncingArrow);
            sub_1041718(x21, 5.0f, 25.0f);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x256d430, /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_1041710(x21, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ac4638(x20, 0);
            x1 = (int64_t)(this->m_currentState_VaseBreakerTutorialState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_22(x1, 3) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
            }
            this->m_currentState_VaseBreakerTutorialState = 1;
            this->vfunc_22(1, 1) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
            auto vcall_35_2 = this->vfunc_17() /* VaseBreakerFlowActionTutorialBase::vfunc_17 */;
            x0 = (int64_t)(vcall_35_2);
        }
        loc_6b66cc:
        return x0;
        loc_6b650c:
        sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_36_2 = sub_6b6e74(this);
        x0 = (int64_t)(call_36_2);
        goto loc_6b66cc;
        loc_6b652c:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer), 3.0f); // 0x6b6578
        if ((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer) > 3.0f) {
            auto vcall_40_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            this->m_runnableActionState = 2;
            x0 = (int64_t)(vcall_40_1);
        }
        goto loc_6b66cc;
        loc_6b659c:
        x20 = 0;
        loc_6b65a0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_42_2 = sub_5bfbbc(x20, 1);
        auto call_42_3 = sub_6b5cac(call_42_2, 1);
        sub_6b5da4(call_42_3, 0);
        this->vfunc_19(/* sret_x8= */ &local_8) /* VaseBreakerFlowActionTutorialBase::vfunc_19 */;
        sub_6b6818(this, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        this->vfunc_20(/* sret_x8= */ &local_8) /* VaseBreakerFlowActionTutorialBase::vfunc_20 */;
        sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, 10, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_6b66c4:
        auto call_54_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_54_1);
        goto loc_6b66cc;
        loc_6b6640:
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        loc_6b6648:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_8bf6fc();
        x20 = (int64_t)(call_49_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_1245e5c(x19, (x20 + 160));
        goto loc_6b66c4;
        // 0x6b60a8..0x6b6818: 476 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 95 basic blocks (22 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b50b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionTutorialBase_getRtClass_0x6b50b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d458) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_1_2, &VaseBreakerFlowActionTutorialBase_construct_0x6b5188);
            VaseBreakerFlowActionTutorialBase_registerClass_0x6b51c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
        }
        return x0;
        // 0x6b50b8..0x6b5120: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6b5188 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionTutorialBase_construct_0x6b5188(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_6b5660();
        return call_0_1;
        // 0x6b5188..0x6b51c8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6b51c8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionTutorialBase_registerClass_0x6b51c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 101;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionTutorialBase");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionTutorialBase") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionTutorialBase_buildSymbols_0x6b52b0, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b51c8..0x6b52a8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6b52b0 (944 bytes, 236 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionTutorialBase_buildSymbols_0x6b52b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x458) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_1_2, &VaseBreakerFlowActionTutorialBase_construct_0x6b5188);
            VaseBreakerFlowActionTutorialBase_registerClass_0x6b51c8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x458) = call_3_1;
            auto call_3_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_3_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_3_2, &VaseBreakerFlowActionTutorialBase_construct_0x6b5188);
            VaseBreakerFlowActionTutorialBase_registerClass_0x6b51c8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "VaseBreakerFlowAction";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1f) = *(int64_t*)((char*)("m_currentState_VaseBreakerTutorialState") + 0x1f);
        *(__int128*)(call_6_2) = *(__int128*)("m_currentState_VaseBreakerTutorialState");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("m_currentState_VaseBreakerTutorialState") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x27) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 48, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_stateTimer";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_8_1);
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_0 = 38;
        std::string sso_18 = "m_bouncingArrow";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 56, x21);
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0x6b52b0..0x6b5660: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x6b5660 (200 bytes, 50 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b5660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)(arg0) = &vtable_VaseBreakerFlowActionTutorialBase;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        return call_0_4;
        // 0x6b5660..0x6b5728: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x6b5858 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b5858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == 1) {
            arg0->vfunc_22(1, 3);
            *(int32_t*)((char*)(arg0) + 0x30) = 2;
            return arg0->vfunc_22(2, 1);
        }
        return x0;
        // 0x6b5858..0x6b58c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6b58c0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b58c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == 2) {
            auto vcall_1_1 = arg0->vfunc_18();
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            if (((vcall_1_1) & 1) == 0) goto loc_6b5930;
            if ((nzcv & 4u) == 0u) {
                arg0->vfunc_22(x1, 3);
            }
            *(int32_t*)((char*)(arg0) + 0x30) = 3;
            x1 = 3;
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_6b5958;
        }
        return x0;
        loc_6b5930:
        if ((nzcv & 4u) == 0u) {
            arg0->vfunc_22(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x30) = 1;
        x1 = 1;
        x8 = (int64_t)(*(int64_t*)(arg0));
        loc_6b5958:
        return arg0->vfunc_22(x1, 1, *(int64_t*)((char*)(x8) + 0xb0));
        // 0x6b58c0..0x6b5970: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x6b59d4 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionTutorialBase_0x10_vfunc_2_0x6b59d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(this->i32_20);
        x19 = (int64_t)((this - 16));
        if (((int32_t)(x1)) != -1) {
            x19->vfunc_22(x1, 3);
        }
        *(int32_t*)((char*)(x19) + 0x30) = 0;
        return x19->vfunc_22(0, 1);
        // 0x6b59d4..0x6b5a28: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6b5a3c (20 bytes, 5 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionTutorialBase_0x10_vfunc_3_0x6b5a3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)((this - 0x10)))->vfunc_22(*(int32_t*)((char*)((this - 0x10)) + 0x30), 2);
        // 0x6b5a3c..0x6b5a50: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b5cac (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b5cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_2 = sub_8e39d8();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(*(int64_t*)(call_0_2));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)((((int32_t)x20) & 1));
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                *(uint8_t*)((char*)(x20) + 0x19) = ((int32_t)x23);
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0x6b5cac..0x6b5da4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6b5da4 (764 bytes, 191 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b5da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = 0;
        loc_6b5e70:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x21) + 0x80) - *(int64_t*)((char*)(x21) + 0x78))) >> 3)))) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_5be5a4(x21, ((int32_t)x20), /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_13_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_6, &local_28, /* sret_x8= */ &local_10);
            auto call_13_8 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_13_6);
            if (((call_13_8) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_15_1);
                    goto loc_6b5e44;
                }
            }
            x21 = 0;
            goto loc_6b5e44;
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_6b5e44: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v3_2 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) & 0xfffffffb))));
        *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)(v3_2));
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_6b5e70;
        // 0x6b5da4..0x6b60a0: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // helper @ 0x6b60a0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionTutorialBase_0x10_vfunc_4_0x6b60a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionTutorialBase_vfunc_15_0x6b5a50((this - 16));
        // 0x6b60a0..0x6b60a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b6818 (1628 bytes, 407 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        std::string sso_10 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(&sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = (int64_t)(arg0);
        x20 = 0;
        x21 = (int64_t)((arg0 + 56));
        x24 = (int64_t)((arg1 + 1));
        loc_6b68d4:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
        if (((int32_t)x20) < ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x80) - *(int64_t*)((char*)(x22) + 0x78))) >> 3)))) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_5be5a4(x22, ((int32_t)x20), /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_17_2 = sub_6b6f38(x22);
            auto v17_3 = (((((int32_t)(*(uint8_t*)((call_17_2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_17_2 + 0x8))) >> 1) : *(int64_t*)((char*)((call_17_2 + 0x8)) + 0x8));
            auto v17_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_17_2);
            x2 = (int64_t)(v17_3);
            x8 = (int64_t)((call_17_2 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((call_17_2 + 0x8)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_17_2 + 0x8))) >> 1));
            x11 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v17_4) {
                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_6b6b18;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_6b6ab0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_6b6b18;
                }
                if (x2 == 0) goto loc_6b6b18;
                auto call_25_1 = memcmp@plt();
                if (((int32_t)(call_25_1)) == 0) goto loc_6b6b18;
            }
            loc_6b6ab0:
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) & 0xfffffffb)));
            goto loc_6b68c8;
        }
        auto call_52_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_52_1);
        return x0;
        loc_6b68c8: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_6b68d4;
        loc_6b6b18:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) | 4)));
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_5bd458(x22, /* sret_x8= */ &local_10);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto v47_2 = (((int32_t)(local_10)) + ((int32_t)(((int32_t)(((((int32_t)(local_18)) >= 0) ? ((int32_t)(local_18)) : (((int32_t)(local_18)) + 1))))) >> 1));
        s0 = (float)(simd_scvtf(*(float*)(&local_14))); // 0x6b6cb4
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(v47_2)))));
        *(float*)(&local_34) = s0;
        sub_ac46c4(x22, &local_30, 900000);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4cb8(x22, 1);
        goto loc_6b68c8;
        // 0x6b6818..0x6b6e74: 407 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 89 basic blocks (22 unwind)
    }

    // helper @ 0x6b6e74 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6ee4;
            }
        }
        x19 = 0;
        loc_6b6ee4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x6b6e74..0x6b6f38: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x6b6f38 (188 bytes, 47 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6fa8;
            }
        }
        x19 = 0;
        loc_6b6fa8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x6b6f38..0x6b6ff4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x6ba490 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionTutorialBase_0x10_vfunc_0_0x6ba490(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionTutorialBase;
        this->vtable = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        // 0x6ba490..0x6ba4f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ba4f8 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionTutorialBase_0x10_vfunc_1_0x6ba4f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionTutorialBase;
        this->vtable = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 0x28));
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowAction;
        this->vtable = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x6ba4f8..0x6ba568: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6badc0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6badc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x6badc0..0x6baddc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e14dc (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14dc..0x8e14e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e39d8 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e39d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0x8e39d8..0x8e39e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d1, classCallers=16)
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

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d1, classCallers=25)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1179724(arg0);
        auto call_0_2 = sub_11761f0(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1179724();
            auto call_1_2 = sub_1175f18(call_1_1, arg1);
            local_4 = (int64_t)(((int32_t)(call_1_2)));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x8 == x9) {
            } else {
                loc_1245ec4:
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_1245eb8;
            }
            loc_1245ed0:
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x218)) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(x19) + 0x210) = (x8 + 0x4);
                } else {
                    sub_5ff174((x19 + 520), &local_4);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_11_1 = sub_9ebcec();
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_1245eb8: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x8 == x9) goto loc_1245ed0;
        goto loc_1245ec4;
        // 0x1245e5c..0x1245f5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2389fc0) ---
    //   [0] 0x6b5120  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6b52a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ba368  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6ba3d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x6b5728  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x6b5970  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6b5980  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x6b5a28  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0x6b5a50  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0x6b597c  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [17] 0x6ba440  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [18] 0x6ba444  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [19] 0x6ba44c  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [20] 0x6ba458  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [21] 0x6ba474  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [22] 0x6b60a8  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
};
