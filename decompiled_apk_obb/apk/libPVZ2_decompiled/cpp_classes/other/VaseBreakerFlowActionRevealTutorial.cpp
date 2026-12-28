// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionRevealTutorial | VTable: 0x238a0d8 (23 virtual slots) | type_info 0x238a1d0 | sizeof: 0x58 (88 bytes)
// C++ name: VaseBreakerFlowActionRevealTutorial
// Inheritance (RTTI primary bases): VaseBreakerFlowActionRevealTutorial -> VaseBreakerFlowActionTutorialBase -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x238a1a0 (offset_to_top -16, 5 slots): 0x6ba6f8, 0x6ba7bc, 0x6b59d4, 0x6b5a3c, 0x6b7c88
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionRevealTutorial : public VaseBreakerFlowActionTutorialBase {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    int32_t m_currentState_VaseBreakerTutorialState; // +0x30 (VaseBreakerFlowActionTutorialBase :: long)
    float m_stateTimer; // +0x34 (VaseBreakerFlowActionTutorialBase :: float, default=0)
    uint64_t m_bouncingArrow; // +0x38 (VaseBreakerFlowActionTutorialBase :: RtWeakPtr<RtObject>)
    int64_t m_spawnedVases; // +0x40 (VaseBreakerFlowActionRevealTutorial :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_spawnedVases_end; // +0x48 (VaseBreakerFlowActionRevealTutorial::m_spawnedVases.__end_ :: int64_t)
    int64_t m_spawnedVases_cap; // +0x50 (VaseBreakerFlowActionRevealTutorial::m_spawnedVases.__end_cap_ :: int64_t)

    // vtable[0] @ 0x6b7274 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionRevealTutorial_getRtClass_0x6b71c4(this);
        // 0x6b7274..0x6b7278: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6b73c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6b73c0..0x6b73c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ba568 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // strings: ["trk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionRevealTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionRevealTutorial + 216);
        x21 = (int64_t)(this->m_spawnedVases);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_spawnedVases_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_spawnedVases);
                goto loc_6ba5c8;
            }
            x0 = (int64_t)(x21);
            loc_6ba5c8:
            this->m_spawnedVases_end = x21;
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
        // 0x6ba568..0x6ba62c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ba62c (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // strings: ["trk"," Qk"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_VaseBreakerFlowActionRevealTutorial;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionRevealTutorial + 216);
        x21 = (int64_t)(this->m_spawnedVases);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_spawnedVases_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_spawnedVases);
                goto loc_6ba68c;
            }
            x0 = (int64_t)(x21);
            loc_6ba68c:
            this->m_spawnedVases_end = x21;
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
        // 0x6ba62c..0x6ba6f8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6b7b4c (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = VaseBreakerFlowActionTutorialBase_vfunc_15_0x6b5a50(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->m_spawnedVases);
        x23 = (int64_t)(this->m_spawnedVases_end);
        if (x20 != x20_end) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_5_3);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->m_spawnedVases);
            x21 = (int64_t)(this->m_spawnedVases_end);
            if (x20_end != x20) {
                do {
                    auto call_7_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_7_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->m_spawnedVases_end = x20;
        return x0;
        // 0x6b7b4c..0x6b7c88: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[17] @ 0x6b75a4 (1036 bytes, 259 instructions)
    // strings: ["peashooter"]
    // floats: [4.2439915834e-314,4.243991584e-314,4.2439915844e-314]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x20 = (int64_t)((this + 0x40));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x40)) + 0x8));
        x22 = (int64_t)(*(int64_t*)((this + 0x40)));
        if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        this->m_spawnedVases_end = x22;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        local_30 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        std::string sso_0 = "peashooter";
        auto call_4_1 = sub_5badac((x21 + 8), sp);
        x22 = (int64_t)(call_4_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        sub_14d90fc(&local_20, &local_18);
        sub_14d91c8(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_30 = 0;
        auto call_9_1 = sub_d485e8(this);
        *(double*)(&local_0) = 4.2439915834e-314;
        auto call_9_2 = sub_11eec34(call_9_1, &local_28, sp);
        sub_a33ed0(call_9_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_9_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        x0 = (int64_t)(this->m_spawnedVases_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_spawnedVases_cap)) {
            sub_14d90ec(x0, sp);
            this->m_spawnedVases_end = (this->m_spawnedVases_end + 8);
        } else {
            sub_6bb0f4(this, sp);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_12_3 = sub_d485e8(this);
        *(double*)(&local_0) = 4.243991584e-314;
        auto call_12_4 = sub_11eec34(call_12_3, &local_28, sp);
        sub_a33ed0(call_12_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_12_4 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        x0 = (int64_t)(this->m_spawnedVases_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_spawnedVases_cap)) {
            sub_14d90ec(x0, sp);
            this->m_spawnedVases_end = (this->m_spawnedVases_end + 8);
        } else {
            sub_6bb0f4(this, sp);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_15_3 = sub_d485e8(this);
        *(double*)(&local_0) = 4.2439915844e-314;
        auto call_15_4 = sub_11eec34(call_15_3, &local_28, sp);
        sub_a33ed0(call_15_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_15_4 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        x0 = (int64_t)(this->m_spawnedVases_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_spawnedVases_cap)) {
            sub_14d90ec(x0, sp);
            this->m_spawnedVases_end = (this->m_spawnedVases_end + 8);
        } else {
            sub_6bb0f4(this, sp);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_18_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0x6b75a4..0x6b79b0: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (20 unwind)
    }

    // vtable[18] @ 0x6b79b0 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x24 = (int64_t)(this->m_spawnedVases);
        if (x24_end == x24) {
            loc_6b79e4: // loop header
            x0 = 0;
            loc_6b79e8: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_6b7a18: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x24 + x22));
        auto call_9_2 = sub_a30fa8(x20);
        if (((call_9_2) & 1) == 0) {
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            x24 = (int64_t)(this->m_spawnedVases);
            if ((uint64_t)(((int64_t)((x24_end - x24)) >> 3)) > (uint64_t)(x23)) goto loc_6b7a18;
            goto loc_6b79e4;
        }
        x0 = 1;
        goto loc_6b79e8;
        // 0x6b79b0..0x6b7abc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x6b7abc (88 bytes, 22 instructions)
    // strings: ["powerupvasebreakerreveal"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("powerupvasebreakerreveal") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("powerupvasebreakerreveal");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x6b7abc..0x6b7b14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x6b7b14 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 27);
        // 0x6b7b14..0x6b7b30: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x6b7b30 (28 bytes, 7 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, "[", 33);
        // 0x6b7b30..0x6b7b4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x6b7c90 (560 bytes, 140 instructions)
    // strings: ["["]
    // floats: [1]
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
                if (((int32_t)x1) != 3) goto loc_6b7db0;
                if (((int32_t)x2) == 2) goto loc_6b7dd4;
                if (((int32_t)x2) != 1) goto loc_6b7e68;
                auto call_5_1 = sub_6b5da4(x0, 0);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_stateTimer = ((TimeMgr*)(x20))->m_curTime;
                goto loc_6b7e68;
            }
            if (((int32_t)x2) != 3) {
                if (((int32_t)x2) != 1) goto loc_6b7e68;
                local_0 = 0;
                local_10 = 0;
                auto call_10_1 = operator_new@plt(112);
                *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9aac0) /* rodata 0x1b9aac0: i32x4={29, 0, 27, 0} */;
                wmemcpy@plt(call_10_1, "[", 27);
                *(int32_t*)((char*)(call_10_1) + 0x6c) = 0;
                auto call_10_3 = sub_aac008(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, 10, 0);
                x0 = (int64_t)(call_10_3);
                if (((local_0) & 1) == 0) goto loc_6b7e68;
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
                goto loc_6b7e68;
            }
            auto call_13_1 = sub_aa4824(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_13_1);
        }
        loc_6b7e68:
        return x0;
        loc_6b7db0:
        auto call_12_1 = VaseBreakerFlowActionTutorialBase_vfunc_22_0x6b60a8(this);
        x0 = (int64_t)(call_12_1);
        goto loc_6b7e68;
        loc_6b7dd4:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer), 1.0f); // 0x6b7e20
        if ((((TimeMgr*)(x20))->m_curTime - this->m_stateTimer) > 1.0f) {
            x1 = (int64_t)(this->m_currentState_VaseBreakerTutorialState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_22(x1, 3) /* VaseBreakerFlowActionRevealTutorial::vfunc_22 */;
            }
            this->m_currentState_VaseBreakerTutorialState = 4;
            auto vcall_19_1 = this->vfunc_22(4, 1) /* VaseBreakerFlowActionRevealTutorial::vfunc_22 */;
            x0 = (int64_t)(vcall_19_1);
        }
        goto loc_6b7e68;
        // 0x6b7c90..0x6b7ec0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x6b71c4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionRevealTutorial_getRtClass_0x6b71c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d460));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d460) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "VaseBreakerFlowActionRevealTutorial", x2, &VaseBreakerFlowActionRevealTutorial_construct_0x6b7278);
            VaseBreakerFlowActionRevealTutorial_registerClass_0x6b72d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d460));
        }
        return x0;
        // 0x6b71c4..0x6b7274: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6b7278 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionRevealTutorial_construct_0x6b7278(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_6b5660();
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_VaseBreakerFlowActionRevealTutorial;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_VaseBreakerFlowActionRevealTutorial + 216);
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x6b7278..0x6b72d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6b72d8 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionRevealTutorial_registerClass_0x6b72d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionRevealTutorial");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionRevealTutorial") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionRevealTutorial_buildSymbols_0x6b73c8, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b72d8..0x6b73c0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6b73c8 (476 bytes, 119 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto VaseBreakerFlowActionRevealTutorial_buildSymbols_0x6b73c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = VaseBreakerFlowActionRevealTutorial_getRtClass_0x6b71c4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = VaseBreakerFlowActionRevealTutorial_getRtClass_0x6b71c4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x20) = 101;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("VaseBreakerFlowActionTutorialBase");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionTutorialBase") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x21) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_20);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_spawnedVases";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_2_3 = sub_63fcbc(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &sso_20, 64, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x6b73c8..0x6b75a4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x6b7c88 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionRevealTutorial_0x10_vfunc_4_0x6b7c88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionRevealTutorial_vfunc_15_0x6b7b4c((this - 16));
        // 0x6b7c88..0x6b7c90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6ba6f8 (196 bytes, 49 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionRevealTutorial_0x10_vfunc_0_0x6ba6f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionRevealTutorial;
        this->vtable = (&vtable_VaseBreakerFlowActionRevealTutorial + 216);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_6ba758;
            }
            x0 = (int64_t)(x21);
            loc_6ba758:
            this->ptr_48 = x21;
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
        // 0x6ba6f8..0x6ba7bc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x6ba7bc (204 bytes, 51 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto VaseBreakerFlowActionRevealTutorial_0x10_vfunc_1_0x6ba7bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionRevealTutorial;
        this->vtable = (&vtable_VaseBreakerFlowActionRevealTutorial + 216);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_6ba81c;
            }
            x0 = (int64_t)(x21);
            loc_6ba81c:
            this->ptr_48 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_VaseBreakerFlowActionTutorialBase;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionTutorialBase + 216);
        RtWeakPtr_Reset_0x14d9154((this + 56));
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x6ba7bc..0x6ba888: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x6bb0f4 (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6bb0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_6bb260;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_6bb1a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_6bb1a0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_6bb1ac: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_6bb200;
            }
            x24 = (int64_t)(x23);
            loc_6bb200:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6bb260:
        x19 = 0;
        goto loc_6bb1ac;
        // 0x6bb0f4..0x6bb2e4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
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

    // helper @ 0xa30fa8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a30fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140)))) >> 1) & 0x1);
        // 0xa30fa8..0xa30fb4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (23 slots of 0x238a0d8) ---
    //   [0] 0x6b7274  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6b73c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ba568  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ba62c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0x6b7b4c  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [16] 0x6b597c  inherited, implemented by VaseBreakerFlowActionTutorialBase; introduced by VaseBreakerFlowAction
    //   [17] 0x6b75a4  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [18] 0x6b79b0  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [19] 0x6b7abc  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [20] 0x6b7b14  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [21] 0x6b7b30  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
    //   [22] 0x6b7c90  own implementation (rendered above); introduced by VaseBreakerFlowActionTutorialBase
};
