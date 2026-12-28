// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionButterTutorial | VTable: 0x238a318 (23 virtual slots) | type_info 0x238a410 | sizeof: 0x60 (96 bytes)
// C++ name: VaseBreakerFlowActionButterTutorial
// Inheritance (RTTI primary bases): VaseBreakerFlowActionButterTutorial -> VaseBreakerFlowActionTutorialBase -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238a3e0 (offset_to_top -16, 5 slots): 0x6bacdc, 0x6badb8, 0x6b59d4, 0x6b5a3c, 0x6ba360
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionButterTutorial : public VaseBreakerFlowActionTutorialBase {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    int32_t m_currentState_VaseBreakerTutorialState; // +0x30 (VaseBreakerFlowActionTutorialBase :: long)
    float m_stateTimer; // +0x34 (VaseBreakerFlowActionTutorialBase :: float, default=0)
    uint64_t m_bouncingArrow; // +0x38 (VaseBreakerFlowActionTutorialBase :: RtWeakPtr<RtObject>)
    int64_t m_forceLoadedResourceGroups; // +0x40 (VaseBreakerFlowActionButterTutorial :: std::vector<std::string>, default=[])
    int64_t m_forceLoadedResourceGroups_end; // +0x48 (VaseBreakerFlowActionButterTutorial::m_forceLoadedResourceGroups.__end_ :: int64_t)
    int64_t m_forceLoadedResourceGroups_cap; // +0x50 (VaseBreakerFlowActionButterTutorial::m_forceLoadedResourceGroups.__end_cap_ :: int64_t)
    uint64_t m_spawnedZombie; // +0x58 (VaseBreakerFlowActionButterTutorial :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x6b95c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionButterTutorial_getRtClass_0x6b9510(this);
        // 0x6b95c0..0x6b95c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6b97f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6b97f4..0x6b97fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6bab24 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // strings: ["ܬk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionButterTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionButterTutorial + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_spawnedZombie);
        x20 = (int64_t)(this->m_forceLoadedResourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_forceLoadedResourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_forceLoadedResourceGroups);
                goto loc_6bab98;
            }
            x0 = (int64_t)(x20);
            loc_6bab98:
            this->m_forceLoadedResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6bab24..0x6babfc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6babfc (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // strings: ["ܬk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionButterTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionButterTutorial + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_spawnedZombie);
        x20 = (int64_t)(this->m_forceLoadedResourceGroups);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_forceLoadedResourceGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_forceLoadedResourceGroups);
                goto loc_6bac70;
            }
            x0 = (int64_t)(x20);
            loc_6bac70:
            this->m_forceLoadedResourceGroups_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_bouncingArrow);
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6babfc..0x6bacdc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6ba244 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        VaseBreakerFlowActionTutorialBase_vfunc_15_0x6b5a50(this);
        auto call_0_2 = sub_5d8abc(&this->m_spawnedZombie);
        x21 = (int64_t)(&this->m_spawnedZombie);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_6_1 = sub_abba68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &this->m_forceLoadedResourceGroups);
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)(this->m_forceLoadedResourceGroups_end);
        x20 = (int64_t)(this->m_forceLoadedResourceGroups);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_9_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->m_forceLoadedResourceGroups_end = x20;
        return x0;
        // 0x6ba244..0x6ba360: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x6b9b1c (904 bytes, 226 instructions)
    // strings: ["\\W^"]
    // floats: [1945555330880503800]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        auto call_2_1 = sub_5e5924((x20 + 8), &local_30);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_38 = 0;
        local_40 = 0;
        auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90(/* sret_x8= */ &local_30);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_48, /* sret_x8= */ &local_18);
        auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x20 = (int64_t)(((char*)(&local_30) + 8));
        x21 = (int64_t)(call_7_1);
        if (((call_7_3) & 1) == 0) {
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 != 0) {
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_9_1);
                goto loc_6b9c60;
            }
        }
        x21 = 0;
        loc_6b9c60:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_1068d14(x21, &local_30);
        sub_6b8c40(&local_18, local_30, x20);
        x20 = (int64_t)((this + 0x40));
        x23 = (int64_t)(*(int64_t*)((this + 0x40)));
        if (*(int64_t*)(x20) != 0) {
            x8 = (int64_t)(*(int64_t*)((this + 0x48)));
            x21 = (int64_t)((this + 0x48));
            if (x8 == x23) goto loc_6b9cd0;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_6b9cd4;
        }
        x21 = (int64_t)(&this->m_forceLoadedResourceGroups_end);
        loc_6b9ce4:
        this->m_forceLoadedResourceGroups = local_18;
        *(int64_t*)(x21) = local_20;
        this->m_forceLoadedResourceGroups_cap = local_28;
        sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_48);
        auto call_21_4 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, 0xfffffffb, 7, -1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_20 = 0;
        *(float*)(&local_18) = 488.0f;
        *(float*)(&local_1c) = 374.0f;
        sub_628058(call_21_4, &local_18);
        call_21_4->vfunc_61();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_21_4 + 8));
        sub_14d90fc(&local_50, &local_8);
        sub_14d91c8(&this->m_spawnedZombie, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_5c95e4(&local_30, local_38);
        auto call_21_15 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_21_15);
        return x0;
        loc_6b9cd0:
        x0 = (int64_t)(x23);
        loc_6b9cd4:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_6b9ce4;
        // 0x6b9b1c..0x6b9ea4: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 43 basic blocks (10 unwind)
    }

    // vtable[18] @ 0x6b9ea4 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_spawnedZombie);
        x20 = (int64_t)(&this->m_spawnedZombie);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_c3e44c(x19, 3);
            if (((call_5_2) & 1) != 0) {
                x0 = 1;
                goto loc_6b9f44;
            }
        }
        x0 = 0;
        loc_6b9f44:
        return x0;
        // 0x6b9ea4..0x6b9f84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x6b9f84 (88 bytes, 22 instructions)
    // strings: ["powerupvasebreakerbutter"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("powerupvasebreakerbutter") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("powerupvasebreakerbutter");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x6b9f84..0x6b9fdc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x6b9fdc (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 27);
        // 0x6b9fdc..0x6b9ff8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x6b9ff8 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 33);
        // 0x6b9ff8..0x6ba014: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x6ba014 (560 bytes, 140 instructions)
    // strings: ["["]
    // floats: [2]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != -1) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 3) goto loc_6ba134;
                if (((int32_t)x2) == 2) goto loc_6ba158;
                if (((int32_t)x2) != 1) goto loc_6ba1ec;
                auto call_5_1 = sub_6b5da4(x0, 0);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_stateTimer = ((TimeMgr*)(x20))->m_curTime;
                goto loc_6ba1ec;
            }
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) != 1) goto loc_6ba1ec;
                local_0 = 0;
                local_10 = 0;
                auto call_10_1 = operator_new@plt(112);
                *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9aac0) /* rodata 0x1b9aac0: i32x4={29, 0, 27, 0} */;
                wmemcpy@plt(call_10_1, "[", 27);
                *(int32_t*)((char*)(call_10_1) + 0x6c) = 0;
                auto call_10_3 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
                x0 = (int64_t)(call_10_3);
                if (((local_0) & 1) == 0) goto loc_6ba1ec;
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
                goto loc_6ba1ec;
            }
            auto call_13_1 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_13_1);
        }
        loc_6ba1ec:
        return x0;
        loc_6ba134:
        auto call_12_1 = VaseBreakerFlowActionTutorialBase_vfunc_22_0x6b60a8(this);
        x0 = (int64_t)(call_12_1);
        goto loc_6ba1ec;
        loc_6ba158:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer), 2.0f); // 0x6ba1a4
        if ((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer) > 2.0f) {
            x1 = (int64_t)(this->m_currentState_VaseBreakerTutorialState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_22(x1, 3) /* VaseBreakerFlowActionButterTutorial::vfunc_22 */;
            }
            this->m_currentState_VaseBreakerTutorialState = 4;
            auto vcall_19_1 = this->vfunc_22(4, 1) /* VaseBreakerFlowActionButterTutorial::vfunc_22 */;
            x0 = (int64_t)(vcall_19_1);
        }
        goto loc_6ba1ec;
        // 0x6ba014..0x6ba244: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b5660 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x6b9510 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionButterTutorial_getRtClass_0x6b9510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d470) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d458));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x458) = call_2_1;
                auto call_2_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
                call_2_1->vfunc_8("VaseBreakerFlowActionTutorialBase", call_2_2, &VaseBreakerFlowActionTutorialBase_construct_0x6b5188);
                VaseBreakerFlowActionTutorialBase_registerClass_0x6b51c8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
            }
            ((auto(*)(...))(x22))(x19, "VaseBreakerFlowActionButterTutorial", x2, &VaseBreakerFlowActionButterTutorial_construct_0x6b95c4);
            VaseBreakerFlowActionButterTutorial_registerClass_0x6b9604();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d470));
        }
        return x0;
        // 0x6b9510..0x6b95c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6b95c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionButterTutorial_construct_0x6b95c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_6b96ec();
        return call_0_1;
        // 0x6b95c4..0x6b9604: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6b9604 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionButterTutorial_registerClass_0x6b9604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 108;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 24937;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionButterTutorial");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionButterTutorial") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionButterTutorial_buildSymbols_0x6b97fc, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b9604..0x6b96ec: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6b96ec (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b96ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b5660(arg0);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_VaseBreakerFlowActionButterTutorial;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_VaseBreakerFlowActionButterTutorial + 216);
        *(int64_t*)((arg0 + 0x40)) = 0;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        return call_0_2;
        // 0x6b96ec..0x6b97f4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6b97fc (800 bytes, 200 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionButterTutorial_buildSymbols_0x6b97fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = VaseBreakerFlowActionButterTutorial_getRtClass_0x6b9510(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = VaseBreakerFlowActionButterTutorial_getRtClass_0x6b9510();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_50 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x20) = 101;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("VaseBreakerFlowActionTutorialBase");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionTutorialBase") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x21) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_40);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x1b) = 0;
        local_20 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xb) = *(__int128*)((char*)("m_forceLoadedResourceGroups") + 0xb);
        *(__int128*)(call_2_2) = *(__int128*)("m_forceLoadedResourceGroups");
        local_30 = 0;
        auto call_2_3 = operator_new@plt(32);
        local_30 = (int64_t)(call_2_3);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_3) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_3) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_3) + 0x18) = 0;
        auto call_2_4 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 64, call_2_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_20 = 30;
        local_8 = 0;
        local_8 = 38;
        std::string sso_20 = "m_spawnedZombie";
        std::string sso_8 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_6_2 = sub_161b22c(arg0, &local_40);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 88, x21);
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x6b97fc..0x6b9b1c: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x6ba360 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionButterTutorial_0x10_vfunc_4_0x6ba360(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionButterTutorial_vfunc_15_0x6ba244((this - 16));
        // 0x6ba360..0x6ba368: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6bacdc (220 bytes, 55 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionButterTutorial_0x10_vfunc_0_0x6bacdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionButterTutorial;
        this->vtable = (&vtable_VaseBreakerFlowActionButterTutorial + 216);
        RtWeakPtr_Reset_0x14d9154((this + 72));
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_40);
                goto loc_6bad54;
            }
            x0 = (int64_t)(x20);
            loc_6bad54:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 56));
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6bacdc..0x6badb8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x6badb8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionButterTutorial_0x10_vfunc_1_0x6badb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionButterTutorial_vfunc_3_0x6babfc((this - 16));
        // 0x6badb8..0x6badc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabba68 (120 bytes, 30 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x21 = 0;
            x22 = 0;
            x23 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_abbae0(arg0, (x8 + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        return x0;
        // 0xabba68..0xabbae0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xabbae0 (384 bytes, 96 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abbae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_94d55c(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_abbbb4;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_abbba8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_abbbb4;
                    }
                    if (x20 == 0) goto loc_abbbb4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_abbbb4;
                }
                loc_abbba8:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        loc_abbbb4:
        if ((x22 + 24) != x23) {
            x20 = (int64_t)(x22);
            x21 = (int64_t)((x23 - 24));
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                auto call_17_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                x0 = (int64_t)(call_17_1);
                int64_t prev_x20_17 = x20;
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((prev_x20_17 + 24));
            } while (x21 != x20);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x23 == x22) {
                loc_abbc44:
                *(int64_t*)((char*)(arg0) + 0x130) = x22;
                return x0;
            }
        }
        x20 = (int64_t)(x23);
        do {
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                x0 = (int64_t)(call_21_1);
            }
            x23 = (int64_t)(x20);
        } while (x22 != x23);
        goto loc_abbc44;
        // 0xabbae0..0xabbc60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x238a318) ---
    //   [0] 0x6b95c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6b97f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6bab24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6babfc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x6b5728  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x6b5970  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x6b5980  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [14] 0x6b5a28  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [15] 0x6ba244  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0x6b597c  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [17] 0x6b9b1c  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [18] 0x6b9ea4  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [19] 0x6b9f84  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [20] 0x6b9fdc  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [21] 0x6b9ff8  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [22] 0x6ba014  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
};
