// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionMoveTutorial | VTable: 0x238a1f8 (23 virtual slots) | type_info 0x238a2f0 | sizeof: 0x60 (96 bytes)
// C++ name: VaseBreakerFlowActionMoveTutorial
// Inheritance (RTTI primary bases): VaseBreakerFlowActionMoveTutorial -> VaseBreakerFlowActionTutorialBase -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238a2c0 (offset_to_top -16, 5 slots): 0x6baa40, 0x6bab1c, 0x6b59d4, 0x6b5a3c, 0x6b908c
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionMoveTutorial : public VaseBreakerFlowActionTutorialBase {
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
    int64_t m_forceLoadedResourceGroups; // +0x40 (VaseBreakerFlowActionMoveTutorial :: std::vector<std::string>, default=[])
    int64_t m_forceLoadedResourceGroups_end; // +0x48 (VaseBreakerFlowActionMoveTutorial::m_forceLoadedResourceGroups.__end_ :: int64_t)
    int64_t m_forceLoadedResourceGroups_cap; // +0x50 (VaseBreakerFlowActionMoveTutorial::m_forceLoadedResourceGroups.__end_cap_ :: int64_t)
    uint64_t m_movableVase; // +0x58 (VaseBreakerFlowActionMoveTutorial :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x6b7f70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionMoveTutorial_getRtClass_0x6b7ec0(this);
        // 0x6b7f70..0x6b7f74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6b819c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6b819c..0x6b81a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ba888 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // strings: ["pk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionMoveTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionMoveTutorial + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_movableVase);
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
                goto loc_6ba8fc;
            }
            x0 = (int64_t)(x20);
            loc_6ba8fc:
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
        // 0x6ba888..0x6ba960: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ba960 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // strings: ["pk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionMoveTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionMoveTutorial + 216);
        RtWeakPtr_Reset_0x14d9154(&this->m_movableVase);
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
                goto loc_6ba9d4;
            }
            x0 = (int64_t)(x20);
            loc_6ba9d4:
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
        // 0x6ba960..0x6baa40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6b8edc (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        VaseBreakerFlowActionTutorialBase_vfunc_15_0x6b5a50(this);
        auto call_0_2 = sub_5d8abc(&this->m_movableVase);
        x20 = (int64_t)(&this->m_movableVase);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x20);
            if (((call_1_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        local_0 = 0;
        local_8 = 0;
        sub_86e940(sp, 3);
        if (x20 != x21) {
            do {
                sub_8aeb28(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        sub_abba68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &this->m_forceLoadedResourceGroups);
        x8 = (int64_t)(this->m_forceLoadedResourceGroups_end);
        x20 = (int64_t)(this->m_forceLoadedResourceGroups);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->m_forceLoadedResourceGroups_end = x20;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x6b8edc..0x6b908c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x6b84c4 (1916 bytes, 479 instructions)
    // strings: ["\\W^","\\W^"]
    // floats: [2.1219957934e-314]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_40 = 0;
        x20 = (int64_t)(((char*)(&local_38) + 8));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        auto call_2_1 = sub_5badac((x21 + 8), &local_18);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x21->vfunc_7(&local_38);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x21 = (int64_t)(call_12_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        auto call_13_1 = sub_5e5924((x21 + 8), &local_18);
        x22 = (int64_t)(call_13_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_1068d14(x21, &local_38);
        sub_6b8c40(&local_18, local_38, x20);
        x20 = (int64_t)((this + 0x40));
        x22 = (int64_t)(*(int64_t*)((this + 0x40)));
        if (*(int64_t*)(x20) != 0) {
            x8 = (int64_t)(*(int64_t*)((this + 0x48)));
            x21 = (int64_t)((this + 0x48));
            if (x8 == x22) goto loc_6b87a8;
            x27 = (int64_t)(x8);
            do {
                x27 = (int64_t)((x27 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x27);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_6b87ac;
        }
        x21 = (int64_t)(&this->m_forceLoadedResourceGroups_end);
        loc_6b87bc:
        this->m_forceLoadedResourceGroups = local_18;
        *(int64_t*)(x21) = local_20;
        this->m_forceLoadedResourceGroups_cap = local_28;
        sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), x20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_33_1 = operator_new@plt(8);
            sub_9b9a50(call_33_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        sub_9bb46c(x0, 0, 2, &local_18, 0x2513080);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        if (x0 == 0) {
            auto call_37_1 = operator_new@plt(8);
            sub_9b9a50(call_37_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        sub_9bb46c(x0, 1, 2, &local_18, 0x2513080);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        if (x0 == 0) {
            auto call_41_1 = operator_new@plt(8);
            sub_9b9a50(call_41_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        sub_9bb46c(x0, 2, 2, &local_18, 0x2513080);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        local_60 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
        if (x20 == 0) {
            auto call_45_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_45_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x20) = 0;
            *(int64_t*)((call_45_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x25) + 0x620) = call_45_1;
            *(int64_t*)((char*)(call_45_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_45_1) + 0x38) = 0;
            *(int64_t*)(call_45_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_45_1) + 0x8) = (call_45_1 + 0x10);
            *(int32_t*)((char*)(call_45_1) + 0x3c) = -1;
            x20 = (int64_t)(call_45_1);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 16;
        local_21 = 0;
        auto call_46_1 = sub_5e5924((x20 + 8), &local_18);
        x21 = (int64_t)(call_46_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_14d90fc(&local_50, &local_8);
        sub_14d91c8(&local_58, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_60 = 0;
        auto call_51_1 = sub_d485e8(this);
        *(double*)(&local_18) = 2.1219957934e-314;
        auto call_51_2 = sub_11eec34(call_51_1, &local_58, &local_18);
        sub_a33ed0(call_51_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_51_2 + 8));
        sub_14d90fc(&local_18, &local_50);
        sub_14d91c8(&this->m_movableVase, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_51_13 = sub_5c95e4(&local_38, local_40);
        x0 = (int64_t)(call_51_13);
        return x0;
        loc_6b87a8:
        x0 = (int64_t)(x22);
        loc_6b87ac:
        *(int64_t*)(x21) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_6b87bc;
        // 0x6b84c4..0x6b8c40: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (23 unwind)
    }

    // vtable[18] @ 0x6b8d84 (248 bytes, 62 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_movableVase);
        x20 = (int64_t)(&this->m_movableVase);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(x19) + 0x1c) + -160.0f) / 76.0f))))) == 2) {
                x0 = 1;
                goto loc_6b8e3c;
            }
        }
        x0 = 0;
        loc_6b8e3c:
        return x0;
        // 0x6b8d84..0x6b8e7c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x6b8e7c (40 bytes, 10 instructions)
    // strings: ["powerupvasebreakermove"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("powerupvasebreakermove") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("powerupvasebreakermove");
        *(uint8_t*)((char*)(sret_x8) + 0x17) = 0;
        return;
        // 0x6b8e7c..0x6b8ea4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x6b8ea4 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 29);
        // 0x6b8ea4..0x6b8ec0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x6b8ec0 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 35);
        // 0x6b8ec0..0x6b8edc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x6b9094 (1148 bytes, 287 instructions)
    // strings: ["[","["]
    // floats: [5]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != -1) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 3) goto loc_6b9230;
                if (((int32_t)x2) == 2) goto loc_6b9254;
                if (((int32_t)x2) != 1) goto loc_6b9478;
                sub_6b5da4(x0, 0);
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_5_2 = operator_new@plt(176);
                *(__int128*)(&local_0) = *(__int128*)(&"-") /* rodata 0x1b9aad0: i32x4={45, 0, 40, 0} */;
                wmemcpy@plt(call_5_2, "[", 40);
                *(int32_t*)((char*)(call_5_2) + 0xa0) = 0;
                sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &this->m_movableVase, /* sret_x8= */ sp);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(&this->m_movableVase);
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_6b92b0;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_6b92b0;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_9_1);
                goto loc_6b92b4;
            }
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) != 1) goto loc_6b9478;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_12_1 = operator_new@plt(192);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
                wmemcpy@plt(call_12_1, "[", 45);
                *(int32_t*)((char*)(call_12_1) + 0xb4) = 0;
                auto call_12_3 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
                x0 = (int64_t)(call_12_3);
                if (((local_0) & 1) == 0) goto loc_6b9478;
                auto call_13_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_13_1);
                goto loc_6b9478;
            }
            auto call_15_1 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_15_1);
        }
        loc_6b9478:
        return x0;
        loc_6b9230:
        auto call_14_1 = VaseBreakerFlowActionTutorialBase_vfunc_22_0x6b60a8(this);
        x0 = (int64_t)(call_14_1);
        goto loc_6b9478;
        loc_6b9254:
        auto call_16_1 = sub_5d8abc(&this->m_movableVase);
        x0 = (int64_t)(call_16_1);
        x20 = (int64_t)(&this->m_movableVase);
        if (((x0) & 1) != 0) {
            auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, x20, /* sret_x8= */ sp);
            auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_17_1);
            if (((call_17_3) & 1) != 0) goto loc_6b93e0;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_6b93e0;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_19_1);
            goto loc_6b93e4;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer), 5.0f); // 0x6b9394
        if ((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer) > 5.0f) {
            x1 = (int64_t)(this->m_currentState_VaseBreakerTutorialState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_22(x1, 3) /* VaseBreakerFlowActionMoveTutorial::vfunc_22 */;
            }
            this->m_currentState_VaseBreakerTutorialState = 4;
            auto vcall_31_1 = this->vfunc_22(4, 1) /* VaseBreakerFlowActionMoveTutorial::vfunc_22 */;
            x0 = (int64_t)(vcall_31_1);
        }
        goto loc_6b9478;
        loc_6b92b0:
        x21 = 0;
        loc_6b92b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_8 = 0x428c0000;
        sub_6b6ff4(this, x21, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_25_2 = sub_a31598(x19, 1);
        auto call_25_3 = sub_6b5da4(call_25_2, 0);
        x0 = (int64_t)(call_25_3);
        goto loc_6b9478;
        loc_6b93e0:
        x21 = 0;
        loc_6b93e4:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_33_2 = sub_a31134(x21);
        x0 = (int64_t)(call_33_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            this->m_stateTimer = ((TimeMgr*)(x21))->m_curTime;
            sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_6b6e74(this);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            auto call_36_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_36_5);
        }
        goto loc_6b9478;
        // 0x6b9094..0x6b9510: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (8 unwind)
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

    // helper @ 0x6b6ff4 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6b6ff4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_bouncingArrow, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(&this->m_bouncingArrow);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_6b7074;
            }
        }
        x22 = 0;
        loc_6b7074:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_ac4638(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        double fv8_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)(arg2)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg2) + 0x4)));
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x18) + *(float*)(arg2));
        *(float*)(&local_c) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg2) + 0x4));
        *(float*)(&local_10) = (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg2) + 0x8));
        sub_ac46dc(x22, &local_8, 900000, fv8_2, (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg2) + 0x8)), *(double*)(arg2), *(float*)((char*)(arg2) + 0x8));
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_ac4cb8(x19, 0);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x6b6ff4..0x6b71c4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x6b7ec0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionMoveTutorial_getRtClass_0x6b7ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d468) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "VaseBreakerFlowActionMoveTutorial", x2, &VaseBreakerFlowActionMoveTutorial_construct_0x6b7f74);
            VaseBreakerFlowActionMoveTutorial_registerClass_0x6b7fb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d468));
        }
        return x0;
        // 0x6b7ec0..0x6b7f70: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6b7f74 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionMoveTutorial_construct_0x6b7f74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_6b8094();
        return call_0_1;
        // 0x6b7f74..0x6b7fb4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6b7fb4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionMoveTutorial_registerClass_0x6b7fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 108;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionMoveTutorial");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionMoveTutorial") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionMoveTutorial_buildSymbols_0x6b81a4, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b7fb4..0x6b8094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6b8094 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b8094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b5660(arg0);
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)(arg0) = &vtable_VaseBreakerFlowActionMoveTutorial;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_VaseBreakerFlowActionMoveTutorial + 216);
        *(int64_t*)((arg0 + 0x40)) = 0;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        return call_0_2;
        // 0x6b8094..0x6b819c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x6b81a4 (800 bytes, 200 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionMoveTutorial_buildSymbols_0x6b81a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = VaseBreakerFlowActionMoveTutorial_getRtClass_0x6b7ec0(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = VaseBreakerFlowActionMoveTutorial_getRtClass_0x6b7ec0();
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
        local_20 = 26;
        local_8 = 0;
        local_8 = 38;
        std::string sso_20 = "m_movableVase";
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
        // 0x6b81a4..0x6b84c4: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x6b908c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionMoveTutorial_0x10_vfunc_4_0x6b908c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionMoveTutorial_vfunc_15_0x6b8edc((this - 16));
        // 0x6b908c..0x6b9094: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6baa40 (220 bytes, 55 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionMoveTutorial_0x10_vfunc_0_0x6baa40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionMoveTutorial;
        this->vtable = (&vtable_VaseBreakerFlowActionMoveTutorial + 216);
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
                goto loc_6baab8;
            }
            x0 = (int64_t)(x20);
            loc_6baab8:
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
        // 0x6baa40..0x6bab1c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x6bab1c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionMoveTutorial_0x10_vfunc_1_0x6bab1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionMoveTutorial_vfunc_3_0x6ba960((this - 16));
        // 0x6bab1c..0x6bab24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9bb46c (364 bytes, 91 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x24 + 8), arg3);
        x23 = (int64_t)(call_2_1);
        if ((x24 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_9bb1e0(arg0, ((int32_t)x21), ((int32_t)x20), &local_8, arg4);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0x9bb46c..0x9bb5d8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xa30b04 (844 bytes, 211 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 304));
        x19 = (int64_t)((arg0 + 304));
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x21);
        }
        sub_14d90e4(&local_28, 0);
        sub_14d91c8(x19, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_a30e50(arg0, /* sret_x8= */ &local_28);
        sub_105cef0(&local_28, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (*(int64_t*)(&g_data_0x25772f8) == 0) {
            auto call_11_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x24) + 0x2f8) = call_11_1;
            auto call_11_2 = PopAnimRig_getRtClass_0x9d8dac();
            call_11_1->vfunc_8("GridItemVaseAnimRig", call_11_2, &GridItemVaseAnimRig_construct_0xa34424);
            GridItemVaseAnimRig_registerClass_0xa34480();
        }
        auto call_12_1 = sub_9da144(x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_12_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        *(uint8_t*)((char*)(x21) + 0x249) = ((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1) & 0x1)));
        local_10 = 0;
        local_20 = 0;
        local_10 = (int64_t)(((int32_t)(((((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6) << 1))));
        memcpy@plt((&local_10 | 1), (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? "idle" : "reveal"), (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6));
        auto v14_2 = ((&local_10 | 1) | (((1 & ((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x140)))) >> 1)) == 0) ? 4 : 6));
        *(uint8_t*)(v14_2) = 0;
        local_38 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, &local_10, 0, &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 8));
        sub_14d90fc(&local_28, &local_10);
        sub_14d91c8(x19, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_16_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_16_6);
        return x0;
        // 0xa30b04..0xa30e50: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xa30e50 (332 bytes, 83 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_a3177c(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            GridItemVaseProps* props_1_1 = Get_GridItemVaseProps_0xa33d74(arg0);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(props_1_1);
            x8 = (int64_t)((props_1_1 + 0xc8));
            if ((((int32_t)(*(uint8_t*)((x0 + 0xc8)))) & 1) == 0) goto loc_a30f24;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xd8));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_a30f50;
            loc_a30ea4: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_a30f70;
            goto loc_a30f80;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) == 0) {
            GridItemVaseProps* props_7_1 = Get_GridItemVaseProps_0xa33d74(arg0);
            x0 = (int64_t)(props_7_1);
        } else {
            auto call_8_1 = sub_a31690(arg0);
            GridItemVaseProps* props_8_2 = Get_GridItemVaseProps_0xa33d74(arg0);
            x0 = (int64_t)(props_8_2);
            if ((((int32_t)(((int32_t)(call_8_1)))) & 1) != 0) {
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x8 = (int64_t)((x0 + 0xb0));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) goto loc_a30f24;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
                if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_a30ea4;
                goto loc_a30f50;
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            loc_a30f24:
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a30f94;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_a30ea4;
            loc_a30f50:
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_17_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_17_1);
            loc_a30f70:
            auto call_18_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_18_1);
            loc_a30f80:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_a30f94:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa30e50..0xa30f9c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0xa31134 (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140)))) >> 2) & 0x1);
        // 0xa31134..0xa31140: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa31140 (60 bytes, 15 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 312));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x168) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xa31140..0xa3117c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3117c (40 bytes, 10 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3117c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x140))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        x0 = (int64_t)(arg0);
        if ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) ^ ((int32_t)(arg1))))) & 1) != 0) {
            return sub_a30b04();
        }
        return x0;
        // 0xa3117c..0xa311a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa31598 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x14c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xa31598..0xa315a4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa315a4 (236 bytes, 59 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a315a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = ZombieType_getRtClass_0x1067c54();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a3164c;
            }
        }
        x0 = 0;
        loc_a3164c:
        return (((int32_t)x0) & 1);
        // 0xa315a4..0xa31690: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa31690 (236 bytes, 59 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a31690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 312));
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                auto call_6_1 = PlantType_getRtClass_0xc6bb70();
                auto vcall_6_2 = x19->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                goto loc_a31738;
            }
        }
        x0 = 0;
        loc_a31738:
        return (((int32_t)x0) & 1);
        // 0xa31690..0xa3177c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa3177c (272 bytes, 68 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3177c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_a315a4(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x8 = (int64_t)((x19 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_9_1 = sub_163a83c();
        x0 = (int64_t)(call_9_1);
        x19 = (int64_t)(call_9_1);
        if (x0 != 0) {
            auto call_10_1 = sub_163a83c("ZombieGargantuar");
            auto vcall_10_2 = x19->vfunc_7(call_10_1);
            x0 = (int64_t)(vcall_10_2);
        }
        goto loc_a31848;
        // 0xa3177c..0xa3188c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa33d74 (348 bytes, 87 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto Get_GridItemVaseProps_0xa33d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemVaseProps>((void*)(x19));
        }
        return x19;
        // 0xa33d74..0xa33ed0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa33ed0 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a33ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 304), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_a33f48;
            }
        }
        x20 = 0;
        loc_a33f48:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_9e08ec(x20, 0);
        sub_a3405c(x20);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        local_0 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_6_1 = sub_9dde68(x20, sp);
        x0 = (int64_t)(call_6_1);
        d8 = (double)(call_6_1);
        s9 = (float)(((TimeMgr*)(x21))->m_curTime);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        *(float*)((char*)(arg0) + 0x148) = (s9 + (s8 * 0.5f));
        return x0;
        // 0xa33ed0..0xa3405c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa3405c (408 bytes, 102 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3405c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDropCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(arg0, &local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xa3405c..0xa341f4: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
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

    // helper @ 0xd485e8 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d485e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d48658;
            }
        }
        x19 = 0;
        loc_d48658:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd485e8..0xd486a4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11eec34 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11eec34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x22 != x24) {
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 16));
                x22 = (int64_t)((x22 - 16));
            } while (x24 != x22);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x24;
        auto call_2_1 = sub_5f5ebc(arg0);
        call_2_1->vfunc_18(arg0);
        auto call_2_3 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (arg0 + 128), *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_a31140(call_2_3, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_a3117c(call_2_3, *(uint8_t*)((char*)(arg1) + 0x8));
        sub_a30b04(call_2_3);
        x20 = (int64_t)(call_2_3);
        return x20;
        // 0x11eec34..0x11eed44: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x238a1f8) ---
    //   [0] 0x6b7f70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6b819c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ba888  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ba960  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0x6b8edc  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0x6b597c  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [17] 0x6b84c4  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [18] 0x6b8d84  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [19] 0x6b8e7c  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [20] 0x6b8ea4  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [21] 0x6b8ec0  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [22] 0x6b9094  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
};
