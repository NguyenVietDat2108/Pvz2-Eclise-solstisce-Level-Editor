// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionTutorialBase | VTable: 0x2389fc0 (23 virtual slots) | type_info 0x238a0b0
// C++ name: VaseBreakerFlowActionTutorialBase
// Inheritance (RTTI primary bases): VaseBreakerFlowActionTutorialBase -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238a088 (offset_to_top -16, 5 slots): 0x6ba490, 0x6ba4f8, 0x6b59d4, 0x6b5a3c, 0x6b60a0
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionTutorialBase : public VaseBreakerFlowAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_18; // +0x18
    int32_t i32_30; // +0x30
    int32_t i32_34; // +0x34

    // vtable[0] @ 0x6b5120 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionTutorialBase"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d458) = call_1_1;
            auto call_1_2 = sub_d47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_1_2, g_data_0x6b5188);
            sub_6b51c8();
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
        RtWeakPtr_Reset_0x14d9154((this + 56));
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6ba368..0x6ba3d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ba3d0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // strings: [" Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 56));
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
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
        this->i32_30 = -1;
        return;
        // 0x6b5970..0x6b597c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6b5980 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        x1 = (int64_t)(this->i32_30);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_22(x1, 3) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
        }
        this->i32_30 = 0;
        return this->vfunc_22(0, 1) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
        // 0x6b5980..0x6b59d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6b5a28 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_22(this->i32_30, 2) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
        // 0x6b5a28..0x6b5a3c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6b5a50 (604 bytes, 151 instructions)
    // strings: ["UIPowerupHolder"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_5d8abc((this + 56));
        x19 = (int64_t)((this + 56));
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
                this->i32_34 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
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
            auto call_21_2 = sub_1040f64();
            auto call_21_3 = sub_8ae4cc(call_21_2, 75, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_21_3 + 8));
            sub_14d90fc(&local_8, &local_30);
            sub_14d91c8((this + 56), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)(call_21_10);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 56));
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
            x1 = (int64_t)(this->i32_30);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_22(x1, 3) /* VaseBreakerFlowActionTutorialBase::vfunc_22 */;
            }
            this->i32_30 = 1;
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
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->f32_34), 3.0f); // 0x6b6578
        if ((((TimeMgr*)(x20))->m_curTime - this->f32_34) > 3.0f) {
            auto vcall_40_1 = ((RtObject*)((this + 0x10)))->vfunc_4();
            this->i32_18 = 2;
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
    // helper @ 0x5be5a4 (16 bytes, 4 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5be5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_14d90fc(sret_x8, (*(int64_t*)((char*)(arg0) + 0x78) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)));
        // 0x5be5a4..0x5be5b4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b51c8 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b51c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6b52b0, 64, 0);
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

    // helper @ 0x6b6f38 (188 bytes, 47 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x6bafe4 (272 bytes, 68 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bafe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_6bb06c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6bb06c:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_6bb0d8;
                        goto loc_6bb0dc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_6bb0dc:
                    return x20;
                }
            }
        }
        loc_6bb0d8:
        x20 = (int64_t)(arg0);
        goto loc_6bb0dc;
        // 0x6bafe4..0x6bb0f4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8e39d8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e39d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 16);
        // 0x8e39d8..0x8e39e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e5d28 (196 bytes, 49 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIPowerupHolder";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_3_1 = sub_5bfbbc(x20, (*(int64_t*)((char*)(arg0) + 0x10) != *(int64_t*)((char*)(arg0) + 0x18)));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8e5d28..0x8e5dec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa86920 (324 bytes, 81 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x50) != 0) {
            sub_9f5078((arg0 + 88), *(int64_t*)((char*)(arg0) + 0x40), (arg0 + 72));
            sub_5c95e4((arg0 + 64), *(int64_t*)((char*)(arg0) + 0x48));
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
            *(int64_t*)((char*)(arg0) + 0x40) = (arg0 + 72);
            sub_6b8c40(sp, *(int64_t*)((char*)(arg0) + 0x58), (arg0 + 96));
            auto call_1_4 = sub_956910(*(int64_t*)(0x2593760), sp);
            x0 = (int64_t)(call_1_4);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_a869e0;
                }
                x0 = (int64_t)(arg0);
                loc_a869e0:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xa86920..0xa86a64: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa86b78 (328 bytes, 82 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)((arg0 + 0x58)), ((arg0 + 0x58) + 8));
        sub_956fec(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)(((arg0 + 0x58) + 8));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86c10;
            }
            x0 = (int64_t)(x22);
            loc_a86c10:
            operator_delete@plt(x0);
        }
        sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)((char*)(arg0) + 0x58), x20);
        auto call_9_2 = sub_5c95e4(arg0, *(int64_t*)((char*)(arg0) + 0x60));
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0xa86b78..0xa86cc0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa877d4 (120 bytes, 30 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a877d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0xe8) - *(int64_t*)((char*)(arg0) + 0xe0))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        x8 = (int64_t)(v0_1);
        if (((int32_t)(x8)) >= 1) {
            auto vcall_1_1 = x0->vfunc_5();
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    auto vcall_3_1 = ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0xe0) + x21) - 0x28)))->vfunc_28();
                    x0 = (int64_t)(vcall_3_1);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return x0;
        // 0xa877d4..0xa8784c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaa09e0 (608 bytes, 152 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa09e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_0_2 = sub_5d8abc((call_0_1 + 112));
        x21 = (int64_t)((call_0_1 + 112));
        s8 = (float)(0.0f);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_1523624(x20);
            s8 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)(call_5_2)))))))));
        }
        auto call_6_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_6_2 = sub_5d8abc((call_6_1 + 96));
        x21 = (int64_t)((call_6_1 + 96));
        if (((call_6_2) & 1) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, x21, /* sret_x8= */ sp);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_aa0af4;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_aa0af4;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_9_1);
            goto loc_aa0af8;
        }
        x20 = 0;
        loc_aa0b0c:
        auto call_13_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto call_13_2 = sub_5d8abc((call_13_1 + 104));
        x22 = (int64_t)((call_13_1 + 104));
        if (((call_13_2) & 1) != 0) {
            auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, x22, /* sret_x8= */ sp);
            auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_14_1);
            if (((call_14_3) & 1) != 0) goto loc_aa0b74;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_aa0b74;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_16_1);
            goto loc_aa0b78;
        }
        x0 = 0;
        loc_aa0b88:
        *(int32_t*)((char*)(arg0) + 0x470) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)((((int32_t)x0) + ((int32_t)x20))));
        *(int32_t*)((char*)(arg0) + 0x46c) = ((int32_t)(((int32_t)((s8 * *(float*)((char*)(arg0) + 0x460))))));
        auto v20_1 = (((int32_t)((((int32_t)x0) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x478) = ((int32_t)(v20_1));
        auto call_20_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 235, (s8 * *(float*)((char*)(arg0) + 0x460)));
        auto v20_3 = (((int32_t)((((int32_t)(call_20_2)) + ((int32_t)x20)))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))));
        *(int32_t*)((char*)(arg0) + 0x474) = ((int32_t)(v20_3));
        x0 = (int64_t)(call_20_2);
        return x0;
        loc_aa0af4:
        x20 = 0;
        loc_aa0af8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_12_2 = sub_1523624(x20);
        x20 = (int64_t)(((int32_t)(call_12_2)));
        goto loc_aa0b0c;
        loc_aa0b74:
        x21 = 0;
        loc_aa0b78:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_19_2 = sub_1523624(x21);
        x0 = (int64_t)(call_19_2);
        goto loc_aa0b88;
        // 0xaa09e0..0xaa0c40: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xaa0c40 (436 bytes, 109 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa0c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x438)))))))));
        *(float*)((char*)(arg0) + 0x464) = fv0_2;
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0cac
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 60, *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(float*)((char*)(arg0) + 0x468) = (s8 - ((float)((int32_t)(((int32_t)(call_0_3))))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x44c))); // 0xaa0cd8
        s8 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xaa0ce0
        auto call_0_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 120.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8), 120.0f);
        *(float*)(&local_14) = (s8 / call_0_4);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x448))); // 0xaa0d08
        s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4))); // 0xaa0d10
        auto call_0_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (s0 + 140.0f), *(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), 140.0f);
        nzcv = arm64_fcmp_nzcv((s9 / call_0_5), (s8 / call_0_4)); // 0xaa0d24
        *(float*)(&local_10) = (s9 / call_0_5);
        local_c = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)), 1.0f); // 0xaa0d40
        auto v0_6 = ((*(float*)((((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14)) > 1.0f) ? (((s9 / call_0_5) < (s8 / call_0_4)) ? &local_10 : &local_14) : &local_c);
        *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(v0_6)));
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)(*(int32_t*)(v0_6));
        x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        x10 = (int64_t)(*(int64_t*)(0x2593760));
        if (((int32_t)(x9)) >= 1001) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x10) + 0xf4))); // 0xaa0d6c
            nzcv = arm64_fcmp_nzcv((s0 / ((float)((int32_t)x9))), 2.0f); // 0xaa0d78
            if ((s0 / ((float)((int32_t)x9))) > 2.0f) {
                local_c = (int64_t)(((int32_t)(0x3fa28f5c /* 1.27f */)));
                nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)x8)), 1.27f); // 0xaa0da0
                *(float*)((char*)(arg0) + 0x464) = (*(float*)((char*)(arg0) + 0x464) + (*(float*)((char*)(arg0) + 0x464) * -0.23f));
                *(int32_t*)((char*)(arg0) + 0x460) = ((int32_t)(*(int32_t*)(((std::bit_cast<float>(((int32_t)x8)) > 1.27f) ? (arg0 + 1120) : &local_c))));
            }
        }
        return x0;
        // 0xaa0c40..0xaa0df4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaab0b8 (200 bytes, 50 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x704) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x454))) == 0) {
                sub_aab180();
                sub_aab3cc();
            }
            sub_a9b244(arg0, 5);
            auto call_5_2 = sub_147d6e4();
            if (((call_5_2) & 1) != 0) {
                auto call_6_1 = sub_12c1e7c();
                sub_aab864(arg0, call_6_1);
            }
            auto call_7_1 = sub_a79dec();
            return sub_aab864(arg0, call_7_1);
        }
        return x0;
        // 0xaab0b8..0xaab180: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xaab614 (24 bytes, 6 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0xab6858 (648 bytes, 162 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bcc064
                case 0: goto loc_ab6888;
                case 1: goto loc_ab68b0;
                case 2: goto loc_ab68c8;
                case 3: goto loc_ab6900;
                case 4: goto loc_ab6930;
                case 5: goto loc_ab6950;
                case 6: goto loc_ab6984;
                case 7: goto loc_ab69ac;
                case 8: goto loc_ab69bc;
                case 9: goto loc_ab69fc;
                case 10: goto loc_ab6a3c;
                case 11: goto loc_ab6a68;
                case 12: goto loc_ab6a94;
                case 13: goto loc_ab6aac;
                default: goto loc_ab6a94;
            }
            loc_ab6888:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x1) = 0x6c616974696e49;
            goto loc_ab6ad4;
        }
        loc_ab6a94:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_ab68b0:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("LoadingLevel");
        loc_ab6964:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x6c657665;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x9);
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        loc_ab6ad4:
        return x0;
        loc_ab68c8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 101;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 30305;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LoadingSave");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        goto loc_ab6ad4;
        loc_ab6900:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 20;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 28530;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LevelIntro");
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 0;
        goto loc_ab6ad4;
        loc_ab6930:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6169726f747554;
        loc_ab6ac8:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(int64_t*)((char*)(sret_x8) + 0x1) = x9;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_ab6ad4;
        loc_ab6950:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 24;
        x9 = (int64_t)("PlayingLevel");
        goto loc_ab6964;
        loc_ab6984:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 12;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 24941;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6943;
        *(uint8_t*)((char*)(sret_x8) + 0x7) = 0;
        goto loc_ab6ad4;
        loc_ab69ac:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("PlayerWonOutro");
        loc_ab6a74:
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)(x8) + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)(x8);
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        goto loc_ab6ad4;
        loc_ab69bc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_11_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xa) = *(__int128*)((char*)("PlayerLostAwaitingDecision") + 0xa);
        *(__int128*)(call_11_1) = *(__int128*)("PlayerLostAwaitingDecision");
        *(uint8_t*)((char*)(call_11_1) + 0x1a) = 0;
        x0 = (int64_t)(call_11_1);
        goto loc_ab6ad4;
        loc_ab69fc:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("PlayerLossAversionPlaying") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("PlayerLossAversionPlaying");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        x0 = (int64_t)(call_12_1);
        goto loc_ab6ad4;
        loc_ab6a3c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("PlayerLostOutro") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("PlayerLostOutro");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_ab6ad4;
        loc_ab6a68:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)("SkipBasicOutro");
        goto loc_ab6a74;
        loc_ab6aac:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = 16;
        x9 = 0x6c6576654c646e45;
        goto loc_ab6ac8;
        // 0xab6858..0xab6ae0: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xab6f34 (2892 bytes, 723 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab6f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        sub_5bf5f8(arg0);
        auto call_0_2 = sub_14d8788();
        auto call_0_3 = sub_14d8934(call_0_2, "U");
        local_148 = (int64_t)(((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_4 = sub_14d8788();
        sub_14d89c4(call_0_4, ((int32_t)(((int32_t)(call_0_3)))));
        auto call_0_6 = sub_14d8788();
        auto call_0_7 = sub_14d896c(call_0_6, ((int32_t)(((int32_t)(call_0_3)))));
        local_150 = (int64_t)(call_0_7);
        sub_5beed8(&local_148, 1);
        auto call_0_9 = sub_14d8788();
        sub_14d89ec(call_0_9, local_148);
        local_150 = (int64_t)(g_data_0x1c48058);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d8934(call_0_11, "U");
        local_138 = (int64_t)(((int32_t)(call_0_12)));
        auto call_0_13 = sub_14d8788();
        sub_14d89c4(call_0_13, local_138);
        auto call_0_15 = sub_14d8788();
        auto call_0_16 = sub_14d896c(call_0_15, local_138);
        local_140 = (int64_t)(call_0_16);
        sub_5beed8(&local_138, 1);
        auto call_0_18 = sub_14d8788();
        sub_14d89ec(call_0_18, local_138);
        local_140 = (int64_t)(g_data_0x1c48058);
        auto call_0_20 = sub_14d8788();
        auto call_0_21 = sub_14d8934(call_0_20, "U");
        local_128 = (int64_t)(((int32_t)(call_0_21)));
        auto call_0_22 = sub_14d8788();
        sub_14d89c4(call_0_22, local_128);
        auto call_0_24 = sub_14d8788();
        auto call_0_25 = sub_14d896c(call_0_24, local_128);
        local_130 = (int64_t)(call_0_25);
        auto call_0_26 = sub_5beed8(&local_128, 0);
        auto call_0_27 = sub_14d8788();
        sub_14d89ec(call_0_27, local_128);
        local_130 = (int64_t)(g_data_0x1c48058);
        *(uint16_t*)((char*)(call_0_26) + 0xa9) = 257;
        *(int32_t*)((char*)(call_0_26) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_26) + 0x90))) | 8)));
        auto call_0_29 = sub_14d8788();
        auto call_0_30 = sub_14d8934(call_0_29, "U");
        local_118 = (int64_t)(((int32_t)(call_0_30)));
        auto call_0_31 = sub_14d8788();
        sub_14d89c4(call_0_31, local_118);
        auto call_0_33 = sub_14d8788();
        auto call_0_34 = sub_14d896c(call_0_33, local_118);
        local_120 = (int64_t)(call_0_34);
        auto call_0_35 = sub_5beed8(&local_118, 0);
        auto call_0_36 = sub_14d8788();
        sub_14d89ec(call_0_36, local_118);
        local_120 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_35) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_35) + 0x90))) | 8)));
        auto call_0_38 = sub_6d0e74(*(int64_t*)(0x25a4618), -50);
        auto call_0_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        double fv0_40 = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_0_38))))), 1, ((int32_t)(call_0_39)));
        d8 = (double)(simd_scvtf_2s(fv0_40)); // 0xab70f8
        auto call_0_41 = sub_5beae8(fv0_40);
        auto call_0_42 = sub_5bdc04(call_0_35);
        float vl0_43_y = ((simd_lane_f32(d8, 1) * call_0_41) + *(float*)((char*)(call_0_42) + 0x4));
        sub_5c1a08(call_0_35, simd_pack_f32x2(((simd_lane_f32(d8, 0) * call_0_41) + *(float*)(call_0_42)), vl0_43_y), vl0_43_y);
        auto call_0_45 = sub_14d8788();
        auto call_0_46 = sub_14d8934(call_0_45, "U");
        local_108 = (int64_t)(((int32_t)(call_0_46)));
        auto call_0_47 = sub_14d8788();
        sub_14d89c4(call_0_47, local_108);
        auto call_0_49 = sub_14d8788();
        auto call_0_50 = sub_14d896c(call_0_49, local_108);
        local_110 = (int64_t)(call_0_50);
        sub_5beed8(&local_108, 0);
        auto call_0_52 = sub_14d8788();
        sub_14d89ec(call_0_52, local_108);
        local_110 = (int64_t)(g_data_0x1c48058);
        auto call_0_54 = sub_14d8788();
        auto call_0_55 = sub_14d8934(call_0_54, "U");
        local_f8 = (int64_t)(((int32_t)(call_0_55)));
        auto call_0_56 = sub_14d8788();
        sub_14d89c4(call_0_56, local_f8);
        auto call_0_58 = sub_14d8788();
        auto call_0_59 = sub_14d896c(call_0_58, local_f8);
        local_100 = (int64_t)(call_0_59);
        auto call_0_60 = sub_5beed8(&local_f8, 0);
        auto call_0_61 = sub_14d8788();
        sub_14d89ec(call_0_61, local_f8);
        local_100 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_60) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_60) + 0x90))) | 8)));
        sub_5bfbbc(call_0_60, 0);
        auto call_0_64 = sub_14d8788();
        auto call_0_65 = sub_14d8934(call_0_64, "U");
        local_e8 = (int64_t)(((int32_t)(call_0_65)));
        auto call_0_66 = sub_14d8788();
        sub_14d89c4(call_0_66, local_e8);
        auto call_0_68 = sub_14d8788();
        auto call_0_69 = sub_14d896c(call_0_68, local_e8);
        local_f0 = (int64_t)(call_0_69);
        auto call_0_70 = sub_5beed8(&local_e8, 0);
        auto call_0_71 = sub_14d8788();
        sub_14d89ec(call_0_71, local_e8);
        local_f0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_70) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_70) + 0x90))) | 8)));
        auto call_0_73 = sub_14d8788();
        auto call_0_74 = sub_14d8934(call_0_73, "U");
        local_d8 = (int64_t)(((int32_t)(call_0_74)));
        auto call_0_75 = sub_14d8788();
        sub_14d89c4(call_0_75, local_d8);
        auto call_0_77 = sub_14d8788();
        auto call_0_78 = sub_14d896c(call_0_77, local_d8);
        local_e0 = (int64_t)(call_0_78);
        auto call_0_79 = sub_5beed8(&local_d8, 0);
        auto call_0_80 = sub_14d8788();
        sub_14d89ec(call_0_80, local_d8);
        local_e0 = (int64_t)(g_data_0x1c48058);
        *(int32_t*)((char*)(call_0_79) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_79) + 0x90))) | 8)));
        auto call_0_82 = sub_14d8788();
        auto call_0_83 = sub_14d8934(call_0_82, "U");
        local_c8 = (int64_t)(((int32_t)(call_0_83)));
        auto call_0_84 = sub_14d8788();
        sub_14d89c4(call_0_84, local_c8);
        auto call_0_86 = sub_14d8788();
        auto call_0_87 = sub_14d896c(call_0_86, local_c8);
        auto call_0_88 = sub_5beed8(&local_c8, 0);
        auto call_0_89 = sub_14d8788();
        sub_14d89ec(call_0_89, local_c8);
        *(int32_t*)((char*)(call_0_88) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_88) + 0x90))) | 8)));
        auto call_0_91 = sub_62feb8();
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(g_data_0x1c48058);
        if (((call_0_91) & 1) != 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "U");
            local_b8 = (int64_t)(((int32_t)(call_1_2)));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, local_b8);
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, local_b8);
            auto call_1_7 = sub_5beed8(&local_b8, 0);
            auto call_1_8 = sub_14d8788();
            sub_14d89ec(call_1_8, local_b8);
            *(int32_t*)((char*)(call_1_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_1_7) + 0x90))) | 8)));
            auto call_1_10 = sub_14d8788();
            auto call_1_11 = sub_14d8934(call_1_10, "U");
            local_a8 = (int64_t)(((int32_t)(call_1_11)));
            auto call_1_12 = sub_14d8788();
            sub_14d89c4(call_1_12, local_a8);
            auto call_1_14 = sub_14d8788();
            auto call_1_15 = sub_14d896c(call_1_14, local_a8);
            auto call_1_16 = sub_5beed8(&local_a8, 0);
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_a8);
            x20 = (int64_t)(call_1_16);
            x21 = (int64_t)(&local_a8);
        } else {
            auto call_2_1 = sub_74e934();
            auto call_2_2 = sub_14d8788();
            x0 = (int64_t)(call_2_2);
            if ((((int32_t)(((int32_t)(call_2_1)))) & 1) != 0) {
                auto call_3_1 = sub_14d8934(x0, "U");
                local_98 = (int64_t)(((int32_t)(call_3_1)));
                auto call_3_2 = sub_14d8788();
                sub_14d89c4(call_3_2, local_98);
                auto call_3_4 = sub_14d8788();
                auto call_3_5 = sub_14d896c(call_3_4, local_98);
                auto call_3_6 = sub_5beed8(&local_98, 0);
                auto call_3_7 = sub_14d8788();
                sub_14d89ec(call_3_7, local_98);
                *(int32_t*)((char*)(call_3_6) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) | 8)));
                auto call_3_9 = sub_14d8788();
                auto call_3_10 = sub_14d8934(call_3_9, "U");
                local_88 = (int64_t)(((int32_t)(call_3_10)));
                auto call_3_11 = sub_14d8788();
                sub_14d89c4(call_3_11, local_88);
                auto call_3_13 = sub_14d8788();
                auto call_3_14 = sub_14d896c(call_3_13, local_88);
                auto call_3_15 = sub_5beed8(&local_88, 0);
                auto call_3_16 = sub_14d8788();
                sub_14d89ec(call_3_16, local_88);
                x20 = (int64_t)(call_3_15);
                x21 = (int64_t)(&local_88);
            } else {
                auto call_4_1 = sub_14d8934(x0, "U");
                local_78 = (int64_t)(((int32_t)(call_4_1)));
                auto call_4_2 = sub_14d8788();
                sub_14d89c4(call_4_2, local_78);
                auto call_4_4 = sub_14d8788();
                auto call_4_5 = sub_14d896c(call_4_4, local_78);
                auto call_4_6 = sub_5beed8(&local_78, 0);
                auto call_4_7 = sub_14d8788();
                sub_14d89ec(call_4_7, local_78);
                x20 = (int64_t)(call_4_6);
                x21 = (int64_t)(&local_78);
            }
        }
        *(int64_t*)((x21 + 8)) = x22;
        *(int32_t*)((char*)(x20) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x90))) | 8)));
        auto call_5_1 = sub_14d8788();
        auto call_5_2 = sub_14d8934(call_5_1, "U");
        local_68 = (int64_t)(((int32_t)(call_5_2)));
        auto call_5_3 = sub_14d8788();
        sub_14d89c4(call_5_3, local_68);
        auto call_5_5 = sub_14d8788();
        auto call_5_6 = sub_14d896c(call_5_5, local_68);
        auto call_5_7 = sub_5beed8(&local_68, 0);
        auto call_5_8 = sub_14d8788();
        sub_14d89ec(call_5_8, local_68);
        *(int32_t*)((char*)(call_5_7) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x90))) | 8)));
        auto call_5_10 = sub_14d8788();
        auto call_5_11 = sub_14d8934(call_5_10, "U");
        local_58 = (int64_t)(((int32_t)(call_5_11)));
        auto call_5_12 = sub_14d8788();
        sub_14d89c4(call_5_12, local_58);
        auto call_5_14 = sub_14d8788();
        auto call_5_15 = sub_14d896c(call_5_14, local_58);
        sub_5beed8(&local_58, 0);
        auto call_5_17 = sub_14d8788();
        sub_14d89ec(call_5_17, local_58);
        auto call_5_19 = sub_14d8788();
        auto call_5_20 = sub_14d8934(call_5_19, "U");
        local_48 = (int64_t)(((int32_t)(call_5_20)));
        auto call_5_21 = sub_14d8788();
        sub_14d89c4(call_5_21, local_48);
        auto call_5_23 = sub_14d8788();
        auto call_5_24 = sub_14d896c(call_5_23, local_48);
        sub_5beed8(&local_48, 0);
        auto call_5_26 = sub_14d8788();
        sub_14d89ec(call_5_26, local_48);
        auto call_5_28 = sub_14d8788();
        auto call_5_29 = sub_14d8934(call_5_28, "U");
        local_38 = (int64_t)(((int32_t)(call_5_29)));
        auto call_5_30 = sub_14d8788();
        sub_14d89c4(call_5_30, local_38);
        auto call_5_32 = sub_14d8788();
        auto call_5_33 = sub_14d896c(call_5_32, local_38);
        auto call_5_34 = sub_5beed8(&local_38, 0);
        auto call_5_35 = sub_14d8788();
        sub_14d89ec(call_5_35, local_38);
        *(int32_t*)((char*)(call_5_34) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_34) + 0x90))) | 8)));
        auto call_5_37 = sub_14d8788();
        auto call_5_38 = sub_14d8934(call_5_37, "U");
        local_28 = (int64_t)(((int32_t)(call_5_38)));
        auto call_5_39 = sub_14d8788();
        sub_14d89c4(call_5_39, local_28);
        auto call_5_41 = sub_14d8788();
        auto call_5_42 = sub_14d896c(call_5_41, local_28);
        auto call_5_43 = sub_5beed8(&local_28, 0);
        auto call_5_44 = sub_14d8788();
        sub_14d89ec(call_5_44, local_28);
        *(int32_t*)((char*)(call_5_43) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_43) + 0x90))) | 8)));
        auto call_5_46 = sub_ab4bbc(arg0);
        if (((call_5_46) & 1) != 0) {
            auto call_6_1 = sub_14d8788();
            auto call_6_2 = sub_14d8934(call_6_1, "U");
            local_18 = (int64_t)(((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_3 = sub_14d8788();
            sub_14d89c4(call_6_3, ((int32_t)(((int32_t)(call_6_2)))));
            auto call_6_5 = sub_14d8788();
            auto call_6_6 = sub_14d896c(call_6_5, ((int32_t)(((int32_t)(call_6_2)))));
            sub_5beed8(&local_18, 0);
            auto call_6_8 = sub_14d8788();
            sub_14d89ec(call_6_8, local_18);
        }
        auto call_7_1 = sub_74e934();
        x8 = (int64_t)(*(int64_t*)(0x2593760));
        if (((call_7_1) & 1) != 0) {
            std::string sso_0 = "JoustGameHud";
            auto call_8_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_8_1);
        } else {
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_9_1 = sub_94259c(x8, sp);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xab6f34..0xab7a80: 723 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xab7a80 (904 bytes, 226 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x708));
        if (((int32_t)(x0)) != -1) {
            sub_13ff070(/* sret_x8= */ &local_28);
            auto call_1_2 = sub_d6f850();
            local_0 = 0;
            local_10 = 0;
            x20 = (int64_t)(call_1_2);
            if (((local_28) & 1) == 0) {
                local_10 = (int64_t)(local_38);
                *(__int128*)(&local_0) = *(__int128*)(&local_28);
            } else {
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab7d70;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab7b44;
                    goto loc_ab7b54;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_ab7b44:
                memcpy@plt(x23, x22, x21);
                loc_ab7b54:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_d7511c(x20, sp, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_15_1 = sub_68fd80();
                auto vcall_15_2 = x20->vfunc_4(call_15_1);
                x20 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x20 : 0));
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_16_1);
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            if (x20 != 0) {
                auto call_19_1 = sub_68d620(x20);
                auto call_19_2 = sub_13fd538(*(int32_t*)((char*)(arg0) + 0x708), ((int32_t)(call_19_1)));
                auto call_19_3 = sub_8bf6fc();
                auto call_19_4 = sub_123fdc0(call_19_3, *(int32_t*)((char*)(arg0) + 0x708));
                auto vcall_19_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe71c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_5);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(((int32_t)(call_19_2)));
                x21 = (int64_t)(call_19_3);
                x22 = (int64_t)(((int32_t)(call_19_4)));
                x23 = (int64_t)(*(int64_t*)(0x2513070));
                x24 = (int64_t)(*(int64_t*)(vcall_19_5));
                x26 = 0x2513070;
                x27 = (int64_t)(*(int64_t*)((char*)(vcall_19_5) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    s8 = (float)(((float)((int32_t)x22)));
                    do {
                        auto vcall_21_1 = x24->vfunc_5(d8);
                        x0 = (int64_t)(vcall_21_1);
                        x24 = (int64_t)((x24 + 48));
                    } while (x27 != x24);
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                }
                *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_24_1 = sub_96c98c(x23);
                    x0 = (int64_t)(call_24_1);
                }
                if (((int32_t)x22) >= ((int32_t)x20)) {
                    auto vcall_26_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe724);
                    *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
                    x22 = (int64_t)(*(int64_t*)(x26));
                    x23 = (int64_t)(*(int64_t*)(vcall_26_1));
                    x24 = (int64_t)(*(int64_t*)((char*)(vcall_26_1) + 0x8));
                    if (x23 != x24) {
                        s8 = (float)(((float)((int32_t)x20)));
                        do {
                            x23->vfunc_5(d8);
                            x23 = (int64_t)((x23 + 48));
                        } while (x24 != x23);
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                    }
                    *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x22);
                    }
                    auto call_32_1 = sub_123feec(x21, *(int32_t*)((char*)(arg0) + 0x708), ((int32_t)x20));
                    x0 = (int64_t)(call_32_1);
                }
            }
            if (((local_28) & 1) != 0) {
                auto call_34_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_34_1);
            }
        }
        return x0;
        loc_ab7d70:
        throw_length_error_0x5ac64c(sp);
        // 0xab7a80..0xab7e08: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0xab7e08 (2072 bytes, 518 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab7e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_19 = 0, local_1e = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        *(double*)(&local_28) = 1.5e-323;
        x19 = (int64_t)(*(int64_t*)(g_data_0x2578130));
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2578130) + 0x8));
        if (x19 != x20) {
            do {
                sub_a3ca84(&local_28, x19);
                x19 = (int64_t)((x19 + 24));
            } while (x20 != x19);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 26;
        local_1e = 0;
        auto call_2_1 = sub_a3ca84(&local_28, &local_10);
        x0 = (int64_t)(call_2_1);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(local_2c)) >= 1) {
            auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 129);
            auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 242);
            std::string sso_10 = "UISunBank";
            auto call_5_3 = sub_5beb44(&sso_10);
            x19 = (int64_t)(((int32_t)(call_5_1)));
            x20 = (int64_t)(((int32_t)(call_5_2)));
            x21 = (int64_t)(call_5_3);
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            x27 = 0x25a4618;
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x19 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(local_10))));
            }
            sso_10 = "UICoinBank";
            auto call_9_1 = sub_5beb44(&sso_10);
            x21 = (int64_t)(call_9_1);
            if (x21 != 0) {
                sub_5bd458(x21, /* sret_x8= */ &local_10);
                x8 = (int64_t)(local_10);
            } else {
                x8 = (int64_t)((((int32_t)x22) - ((int32_t)x20)));
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x27), (((int32_t)((((int32_t)(local_2c)) << 3))) + 8));
            x20 = (int64_t)((((int32_t)x8) - ((int32_t)x19)));
            x22 = (int64_t)((((int32_t)((((int32_t)x8) - ((int32_t)x19)))) - ((int32_t)(call_14_1))));
            x24 = 0;
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                do {
                    auto call_16_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    x21 = (int64_t)((((int32_t)x21) + 1));
                    x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_16_1) + 0x60))) + ((int32_t)x24)));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            x22 = (int64_t)((((int32_t)x22) - ((int32_t)x24)));
            if (x22 < 0) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 26;
                local_1e = 0;
                auto call_18_1 = sub_5beb44(&local_10);
                x21 = (int64_t)(call_18_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)((((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x60))))));
                sso_10 = "UIBossProgressBar";
                auto call_20_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_20_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_24_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_24_1);
                if (x22 != 0) {
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x60)));
                }
                sso_10 = "UIRiftBossProgressBar";
                auto call_28_1 = sub_5beb44(&sso_10);
                x22 = (int64_t)(call_28_1);
                if (x22 != 0) {
                    auto call_31_1 = sub_6d0e74(*(int64_t*)(x27), 30);
                    *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x60))) - ((int32_t)(call_31_1)))));
                }
            }
            if (((int32_t)(local_2c)) >= 1) {
                x21 = 0;
                x24 = 1;
                x28 = 16;
                do {
                    auto call_34_1 = sub_a3cc54(&local_28, ((int32_t)x21));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x28));
                    local_19 = 0;
                    auto call_34_2 = sub_5beb44(&local_10);
                    sub_5be3c0(call_34_1, call_34_2);
                    x22 = (int64_t)(call_34_1);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    *(int32_t*)((char*)(x22) + 0x6c) = ((int32_t)x24);
                    sub_5bd7b0(x22);
                    x21 = (int64_t)((((int32_t)x21) + 1));
                } while (((int32_t)(x21)) < ((int32_t)(local_2c)));
            }
            auto call_37_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
            sub_a3cacc(&local_28, 0, ((int32_t)x19), 0, ((int32_t)(call_37_1)), 0, ((int32_t)x20));
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 26;
            local_1e = 0;
            auto call_37_3 = sub_5beb44(&local_10);
            x0 = (int64_t)(call_37_3);
            x19 = (int64_t)(call_37_3);
            x27 = 0x25a4618;
            if (((local_10) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_38_1);
            }
            if (x19 != 0) {
                sso_10 = "UIBossProgressBar";
                auto call_40_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_40_1);
                if (x20 != 0) {
                    auto call_43_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_43_1), *(float*)((char*)(call_43_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_43_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_43_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 42;
                *(__int128*)(&local_0) = *(__int128*)("UIRiftBossProgressBar");
                sso_10 = "UIRiftBossProgressBar";
                auto call_46_1 = sub_5beb44(&sso_10);
                x20 = (int64_t)(call_46_1);
                if (x20 != 0) {
                    auto call_49_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_49_1), *(float*)((char*)(call_49_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_49_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_49_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                    auto call_51_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_51_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                    *(__int128*)((char*)(call_51_3) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
                    *(__int128*)(call_51_3) = *(__int128*)("UIBattlezBossStageCounter");
                    *(uint8_t*)((char*)(call_51_3) + 0x19) = 0;
                    auto call_51_4 = sub_5beb44(&local_10);
                    x20 = (int64_t)(call_51_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    auto call_53_1 = sub_6d0e74(*(int64_t*)(x27), -50);
                    auto call_53_2 = sub_6d0e74(*(int64_t*)(x27), -6);
                    sub_5c1a08(x20, ((float)((int32_t)(((int32_t)(call_53_1))))), ((float)((int32_t)(((int32_t)(call_53_2))))));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 42;
                    *(__int128*)(&local_11) = *(__int128*)(&local_0);
                    auto call_53_4 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_53_4);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    sub_5bd7b0(x20);
                }
                sso_10 = "UIBeghouledProgressBar";
                auto call_56_1 = sub_5beb44(&sso_10);
                x0 = (int64_t)(call_56_1);
                x20 = (int64_t)(call_56_1);
                if (x20 != 0) {
                    auto call_59_1 = sub_5bdc04(x19);
                    sub_5c1a08(x20, *(double*)(call_59_1), *(float*)((char*)(call_59_1) + 0x4));
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = 16;
                    local_19 = 0;
                    auto call_59_3 = sub_5beb44(&local_10);
                    sub_5be3c0(x20, call_59_3);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    *(int32_t*)((char*)(x20) + 0x68) = 1;
                    sub_5bd7b0(x20);
                    *(int32_t*)((char*)(x20) + 0x6c) = 1;
                    auto call_61_2 = sub_5bd7b0(x20);
                    x0 = (int64_t)(call_61_2);
                }
            }
        }
        return x0;
        // 0xab7e08..0xab8620: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 83 basic blocks (15 unwind)
    }

    // helper @ 0x10410cc (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10410cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Effect_BouncingArrow";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10411a0, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10410cc..0x1041198: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1041710 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176));
        // 0x1041710..0x1041718: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1041718 (80 bytes, 20 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618));
        *(float*)((char*)(arg0) + 0xc0) = call_0_1;
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), farg1);
        *(float*)((char*)(arg0) + 0xc4) = call_0_2;
        return call_0_2;
        // 0x1041718..0x1041768: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11761f0 (48 bytes, 12 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5ad1ac((arg0 + 8));
        return ((arg0 + 16) != call_0_1);
        // 0x11761f0..0x1176220: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1176220 (13572 bytes, 3393 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1176220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)(arg0) = &vtable_NarrationEventNameMapper;
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x10);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        local_60 = 0;
        local_68 = 0;
        local_50 = 0;
        local_58 = (int64_t)(((char*)(&local_58) + 8));
        local_40 = 0;
        local_48 = 0;
        auto call_0_1 = operator_new@plt(32, /* sret_x8= */ &local_58);
        local_50 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("nar_pirate_worldmap_intro") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("nar_pirate_worldmap_intro");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x20 = (int64_t)(((char*)(&local_58) + 8));
        x21 = (int64_t)(*(int64_t*)(call_0_2));
        x22 = (int64_t)(call_0_2);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 1;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_7_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_7_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("nar_egypt_worldmap_intro") + 0x10);
        *(__int128*)(call_7_1) = *(__int128*)("nar_egypt_worldmap_intro");
        *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
        auto call_7_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_7_2));
        x22 = (int64_t)(call_7_2);
        if (x21 == 0) {
            auto call_8_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_8_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_8_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_8_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 2;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "nar_almanac_intro";
        auto call_14_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_14_1));
        x22 = (int64_t)(call_14_1);
        if (x21 == 0) {
            auto call_15_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_15_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 3;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_21_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_21_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_21_1) + 0xa) = *(__int128*)((char*)("nar_challenge_branch_intro") + 0xa);
        *(__int128*)(call_21_1) = *(__int128*)("nar_challenge_branch_intro");
        *(uint8_t*)((char*)(call_21_1) + 0x1a) = 0;
        auto call_21_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_21_2));
        x22 = (int64_t)(call_21_2);
        if (x21 == 0) {
            auto call_22_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_22_1) + 0x38) = 0;
            *(int64_t*)(call_22_1) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_22_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_22_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_22_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_22_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_22_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 4;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_store_intro";
        auto call_28_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_28_1));
        x22 = (int64_t)(call_28_1);
        if (x21 == 0) {
            auto call_29_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_29_1) + 0x38) = 0;
            *(int64_t*)(call_29_1) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_29_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_29_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_29_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_29_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 5;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_35_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_35_1);
        *(__int128*)((char*)(call_35_1) + 0x9) = *(__int128*)((char*)("nar_cowboy_worldmap_intro") + 0x9);
        *(__int128*)(call_35_1) = *(__int128*)("nar_cowboy_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_35_1) + 0x19) = 0;
        auto call_35_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_35_2));
        x22 = (int64_t)(call_35_2);
        if (x21 == 0) {
            auto call_36_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_36_1) + 0x38) = 0;
            *(int64_t*)(call_36_1) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_36_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_36_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_36_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_36_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_36_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 6;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_yeti_intro";
        auto call_42_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(call_42_1);
        if (x21 == 0) {
            auto call_43_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_43_1) + 0x38) = 0;
            *(int64_t*)(call_43_1) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_43_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_43_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_43_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_43_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_43_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 7;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_stargate_intro";
        auto call_49_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_49_1));
        x22 = (int64_t)(call_49_1);
        if (x21 == 0) {
            auto call_50_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_50_1) + 0x38) = 0;
            *(int64_t*)(call_50_1) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_50_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_50_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_50_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_50_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_50_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 8;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_egypt";
        auto call_56_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_56_1));
        x22 = (int64_t)(call_56_1);
        if (x21 == 0) {
            auto call_57_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_57_1) + 0x38) = 0;
            *(int64_t*)(call_57_1) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_57_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_57_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_57_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 9;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_cowboy";
        auto call_63_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_63_1));
        x22 = (int64_t)(call_63_1);
        if (x21 == 0) {
            auto call_64_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_64_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_64_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 10;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_pirate";
        auto call_70_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_70_1));
        x22 = (int64_t)(call_70_1);
        if (x21 == 0) {
            auto call_71_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_71_1) + 0x38) = 0;
            *(int64_t*)(call_71_1) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_71_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_71_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_71_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_71_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_71_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 11;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_egypt_star_intro";
        auto call_77_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_77_1));
        x22 = (int64_t)(call_77_1);
        if (x21 == 0) {
            auto call_78_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 12;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_powerups";
        auto call_84_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_84_1));
        x22 = (int64_t)(call_84_1);
        if (x21 == 0) {
            auto call_85_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_85_1) + 0x38) = 0;
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_85_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_85_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_85_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_85_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 13;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_91_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_91_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_91_1) + 0xe) = *(__int128*)((char*)("nar_cowboy_outro_zomboss_intro") + 0xe);
        *(__int128*)(call_91_1) = *(__int128*)("nar_cowboy_outro_zomboss_intro");
        *(uint8_t*)((char*)(call_91_1) + 0x1e) = 0;
        auto call_91_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_91_2));
        x22 = (int64_t)(call_91_2);
        if (x21 == 0) {
            auto call_92_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_92_1) + 0x38) = 0;
            *(int64_t*)(call_92_1) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_92_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_92_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_92_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_92_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_92_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 14;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_98_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_98_1);
        *(__int128*)((char*)(call_98_1) + 0x9) = *(__int128*)((char*)("nar_future_worldmap_intro") + 0x9);
        *(__int128*)(call_98_1) = *(__int128*)("nar_future_worldmap_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_98_1) + 0x19) = 0;
        auto call_98_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_98_2));
        x22 = (int64_t)(call_98_2);
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_99_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_99_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 15;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_future";
        auto call_105_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_105_1));
        x22 = (int64_t)(call_105_1);
        if (x21 == 0) {
            auto call_106_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_106_1) + 0x38) = 0;
            *(int64_t*)(call_106_1) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_106_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_106_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_106_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_106_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_106_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 16;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_112_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_112_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_112_1) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
        *(__int128*)(call_112_1) = *(__int128*)("nar_universe_intro_tutorial");
        *(uint8_t*)((char*)(call_112_1) + 0x1b) = 0;
        auto call_112_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_112_2));
        x22 = (int64_t)(call_112_2);
        if (x21 == 0) {
            auto call_113_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_113_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_113_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_113_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 17;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_intro";
        auto call_119_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_119_1));
        x22 = (int64_t)(call_119_1);
        if (x21 == 0) {
            auto call_120_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_120_1) + 0x38) = 0;
            *(int64_t*)(call_120_1) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_120_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_120_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_120_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_120_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_120_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 18;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_intro";
        auto call_126_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_126_1));
        x22 = (int64_t)(call_126_1);
        if (x21 == 0) {
            auto call_127_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_127_1) + 0x38) = 0;
            *(int64_t*)(call_127_1) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_127_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_127_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_127_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_127_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_127_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 19;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_133_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_133_1);
        *(int64_t*)((char*)(call_133_1) + 0x10) = *(int64_t*)((char*)("nar_lod_big_reward_intro") + 0x10);
        *(__int128*)(call_133_1) = *(__int128*)("nar_lod_big_reward_intro");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_133_1) + 0x18) = 0;
        auto call_133_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_133_2));
        x22 = (int64_t)(call_133_2);
        if (x21 == 0) {
            auto call_134_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_134_1) + 0x38) = 0;
            *(int64_t*)(call_134_1) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_134_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_134_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_134_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_134_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_134_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 20;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_map_outro";
        auto call_140_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_140_1));
        x22 = (int64_t)(call_140_1);
        if (x21 == 0) {
            auto call_141_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_141_1) + 0x38) = 0;
            *(int64_t*)(call_141_1) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_141_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_141_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_141_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_141_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_141_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 21;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reward_intro";
        auto call_147_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_147_1));
        x22 = (int64_t)(call_147_1);
        if (x21 == 0) {
            auto call_148_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_148_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_148_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 22;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_lod_reset_intro";
        auto call_154_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_154_1));
        x22 = (int64_t)(call_154_1);
        if (x21 == 0) {
            auto call_155_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_155_1) + 0x38) = 0;
            *(int64_t*)(call_155_1) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_155_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_155_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_155_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_155_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_155_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 23;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_fast_forward_fue";
        auto call_161_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_161_1));
        x22 = (int64_t)(call_161_1);
        if (x21 == 0) {
            auto call_162_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_162_1) + 0x38) = 0;
            *(int64_t*)(call_162_1) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_162_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_162_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_162_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_162_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_162_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 24;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_more_levels_event";
        auto call_168_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_168_1));
        x22 = (int64_t)(call_168_1);
        if (x21 == 0) {
            auto call_169_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_169_1) + 0x38) = 0;
            *(int64_t*)(call_169_1) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_169_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_169_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_169_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_169_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_169_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 25;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_175_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_175_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_175_1) + 0x20) = *(int64_t*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x20);
        *(__int128*)(call_175_1) = *(__int128*)("nar_zen_garden_marigold_tutorial_started");
        *(__int128*)((char*)(call_175_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_175_1) + 0x28) = 0;
        auto call_175_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_175_2));
        x22 = (int64_t)(call_175_2);
        if (x21 == 0) {
            auto call_176_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_176_1) + 0x38) = 0;
            *(int64_t*)(call_176_1) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_176_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_176_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_176_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_176_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_176_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 26;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_182_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_182_1);
        *(__int128*)((char*)(call_182_1) + 0xb) = *(__int128*)((char*)("nar_mower_purchase_tutorial") + 0xb);
        *(__int128*)(call_182_1) = *(__int128*)("nar_mower_purchase_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_182_1) + 0x1b) = 0;
        auto call_182_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_182_2));
        x22 = (int64_t)(call_182_2);
        if (x21 == 0) {
            auto call_183_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_183_1) + 0x38) = 0;
            *(int64_t*)(call_183_1) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_183_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_183_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_183_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_183_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_183_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 27;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sprout_tutorial";
        auto call_189_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_189_1));
        x22 = (int64_t)(call_189_1);
        if (x21 == 0) {
            auto call_190_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_190_1) + 0x38) = 0;
            *(int64_t*)(call_190_1) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_190_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_190_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_190_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_190_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_190_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 28;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_196_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_196_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_196_1) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
        *(__int128*)(call_196_1) = *(__int128*)("nar_sprout_world_map_tutorial");
        *(uint8_t*)((char*)(call_196_1) + 0x1d) = 0;
        auto call_196_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_196_2));
        x22 = (int64_t)(call_196_2);
        if (x21 == 0) {
            auto call_197_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_197_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_197_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_197_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 29;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_203_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_203_1);
        *(uint8_t*)((char*)(call_203_1) + 0x20) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_203_1) = *(__int128*)("nar_zen_garden_marigold_tutorial");
        *(__int128*)((char*)(call_203_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_marigold_tutorial") + 0x10);
        auto call_203_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_203_2));
        x22 = (int64_t)(call_203_2);
        if (x21 == 0) {
            auto call_204_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_204_1) + 0x38) = 0;
            *(int64_t*)(call_204_1) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_204_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_204_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_204_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_204_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_204_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 30;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_210_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_210_1);
        *(__int128*)((char*)(call_210_1) + 0xb) = *(__int128*)((char*)("nar_zen_garden_bee_tutorial") + 0xb);
        *(__int128*)(call_210_1) = *(__int128*)("nar_zen_garden_bee_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_210_1) + 0x1b) = 0;
        auto call_210_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_210_2));
        x22 = (int64_t)(call_210_2);
        if (x21 == 0) {
            auto call_211_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_211_1) + 0x38) = 0;
            *(int64_t*)(call_211_1) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_211_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_211_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_211_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_211_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_211_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 31;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_217_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_217_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_217_1) + 0x1e) = *(int64_t*)((char*)("nar_mower_first_level_restore_tutorial") + 0x1e);
        *(__int128*)(call_217_1) = *(__int128*)("nar_mower_first_level_restore_tutorial");
        *(__int128*)((char*)(call_217_1) + 0x10) = *(__int128*)((char*)("nar_mower_first_level_restore_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_217_1) + 0x26) = 0;
        auto call_217_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_217_2));
        x22 = (int64_t)(call_217_2);
        if (x21 == 0) {
            auto call_218_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_218_1) + 0x38) = 0;
            *(int64_t*)(call_218_1) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_218_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_218_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_218_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_218_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_218_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 32;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_224_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_224_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_224_1) + 0x1f) = *(int64_t*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x1f);
        *(__int128*)(call_224_1) = *(__int128*)("nar_zen_garden_world_map_outro_tutorial");
        *(__int128*)((char*)(call_224_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_224_1) + 0x27) = 0;
        auto call_224_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_224_2));
        x22 = (int64_t)(call_224_2);
        if (x21 == 0) {
            auto call_225_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_225_1) + 0x38) = 0;
            *(int64_t*)(call_225_1) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_225_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_225_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_225_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_225_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_225_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 33;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_sunbomb_tutorial";
        auto call_231_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_231_1));
        x22 = (int64_t)(call_231_1);
        if (x21 == 0) {
            auto call_232_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_232_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_232_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_232_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 34;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_238_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_238_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_238_1) + 0x1d) = *(int64_t*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x1d);
        *(__int128*)(call_238_1) = *(__int128*)("nar_zen_garden_boost_tutorial_started");
        *(__int128*)((char*)(call_238_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial_started") + 0x10);
        *(uint8_t*)((char*)(call_238_1) + 0x25) = 0;
        auto call_238_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_238_2));
        x22 = (int64_t)(call_238_2);
        if (x21 == 0) {
            auto call_239_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_239_1) + 0x38) = 0;
            *(int64_t*)(call_239_1) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_239_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_239_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_239_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_239_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_239_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 35;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_245_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_245_1);
        *(__int128*)((char*)(call_245_1) + 0xd) = *(__int128*)((char*)("nar_zen_garden_boost_tutorial") + 0xd);
        *(__int128*)(call_245_1) = *(__int128*)("nar_zen_garden_boost_tutorial");
        *(__int128*)(&local_40) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_245_1) + 0x1d) = 0;
        auto call_245_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_245_2));
        x22 = (int64_t)(call_245_2);
        if (x21 == 0) {
            auto call_246_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_246_1) + 0x38) = 0;
            *(int64_t*)(call_246_1) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_246_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_246_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_246_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_246_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_246_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 36;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_252_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_252_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_252_1) + 0x1d) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x1d);
        *(__int128*)(call_252_1) = *(__int128*)("nar_zen_garden_world_map_outro_boost_tutorial");
        *(__int128*)((char*)(call_252_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_world_map_outro_boost_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_252_1) + 0x2d) = 0;
        auto call_252_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_252_2));
        x22 = (int64_t)(call_252_2);
        if (x21 == 0) {
            auto call_253_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_253_1) + 0x38) = 0;
            *(int64_t*)(call_253_1) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_253_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_253_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_253_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_253_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_253_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 37;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_259_1 = operator_new@plt(64);
        local_50 = (int64_t)(call_259_1);
        *(__int128*)(&local_40) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_259_1) = *(__int128*)("nar_zen_garden_first_viable_seedchooser_tutorial");
        *(__int128*)((char*)(call_259_1) + 0x10) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x10);
        *(__int128*)((char*)(call_259_1) + 0x20) = *(__int128*)((char*)("nar_zen_garden_first_viable_seedchooser_tutorial") + 0x20);
        *(uint8_t*)((char*)(call_259_1) + 0x30) = 0;
        auto call_259_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_259_2));
        x22 = (int64_t)(call_259_2);
        if (x21 == 0) {
            auto call_260_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_260_1) + 0x38) = 0;
            *(int64_t*)(call_260_1) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_260_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_260_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_260_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_260_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_260_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 38;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dark";
        auto call_266_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_266_1));
        x22 = (int64_t)(call_266_1);
        if (x21 == 0) {
            auto call_267_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_267_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_267_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 39;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_beach";
        auto call_273_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_273_1));
        x22 = (int64_t)(call_273_1);
        if (x21 == 0) {
            auto call_274_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_274_1) + 0x38) = 0;
            *(int64_t*)(call_274_1) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_274_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_274_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_274_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_274_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_274_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 40;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_minigame_intro";
        auto call_280_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_280_1));
        x22 = (int64_t)(call_280_1);
        if (x21 == 0) {
            auto call_281_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_281_1) + 0x38) = 0;
            *(int64_t*)(call_281_1) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_281_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_281_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_281_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_281_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_281_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 41;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_287_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_287_1);
        *(int64_t*)((char*)(call_287_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x1f);
        *(__int128*)(call_287_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_reveal");
        *(__int128*)((char*)(call_287_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_reveal") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_287_1) + 0x27) = 0;
        auto call_287_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_287_2));
        x22 = (int64_t)(call_287_2);
        if (x21 == 0) {
            auto call_288_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_288_1) + 0x38) = 0;
            *(int64_t*)(call_288_1) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_288_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_288_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_288_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_288_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_288_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 42;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_294_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_294_1);
        *(int64_t*)((char*)(call_294_1) + 0x1e) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x1e);
        *(__int128*)(call_294_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_color");
        *(__int128*)((char*)(call_294_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_color") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_294_1) + 0x26) = 0;
        auto call_294_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_294_2));
        x22 = (int64_t)(call_294_2);
        if (x21 == 0) {
            auto call_295_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_295_1) + 0x38) = 0;
            *(int64_t*)(call_295_1) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_295_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_295_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_295_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_295_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_295_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 43;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_301_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_301_1);
        *(int64_t*)((char*)(call_301_1) + 0x1d) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x1d);
        *(__int128*)(call_301_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_move");
        *(__int128*)((char*)(call_301_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_move") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_301_1) + 0x25) = 0;
        auto call_301_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_301_2));
        x22 = (int64_t)(call_301_2);
        if (x21 == 0) {
            auto call_302_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_302_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_302_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_302_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 44;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_308_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_308_1);
        *(int64_t*)((char*)(call_308_1) + 0x1f) = *(int64_t*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x1f);
        *(__int128*)(call_308_1) = *(__int128*)("nar_powerup_tutorial_vasebreaker_butter");
        *(__int128*)((char*)(call_308_1) + 0x10) = *(__int128*)((char*)("nar_powerup_tutorial_vasebreaker_butter") + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_308_1) + 0x27) = 0;
        auto call_308_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_308_2));
        x22 = (int64_t)(call_308_2);
        if (x21 == 0) {
            auto call_309_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_309_1) + 0x38) = 0;
            *(int64_t*)(call_309_1) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_309_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_309_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_309_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_309_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_309_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 45;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_315_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_315_1);
        *(uint8_t*)((char*)(call_315_1) + 0x22) = 108;
        *(uint16_t*)((char*)(call_315_1) + 0x20) = 24937;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_315_1) = *(__int128*)("nar_vasebreaker_first_time_tutorial");
        *(__int128*)((char*)(call_315_1) + 0x10) = *(__int128*)((char*)("nar_vasebreaker_first_time_tutorial") + 0x10);
        *(uint8_t*)((char*)(call_315_1) + 0x23) = 0;
        auto call_315_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_315_2));
        x22 = (int64_t)(call_315_2);
        if (x21 == 0) {
            auto call_316_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_316_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_316_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_316_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 46;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_iceage";
        auto call_322_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_322_1));
        x22 = (int64_t)(call_322_1);
        if (x21 == 0) {
            auto call_323_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_323_1) + 0x38) = 0;
            *(int64_t*)(call_323_1) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_323_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_323_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_323_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_323_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_323_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 47;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_quest_intro";
        auto call_329_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_329_1));
        x22 = (int64_t)(call_329_1);
        if (x21 == 0) {
            auto call_330_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_330_1) + 0x38) = 0;
            *(int64_t*)(call_330_1) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_330_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_330_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_330_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_330_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 48;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_lostcity";
        auto call_336_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_336_1));
        x22 = (int64_t)(call_336_1);
        if (x21 == 0) {
            auto call_337_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_337_1) + 0x38) = 0;
            *(int64_t*)(call_337_1) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_337_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_337_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_337_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_337_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_337_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 49;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_eighties";
        auto call_343_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_343_1));
        x22 = (int64_t)(call_343_1);
        if (x21 == 0) {
            auto call_344_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_344_1) + 0x38) = 0;
            *(int64_t*)(call_344_1) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_344_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_344_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_344_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_344_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_344_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 50;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_dino";
        auto call_350_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_350_1));
        x22 = (int64_t)(call_350_1);
        if (x21 == 0) {
            auto call_351_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_351_1) + 0x38) = 0;
            *(int64_t*)(call_351_1) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_351_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_351_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_351_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_351_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_351_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 51;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_dgr_modern";
        auto call_357_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_357_1));
        x22 = (int64_t)(call_357_1);
        if (x21 == 0) {
            auto call_358_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_358_1) + 0x38) = 0;
            *(int64_t*)(call_358_1) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_358_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_358_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_358_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_358_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_358_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 52;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_suggest_plant";
        auto call_364_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_364_1));
        x22 = (int64_t)(call_364_1);
        if (x21 == 0) {
            auto call_365_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_365_1) + 0x38) = 0;
            *(int64_t*)(call_365_1) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_365_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_365_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_365_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_365_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_365_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 53;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_quest_intro";
        auto call_371_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_371_1));
        x22 = (int64_t)(call_371_1);
        if (x21 == 0) {
            auto call_372_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_372_1) + 0x38) = 0;
            *(int64_t*)(call_372_1) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_372_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_372_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_372_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_372_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_372_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 54;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_378_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_378_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_378_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_intro") + 0xf);
        *(__int128*)(call_378_1) = *(__int128*)("nar_elder_almanac_intro");
        *(uint8_t*)((char*)(call_378_1) + 0x17) = 0;
        auto call_378_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_378_2));
        x22 = (int64_t)(call_378_2);
        if (x21 == 0) {
            auto call_379_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_379_1) + 0x38) = 0;
            *(int64_t*)(call_379_1) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_379_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_379_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_379_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_379_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_379_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 55;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_385_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_385_1);
        *(int64_t*)((char*)(call_385_1) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_outro") + 0xf);
        *(__int128*)(call_385_1) = *(__int128*)("nar_elder_almanac_outro");
        *(__int128*)(&local_40) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_385_1) + 0x17) = 0;
        auto call_385_2 = sub_5ad2bc(&local_58, &local_70, &local_40);
        x21 = (int64_t)(*(int64_t*)(call_385_2));
        x22 = (int64_t)(call_385_2);
        if (x21 == 0) {
            auto call_386_1 = operator_new@plt(64);
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            *(int32_t*)((char*)(call_386_1) + 0x38) = 0;
            *(int64_t*)(call_386_1) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_386_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_386_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_386_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_386_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_386_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 56;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_intro";
        auto call_392_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_392_1));
        x22 = (int64_t)(call_392_1);
        if (x21 == 0) {
            auto call_393_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_393_1) + 0x38) = 0;
            *(int64_t*)(call_393_1) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_393_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_393_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_393_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_393_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_393_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 57;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_elder_store_outro";
        auto call_399_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_399_1));
        x22 = (int64_t)(call_399_1);
        if (x21 == 0) {
            auto call_400_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_400_1) + 0x38) = 0;
            *(int64_t*)(call_400_1) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_400_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_400_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_400_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_400_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_400_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 58;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock";
        auto call_406_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_406_1));
        x22 = (int64_t)(call_406_1);
        if (x21 == 0) {
            auto call_407_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_407_1) + 0x38) = 0;
            *(int64_t*)(call_407_1) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_407_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_407_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_407_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_407_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_407_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 59;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_joust_unlock_anim";
        auto call_413_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_413_1));
        x22 = (int64_t)(call_413_1);
        if (x21 == 0) {
            auto call_414_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_414_1) + 0x38) = 0;
            *(int64_t*)(call_414_1) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_414_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_414_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_414_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_414_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_414_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 60;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock";
        auto call_420_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_420_1));
        x22 = (int64_t)(call_420_1);
        if (x21 == 0) {
            auto call_421_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_421_1) + 0x38) = 0;
            *(int64_t*)(call_421_1) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_421_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_421_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_421_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_421_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_421_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 61;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "nar_rift_unlock_anim";
        auto call_427_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_427_1));
        x22 = (int64_t)(call_427_1);
        if (x21 == 0) {
            auto call_428_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_428_1) + 0x38) = 0;
            *(int64_t*)(call_428_1) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_428_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_428_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_428_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_428_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_428_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 62;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "calendar_unlock";
        auto call_434_1 = sub_5ad2bc(&local_58, &local_70, &sso_40);
        x21 = (int64_t)(*(int64_t*)(call_434_1));
        x22 = (int64_t)(call_434_1);
        if (x21 == 0) {
            auto call_435_1 = operator_new@plt(64);
            local_40 = 0;
            *(int32_t*)((char*)(call_435_1) + 0x38) = 0;
            *(int64_t*)(call_435_1) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_435_1) + 0x30) = local_50;
            *(__int128*)((char*)(call_435_1) + 0x20) = *(__int128*)(&local_40);
            *(int64_t*)((char*)(call_435_1) + 0x10) = local_70;
            *(int64_t*)(x22) = call_435_1;
            x8 = (int64_t)(*(int64_t*)(local_58));
            x21 = (int64_t)(call_435_1);
            if (x8 != 0) {
                local_58 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_60);
            local_68 = (int64_t)((local_68 + 1));
        }
        *(int32_t*)((char*)(x21) + 0x38) = 63;
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)((arg0 + 8));
        if (x0 != &local_58) {
            sub_9f221c(x0, local_58, x20);
        }
        auto call_443_1 = sub_5ac5a0(&local_58, local_60);
        x0 = (int64_t)(call_443_1);
        return x0;
        // 0x1176220..0x1179724: 3393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 539 basic blocks (86 unwind)
    }

    // helper @ 0x1245760 (380 bytes, 95 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_14cf3cc(arg1, /* sret_x8= */ &local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
        }
        auto call_2_1 = sub_9f0a80();
        if (((call_2_1) & 1) != 0) {
            auto call_3_1 = sub_1429ba8();
            auto call_3_2 = sub_d9560c(call_3_1, arg1, &local_8, &local_c);
            if (((call_3_2) & 1) == 0) goto loc_1245830;
            auto call_4_1 = sub_1455dac(arg0, local_c, local_8);
            x0 = (int64_t)(call_4_1);
            if (x0 == 0) goto loc_1245830;
            *(int32_t*)((char*)(x0) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + 1)));
            if (*(int64_t*)(&g_data_0x2569fa8) != 0) goto loc_1245850;
            goto loc_1245838;
        }
        auto call_7_1 = sub_1237e50(&local_10, (arg0 + 440));
        x0 = (int64_t)(call_7_1);
        x19 = (int64_t)((arg0 + 440));
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            auto v8_1 = *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10);
            *(int32_t*)((char*)((*(int64_t*)(x19) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(48)))) + 0x10) = ((int32_t)((((int32_t)(v8_1)) + 1)));
        }
        loc_1245830:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            loc_1245838:
            auto call_10_1 = operator_new@plt(232);
            sub_9ea554(call_10_1);
        }
        loc_1245850:
        auto call_11_1 = sub_9ebcec();
        x0 = (int64_t)(call_11_1);
        if (((local_10) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1245760..0x12458dc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d1, classCallers=10)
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
