// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VaseBreakerFlowActionDropPowerUpReward | VTable: 0x24c8348 (17 virtual slots) | type_info 0x24c8410 | sizeof: 0x58 (88 bytes)
// C++ name: VaseBreakerFlowActionDropPowerUpReward
// Inheritance (RTTI primary bases): VaseBreakerFlowActionDropPowerUpReward -> VaseBreakerFlowAction -> GameObject -> Sexy::RtObject
// Output group: other
// Secondary vtable 0x24c83e0 (offset_to_top -16, 5 slots): 0x137217c, 0x13721f8, 0x136fd68, 0x137029c, 0xd4a720
#pragma once
#include "../../arm64_intrinsics.h"

class VaseBreakerFlowActionDropPowerUpReward : public VaseBreakerFlowAction {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    int32_t m_runnableActionState; // +0x18 (VaseBreakerFlowAction :: long, default=0)
    uint64_t m_flow; // +0x20 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    uint64_t m_vb; // +0x28 (VaseBreakerFlowAction :: RtWeakPtr<RtObject>)
    void* m_powerupTypeName; // +0x30 (VaseBreakerFlowActionDropPowerUpReward :: std::string, default="")
    char* m_powerupTypeName_data; // +0x40 (VaseBreakerFlowActionDropPowerUpReward::m_powerupTypeName.__data_ :: char*)
    float m_showDialogTime; // +0x48 (VaseBreakerFlowActionDropPowerUpReward :: float, default=0)
    uint64_t m_droppedCollectable; // +0x50 (VaseBreakerFlowActionDropPowerUpReward :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x136f2b4 (104 bytes, 26 instructions)
    // strings: ["VaseBreakerFlowActionDropPowerUpReward"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591b08) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionDropPowerUpReward", call_1_2, &VaseBreakerFlowActionDropPowerUpReward_construct_0x136f31c);
            VaseBreakerFlowActionDropPowerUpReward_registerClass_0x136f35c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b08));
        }
        return x0;
        // 0x136f2b4..0x136f31c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x136f528 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x136f528..0x136f530: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1372084 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionDropPowerUpReward;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionDropPowerUpReward + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_droppedCollectable);
        if (((this->m_powerupTypeName) & 1) != 0) {
            operator_delete@plt(this->m_powerupTypeName_data);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1372084..0x13720fc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13720fc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_VaseBreakerFlowActionDropPowerUpReward;
        this->ptr_10 = (&vtable_VaseBreakerFlowActionDropPowerUpReward + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_droppedCollectable);
        if (((this->m_powerupTypeName) & 1) != 0) {
            operator_delete@plt(this->m_powerupTypeName_data);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154(&this->m_vb);
        RtWeakPtr_Reset_0x14d9154(&this->m_flow);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13720fc..0x137217c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x136f920 (156 bytes, 39 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x136f9bc);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x64c398, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x136f920..0x136f9bc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x136fae8 (640 bytes, 160 instructions)
    // strings: ["UIPauseButton","Play_Spawn_Sun","%s"]
    // floats: [13510801156472832]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_aab614(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        std::string sso_20 = "UIPauseButton";
        auto call_0_2 = sub_5beb44(&sso_20);
        x20 = (int64_t)(call_0_2);
        x22 = 0x2593760;
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_Spawn_Sun", 0);
        x8 = (int64_t)((this + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("%s", /* sret_x8= */ &local_20);
        *(float*)(&local_10) = 400.0f;
        *(float*)(&local_14) = 200.0f;
        auto call_9_2 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_20, &local_10);
        sub_650244(call_9_2, 1);
        sub_6502a4(call_9_2, 1);
        sub_aac8f8(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), call_9_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_9_2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_droppedCollectable, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_9_11 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_11);
        if (((local_20) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x136fae8..0x136fd68: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // vtable[14] @ 0x136fef8 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_showDialogTime, 0.0f); // 0x136ff24
        x0 = (int64_t)(this);
        s8 = (float)(this->m_showDialogTime);
        if (x0->m_showDialogTime > 0.0f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x136ff68
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                this->m_showDialogTime = std::bit_cast<float>((int32_t)(0));
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_droppedCollectable);
                sub_8aeb28(x20);
                auto call_8_3 = sub_137001c(this);
                x0 = (int64_t)(call_8_3);
            }
        }
        return x0;
        // 0x136fef8..0x137001c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64c398 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c398..0x64c39c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64c3a0 (4 bytes, 1 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c3a0..0x64c3a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64fa44 (1196 bytes, 299 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64fa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x90))) != 1) {
            sub_64e76c(arg0, 1);
            sub_64fef0(arg0);
            auto v1_3 = (((((int32_t)x20) & 1) != 0) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & -35))) | 2))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & -35))));
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(v1_3));
            auto vcall_1_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x64c3a0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_4));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_4) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x21 = (int64_t)(call_6_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
            x0 = (int64_t)(call_10_1);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x158))) != 0) {
                auto call_11_1 = sub_5d8abc((arg0 + 344));
                x0 = (int64_t)(call_11_1);
                x22 = (int64_t)((arg0 + 344));
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto call_16_2 = sub_8aeb28(x21);
                    x0 = (int64_t)(call_16_2);
                }
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x89))) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_22_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x158))) != 0) {
                    auto call_23_1 = Effect_PopAnim_getRtClass_0x1230edc();
                    auto call_23_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_23_1);
                    auto call_23_3 = operator_new@plt(32);
                    local_20 = (int64_t)(call_23_3);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                    *(__int128*)((char*)(call_23_3) + 0xa) = *(__int128*)((char*)("POPANIM_EFFECTS_PRIZE_RAYS") + 0xa);
                    *(__int128*)(call_23_3) = *(__int128*)("POPANIM_EFFECTS_PRIZE_RAYS");
                    *(uint8_t*)((char*)(call_23_3) + 0x1a) = 0;
                    sub_105cef0(&local_10, /* sret_x8= */ &local_30);
                    x20 = (int64_t)(call_23_2);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    sub_123251c(x20, x21, 0);
                    sub_12325f8(x20, 1);
                    std::string sso_10 = "animation";
                    sub_12328b8(x20, &sso_10, 0, 3.4028235e+38f);
                    auto call_31_1 = sub_5ec398(x20);
                    sub_9e071c(call_31_1, 1);
                    if (x20 != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                        sub_14d90fc(&local_10, &local_8);
                        sub_14d91c8((arg0 + 352), &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        local_10 = 0;
                        sub_ac47bc(x20, arg0, &local_10, 0xfffffffe);
                        sub_ac4944(x20, 1);
                        x20->vfunc_14(0.0f);
                    }
                    auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        return x0;
        // 0x64fa44..0x64fef0: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (10 unwind)
    }

    // helper @ 0x64fef0 (324 bytes, 81 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64fef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 128), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_64ff64;
            }
        }
        x21 = 0;
        loc_64ff64:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x80));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_64ff88;
            goto loc_64ffec;
        }
        if (*(int64_t*)((char*)(x21) + 0x88) != 0) {
            loc_64ff88:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_12_2 = sub_10b0608(arg0, (x20 + 128), 0.0f);
            x0 = (int64_t)(call_12_2);
        }
        loc_64ffec:
        return x0;
        // 0x64fef0..0x650034: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x65022c (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & 0xfffffffd)));
        return;
        // 0x65022c..0x65023c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650244 (40 bytes, 10 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) | 8)));
            *(int32_t*)((char*)(x0) + 0x144) = 0x7f7fffff;
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
        return x0;
        // 0x650244..0x65026c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6502a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6502a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(v0_1));
        return;
        // 0x6502a4..0x6502c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6502c0 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6502c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) | 0x200))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x88))) & 0xfffffdff))));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(v0_1));
        return;
        // 0x6502c0..0x6502dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650ca0 (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = 4;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x16c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime)));
        *(int64_t*)((arg0 + 396)) = *(int64_t*)(arg1);
        *(int32_t*)((char*)(arg0) + 0x194) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int64_t*)((char*)(arg0) + 0x198) = *(int64_t*)(arg2);
        *(float*)((char*)(arg0) + 0x1a4) = farg0;
        *(float*)((char*)(arg0) + 0x1a8) = farg1;
        *(int32_t*)((char*)(arg0) + 0x1b0) = ((int32_t)x19);
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        *(float*)((char*)(arg0) + 0x1ac) = farg2;
        return x0;
        // 0x650ca0..0x650d70: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x650e38 (392 bytes, 98 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f;
        int64_t local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 128), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_650ea8;
            }
        }
        x20 = 0;
        loc_650ea8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(float*)(&local_8) = *(float*)((char*)(arg0) + 0x18);
        *(float*)(&local_c) = *(float*)((char*)(arg0) + 0x1c);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), ((*(float*)((char*)(x20) + 0x38) * 0.5f) + 200.0f)); // 0x650ed8
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s1 = (float)((*(float*)((char*)(x20) + 0x3c) * 0.5f));
        s2 = (float)(*(float*)((char*)(arg0) + 0x18));
        s3 = (float)((*(float*)((char*)(x20) + 0x38) * 0.5f));
        s4 = (float)(((*(float*)((char*)(x20) + 0x38) * 0.5f) + 200.0f));
        if (s2 < (s3 + 200.0f)) {
            *(float*)(&local_8) = s4;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x170), 0.0f); // 0x650eec
            s2 = (float)(*(float*)((char*)(arg0) + 0x170));
            if (s2 < 0.0f) goto loc_650f1c;
            goto loc_650f24;
        }
        nzcv = arm64_fcmp_nzcv(s2, (800.0f - s3)); // 0x650f04
        s3 = (float)((800.0f - s3));
        if (s2 > s3) {
            *(float*)(&local_8) = s3;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x170), 0.0f); // 0x650f14
            s2 = (float)(*(float*)((char*)(arg0) + 0x170));
            if (s2 > 0.0f) {
                loc_650f1c:
                *(float*)((char*)(arg0) + 0x170) = (-s2);
            }
        }
        loc_650f24:
        nzcv = arm64_fcmp_nzcv(s0, s1); // 0x650f24
        if (s0 < s1) {
            *(float*)(&local_c) = s1;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x174), 0.0f); // 0x650f34
            s0 = (float)(*(float*)((char*)(arg0) + 0x174));
            if (s0 < 0.0f) goto loc_650f64;
            goto loc_650f6c;
        }
        nzcv = arm64_fcmp_nzcv(s0, (600.0f - s1)); // 0x650f4c
        s1 = (float)((600.0f - s1));
        if (s0 > s1) {
            *(float*)(&local_c) = s1;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x174), 0.0f); // 0x650f5c
            s0 = (float)(*(float*)((char*)(arg0) + 0x174));
            if (s0 > 0.0f) {
                loc_650f64:
                *(float*)((char*)(arg0) + 0x174) = (-s0);
            }
        }
        loc_650f6c:
        auto vcall_16_1 = arg0->vfunc_13(&local_8);
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x650e38..0x650fc0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x9e071c (212 bytes, 53 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e071c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0;
        auto v0_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18)) + 0x20);
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18)) + 0x28);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18));
        x9 = (int64_t)(v0_1);
        x12 = (int64_t)((v0_2 - v0_1));
        if ((v0_2 - x9) != 0) {
            x10 = 0;
            x11 = (int64_t)((((int32_t)x1) & 1));
            int64_t prev_x12_1 = x12;
            x12 = 56;
            x13 = (int64_t)((((int64_t)(prev_x12_1) >> 3) * 0x6db6db6db6db6db7));
            x14 = 36;
            do {
                x15 = (int64_t)(*(int64_t*)((x9 + (x10 * x12))));
                x17 = (int64_t)((*(int64_t*)((char*)((x9 + (x10 * x12))) + 0x8) - *(int64_t*)((x9 + (x10 * x12)))));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x9 + (x10 * x12))) + 0x8) - x15)) >> 2))) >= 1) {
                    auto v3_1 = (((((int64_t)((uint64_t)(x17) << 30)) >> 32) > 1) ? (((int64_t)((uint64_t)(x17) << 30)) >> 32) : (0 + 1));
                    x0 = (int64_t)(v3_1);
                    x16 = (int64_t)(*(int64_t*)((char*)(x8) + 0x70));
                    x17 = (int64_t)((((int64_t)((uint64_t)(x17) << 30)) >> 32));
                    if ((uint64_t)(x0) <= (uint64_t)(1)) {
                        x18 = 0;
                    } else {
                        x1 = (int64_t)((x15 + 4));
                        x2 = (int64_t)((x0 & 0x7ffffffffffffffe));
                        x18 = (int64_t)((x0 & 0x7ffffffffffffffe));
                        do {
                            *(uint8_t*)((char*)((x16 + (*(int32_t*)((char*)(x1) - 0x4) * x14))) + 0x7) = ((int32_t)x11);
                            *(uint8_t*)((char*)((x16 + (*(int32_t*)(x1) * x14))) + 0x7) = ((int32_t)x11);
                            x1 = (int64_t)((x1 + 8));
                            x2 = (int64_t)((x2 - 2));
                        } while (x2 != 0);
                        if (x0 == x18) goto loc_9e07e0;
                    }
                    do {
                        *(uint8_t*)((char*)((x16 + (*(int32_t*)((char*)(x15) + (x18 << 2)) * x14))) + 0x7) = ((int32_t)x11);
                        x0 = (int64_t)((x16 + (*(int32_t*)((char*)(x15) + (x18 << 2)) * x14)));
                        x18 = (int64_t)((x18 + 1));
                    } while (x18 < x17);
                }
                loc_9e07e0:
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x13));
        }
        return x0;
        // 0x9e071c..0x9e07f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xaa3ff8 (68 bytes, 17 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d1 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0xaa4010
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0xaa4014
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))), (simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)));
        double fv0_2 = simd_pack_f32x2((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)), (*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)));
        float vl0_3_x = ((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))) + simd_lane_f32(d0, 0));
        float vl0_4_y = ((simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)) + simd_lane_f32(d0, 1));
        double fv0_5 = simd_pack_f32x2((vl0_3_x / *(float*)((char*)((arg0 + 1120)) + 0)), (vl0_4_y / *(float*)((char*)((arg0 + 1120)) + 0)));
        d0 = (double)(simd_frintm_2s(fv0_5)); // 0xaa4028
        float vl0_6_x = ((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)) + simd_lane_f32(d0, 0));
        float vl0_7_y = ((*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_6_x, vl0_7_y))); // 0xaa4030
        *(double*)(arg1) = d0;
        return;
        // 0xaa3ff8..0xaa403c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xaac8f8 (308 bytes, 77 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        sub_650e38(arg1);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + 1));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0xdc))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0xdc))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0xdc))) + 1));
        float fv0_4 = (((0.0f - *(float*)((char*)(arg1) + 0x20)) * 0.5555556f) + (((fminf((160.0f - *(float*)((char*)(arg1) + 0x20)), 160.0f) / -0.495f) * -1.8f) * 0.5f));
        float fv0_5 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 1))) * 76))) + 146))))));
        float fv0_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)(v0_2)) << 5))) & 0xffffffc0))) + 232))))));
        double fv0_7 = simd_pack_f32x2((fv0_6 - *(float*)((char*)(arg1) + 0x18)), ((fv0_5 + -25.333334f) - *(float*)((char*)(arg1) + 0x1c)));
        float vl0_8_x = ((fv0_6 - *(float*)((char*)(arg1) + 0x18)) * ((int32_t)(0x3f0e38e4 /* 0.5555556f */)));
        float vl0_9_y = (((fv0_5 + -25.333334f) - *(float*)((char*)(arg1) + 0x1c)) * ((int32_t)(0x3f0e38e4 /* 0.5555556f */)));
        local_8 = 0;
        *(float*)(&local_18) = vl0_8_x;
        *(float*)(&local_1c) = vl0_9_y;
        *(float*)(&local_20) = fv0_4;
        *(float*)(&local_10) = (fminf((160.0f - *(float*)((char*)(arg1) + 0x20)), 160.0f) / -0.495f);
        sub_65097c(arg1, &local_18, &local_8, 1, simd_pack_f32x2(vl0_8_x, vl0_9_y), (fminf((160.0f - *(float*)((char*)(arg1) + 0x20)), 160.0f) / -0.495f), fv0_4, simd_splat_gpr(((int32_t)(0x3f0e38e4 /* 0.5555556f */))));
        auto call_0_11 = sub_650034(arg1, 1);
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0xaac8f8..0xaaca2c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4944 (28 bytes, 7 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffeff))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac4944..0xac4960: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4a720 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto VaseBreakerFlowAction_0x10_vfunc_4_0xd4a720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd4a720..0xd4a724: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136f24c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionDropPowerUpReward_getRtClass_0x136f24c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591b08) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionDropPowerUpReward", call_1_2, &VaseBreakerFlowActionDropPowerUpReward_construct_0x136f31c);
            VaseBreakerFlowActionDropPowerUpReward_registerClass_0x136f35c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591b08));
        }
        return x0;
        // 0x136f24c..0x136f2b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x136f31c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionDropPowerUpReward_construct_0x136f31c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_136f43c();
        return call_0_1;
        // 0x136f31c..0x136f35c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x136f35c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionDropPowerUpReward_registerClass_0x136f35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("VaseBreakerFlowActionDropPowerUpReward") + 0x1e);
                *(__int128*)(call_2_1) = *(__int128*)("VaseBreakerFlowActionDropPowerUpReward");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("VaseBreakerFlowActionDropPowerUpReward") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &VaseBreakerFlowActionDropPowerUpReward_buildSymbols_0x136f530, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x136f35c..0x136f43c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x136f43c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136f43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_VaseBreakerFlowAction;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)(arg0) = &vtable_VaseBreakerFlowActionDropPowerUpReward;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_VaseBreakerFlowActionDropPowerUpReward + 168);
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        return call_0_4;
        // 0x136f43c..0x136f528: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x136f530 (952 bytes, 238 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto VaseBreakerFlowActionDropPowerUpReward_buildSymbols_0x136f530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591b08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb08) = call_1_1;
            auto call_1_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_1_1->vfunc_8("VaseBreakerFlowActionDropPowerUpReward", call_1_2, &VaseBreakerFlowActionDropPowerUpReward_construct_0x136f31c);
            VaseBreakerFlowActionDropPowerUpReward_registerClass_0x136f35c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb08) = call_3_1;
            auto call_3_2 = VaseBreakerFlowAction_getRtClass_0xd47df8();
            call_3_1->vfunc_8("VaseBreakerFlowActionDropPowerUpReward", call_3_2, &VaseBreakerFlowActionDropPowerUpReward_construct_0x136f31c);
            VaseBreakerFlowActionDropPowerUpReward_registerClass_0x136f35c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "VaseBreakerFlowAction";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_powerupTypeName";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_6_3);
        std::string sso_18 = "m_droppedCollectable";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_2 = sub_161b22c(arg0, &local_30);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 80, x21);
        sso_30 = "m_showDialogTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_30, 72, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x136f530..0x136f8e8: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x136f9bc (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136f9bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 80), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_136fa34;
            }
        }
        x21 = 0;
        loc_136fa34:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x21 == arg1) {
            auto call_5_1 = sub_64f97c(arg1);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) {
                auto call_6_1 = sub_136fd70(arg0, 3.0f);
                x0 = (int64_t)(call_6_1);
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(3.0f);
                if (x20 == 0) {
                    auto call_7_1 = operator_new@plt(104);
                    auto call_7_2 = memset@plt(call_7_1, 0, 104);
                    *(int64_t*)((char*)(x21) + 0x10) = call_7_1;
                    *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_7_2);
                    x20 = (int64_t)(call_7_1);
                }
                *(float*)((char*)(arg0) + 0x48) = (*(float*)((char*)(x20) + 0x24) + s8);
            }
        }
        return x0;
        // 0x136f9bc..0x136fae8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x136fd68 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionDropPowerUpReward_0x10_vfunc_2_0x136fd68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionDropPowerUpReward_vfunc_13_0x136fae8((this - 16));
        // 0x136fd68..0x136fd70: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136fd70 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136fd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_4 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 80), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_136fde8;
            }
        }
        x19 = 0;
        loc_136fde8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_64fa44(x19, 1);
        sub_6502c0(x19, 0);
        d0 = (double)(simd_scvtf_2s(*(double*)((*(int64_t*)(0x2593760) + 1820)))); // 0x136fe2c
        double fv4_4 = simd_pack_f32x2((simd_lane_f32(d0, 0) * 0x3f0000003f000000), (simd_lane_f32(d0, 1) * 0x3f0000003f000000));
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x438))); // 0x136fe34
        double fv4_5 = simd_pack_f32x2(((simd_lane_f32(d0, 0) * 0x3f0000003f000000) - simd_lane_f32(d1, 0)), ((simd_lane_f32(d0, 1) * 0x3f0000003f000000) - simd_lane_f32(d1, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv4_5)); // 0x136fe3c
        *(double*)(&local_20) = d0;
        sub_aa3ff8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_20, d0, d1, simd_splat_imm(0x3f0000003f000000));
        local_10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        auto call_4_7 = sub_6d0e18(*(int64_t*)(0x25a4618), local_20);
        auto call_4_8 = sub_6d0e18(*(int64_t*)(0x25a4618), local_24);
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)(call_4_7)))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)(call_4_8)))));
        sub_650ca0(x19, &local_10, sp, 5, 1.0f, 2.0f, farg0);
        auto call_4_10 = sub_65022c(x19);
        x0 = (int64_t)(call_4_10);
        return x0;
        // 0x136fd70..0x136fef8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x137001c (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto sub_137001c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_13e4ac8(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        x8 = (int64_t)((this + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("%s", /* sret_x8= */ &local_10);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_4_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
            *(int64_t*)((call_4_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x820) = call_4_1;
            *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
            *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
            *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
            x21 = (int64_t)(call_4_1);
        }
        auto call_5_1 = sub_5eb91c((x21 + 8), &local_10);
        x22 = (int64_t)(call_5_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        sub_13ea16c(x19, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_13eab74(x19, 1);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0x13702a4);
        local_28 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_13eab38(x19, &local_28);
        sub_13eb9d4(x19);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_9_1 = operator_new@plt(72);
            memset@plt(call_9_1, 0, 72);
            *(int64_t*)(call_9_1) = &vtable_AudioMgr;
            *(int64_t*)((call_9_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
            auto call_9_3 = operator_new@plt(16);
            *(int32_t*)(call_9_3) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
            *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_10_1 = sub_a38d18(x8, "Play_Prize_Menu", 0);
        x0 = (int64_t)(call_10_1);
        if (((local_10) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x137001c..0x137029c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x137029c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionDropPowerUpReward_0x10_vfunc_3_0x137029c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return VaseBreakerFlowActionDropPowerUpReward_vfunc_14_0x136fef8((this - 16));
        // 0x137029c..0x13702a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13702a4 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13702a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3b8));
        x19 = (int64_t)(arg0);
        x21 = 0x2593760;
        if (x8 != 0) {
            sub_13e4b24(x8);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Stop_Prize_Menu", 0);
        auto call_4_2 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        call_4_2->vfunc_22();
        auto vcall_4_4 = ((RtObject*)((arg0 + 0x10)))->vfunc_4();
        *(int32_t*)((char*)((arg0 + 0x10)) + 0x8) = 2;
        return vcall_4_4;
        // 0x13702a4..0x13703b8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x137217c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionDropPowerUpReward_0x10_vfunc_0_0x137217c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionDropPowerUpReward;
        this->vtable = (&vtable_VaseBreakerFlowActionDropPowerUpReward + 168);
        RtWeakPtr_Reset_0x14d9154((this + 64));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x137217c..0x13721f8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13721f8 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto VaseBreakerFlowActionDropPowerUpReward_0x10_vfunc_1_0x13721f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_VaseBreakerFlowActionDropPowerUpReward;
        this->vtable = (&vtable_VaseBreakerFlowActionDropPowerUpReward + 168);
        RtWeakPtr_Reset_0x14d9154((this + 64));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_VaseBreakerFlowAction;
        this->ptr_10 = (&vtable_VaseBreakerFlowAction + 168);
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13721f8..0x137227c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x137387c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137387c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x137387c..0x1373898: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1373898 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1373898..0x13738b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13ea16c (300 bytes, 75 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ea16c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_168 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_13e51b0(&local_20);
        local_20 = 1;
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x21 = (int64_t)(((char*)(&local_20) + 32));
        if (((local_40) & 1) == 0) {
            local_40 = 0;
        } else {
            *(int32_t*)(local_50) = 0;
        }
        sub_5b5f6c(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_18;
        *(__int128*)(x21) = *(__int128*)(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_20) + 136), arg1);
        *(double*)(&local_168) = 7.872604387297e-312;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), &local_20);
        }
        auto call_6_1 = sub_13e549c(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x13ea16c..0x13ea298: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13eab74 (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eab74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x13eab74..0x13eab7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eb9d4 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb9d4..0x13eba3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24c8348) ---
    //   [0] 0x136f2b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x136f528  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1372084  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13720fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x136f920  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x136fae8  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [14] 0x136fef8  own implementation (rendered above); introduced by VaseBreakerFlowAction
    //   [15] 0xd4a678  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
    //   [16] 0xd4a67c  inherited, implemented by VaseBreakerFlowAction; introduced by VaseBreakerFlowAction
};
