// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentRadiusBurst | VTable: 0x2498c10 (25 virtual slots) | type_info 0x2498ce0 | sizeof: 0x178 (376 bytes)
// C++ name: ComponentRadiusBurst
// Inheritance (RTTI primary bases): ComponentRadiusBurst -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentRadiusBurst : public ComponentBase {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string)
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    bool m_isOriginDisplaced; // +0x39 (ComponentRadiusBurst :: bool)
    int64_t m_displacedOrigin; // +0x3c (ComponentRadiusBurst :: Point)
    int64_t m_gridOrigin; // +0x44 (ComponentRadiusBurst :: Point)
    int64_t m_completionCallback; // +0x50 (ComponentRadiusBurst :: RtReflectionDelegateBase)
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t m_props; // +0xa8 (ComponentRadiusBurst :: ComponentRadiusBurstProps)
    float f32_b0; // +0xb0
    int32_t i32_b4; // +0xb4
    float f32_b8; // +0xb8
    float f32_d8; // +0xd8
    float f32_dc; // +0xdc
    double f64_e0; // +0xe0
    float f32_e4; // +0xe4
    float f32_e8; // +0xe8
    uint8_t u8_150; // +0x150
    float m_nextPropagateTime; // +0x160 (ComponentRadiusBurst :: float)
    float m_nextApplyTime; // +0x164 (ComponentRadiusBurst :: float)
    float m_nextAnimationStartTime; // +0x168 (ComponentRadiusBurst :: float)
    int32_t i32_16c; // +0x16c
    int32_t i32_170; // +0x170

    // vtable[0] @ 0x11239f8 (104 bytes, 26 instructions)
    // strings: ["ComponentRadiusBurst"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b770));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b770) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentRadiusBurst", call_1_2, g_data_0x1123a60);
            ComponentRadiusBurstProps_registerClass_0x1123a68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b770));
        }
        return x0;
        // 0x11239f8..0x1123a60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1123bbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1123bbc..0x1123bc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x77c640 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentRadiusBurst;
        sub_77dba4(&this->m_props);
        if (((this->u8_58) & 1) != 0) {
            operator_delete@plt(this->ptr_68);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_completionCallback);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x77c640..0x77c6b8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1125c44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x1125c44..0x1125c48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1124b98 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_nextPropagateTime = simd_splat_gpr(0x7f7fffff);
        this->m_nextAnimationStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return;
        // 0x1124b98..0x1124bac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1124f08 (816 bytes, 204 instructions)
    // strings: ["TieredExplosions"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x30b))) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextPropagateTime); // 0x1124f7c
            if (((TimeMgr*)(x20))->m_curTime >= this->m_nextPropagateTime) {
                auto vcall_4_1 = this->vfunc_22() /* ComponentRadiusBurst::vfunc_22 */;
                x8 = (int64_t)(this->vtable);
                if (((vcall_4_1) & 1) == 0) goto loc_1125150;
                this->vfunc_23();
                auto vcall_5_2 = this->vfunc_20() /* ComponentRadiusBurst::vfunc_20 */;
                x0 = (int64_t)(vcall_5_2);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            }
            if (x20 == 0) {
                auto call_7_1 = operator_new@plt(104);
                auto call_7_2 = memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_7_2);
                x20 = (int64_t)(call_7_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextAnimationStartTime); // 0x1124ff4
            if (((TimeMgr*)(x20))->m_curTime >= this->m_nextAnimationStartTime) {
                auto call_9_1 = sub_75c2b8();
                std::string sso_18 = "TieredExplosions";
                auto call_9_2 = sub_75c7c0(call_9_1, &sso_18);
                if (((call_9_2) & 1) != 0) {
                    auto call_10_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 344));
                    x21 = (int64_t)((this + 344));
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, x21, /* sret_x8= */ &local_30);
                        auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                        x20 = (int64_t)(call_11_1);
                        if (((call_11_3) & 1) != 0) goto loc_11251c0;
                        auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                        x0 = (int64_t)(call_12_2);
                        if (x0 == 0) goto loc_11251c0;
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                        x20 = (int64_t)(call_13_1);
                        goto loc_11251c4;
                    }
                }
                x20 = 0;
                loc_11250a0: // loop header
                x8 = (int64_t)(this->m_gridOrigin);
                if (((int32_t)x20) == 0) goto loc_1125160;
                local_10 = (int64_t)(x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 344));
                sub_1125238(this, &local_10, &local_8);
                auto call_17_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_17_4);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x20 == 0) {
                loc_11250e0: // loop header
                auto call_19_1 = operator_new@plt(104);
                auto call_19_2 = memset@plt(call_19_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_19_1;
                *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_19_2);
                x20 = (int64_t)(call_19_1);
            }
            loc_112510c: // loop header
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextApplyTime); // 0x1125114
            if (((TimeMgr*)(x20))->m_curTime >= this->m_nextApplyTime) {
                auto vcall_21_1 = this->vfunc_21() /* ComponentRadiusBurst::vfunc_21 */;
                x0 = (int64_t)(vcall_21_1);
                x8 = (int64_t)((((int32_t)(this->i32_16c)) - 1));
                if (x8 >= 0) {
                    this->i32_16c = ((int32_t)x8);
                    this->m_nextApplyTime = (this->f32_b8 + this->m_nextApplyTime);
                } else {
                    this->m_nextApplyTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                }
            }
        }
        loc_1125198:
        return x0;
        loc_1125150:
        auto vcall_23_1 = this->vfunc_20();
        x0 = (int64_t)(vcall_23_1);
        goto loc_1125198;
        loc_1125160:
        sub_1125484(this, sp, (this + 192));
        auto vcall_24_2 = this->vfunc_24() /* ComponentRadiusBurst::vfunc_24 */;
        x0 = (int64_t)(vcall_24_2);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x20 != 0) goto loc_112510c;
        goto loc_11250e0;
        loc_11251c0:
        x20 = 0;
        loc_11251c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20 = (int64_t)((x20 != 0));
        if (((local_18) & 1) != 0) goto loc_1125098;
        goto loc_11250a0;
        // 0x1124f08..0x1125238: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x1124bac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1124bb4(this, arg1, 32);
        // 0x1124bac..0x1124bb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x1124ca0 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        sub_1124bb4(this, arg1, 4);
        if (((int32_t)(this->m_isOriginDisplaced)) != 0) {
            x8 = (int64_t)(this->m_displacedOrigin);
        } else {
            sub_1125a04(this, /* sret_x8= */ &local_10);
            if (((int32_t)(local_10)) == -1) {
                if (((int32_t)(local_14)) == -1) goto loc_1124d0c;
            }
            x8 = (int64_t)(local_10);
        }
        this->m_gridOrigin = x8;
        loc_1124d0c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_owner);
        sub_7f7348((this + 240), arg1, &local_8, sp);
        auto call_6_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x1124ca0..0x1124d84: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x1124e10 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        sub_1124bb4(this, arg1, 2);
        if (((int32_t)(this->m_isOriginDisplaced)) != 0) {
            x8 = (int64_t)(this->m_displacedOrigin);
        } else {
            sub_1125a04(this, /* sret_x8= */ &local_10);
            if (((int32_t)(local_10)) == -1) {
                if (((int32_t)(local_14)) == -1) goto loc_1124e7c;
            }
            x8 = (int64_t)(local_10);
        }
        this->m_gridOrigin = x8;
        loc_1124e7c:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_owner);
        sub_7f70d0((this + 240), arg1, &local_8, sp);
        auto call_6_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x1124e10..0x1124ef4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[20] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[21] -> __cxa_pure_virtual (imported function, no body in this module)

    // vtable[22] @ 0x8affc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x8affc8..0x8affd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x11258b0 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isOriginDisplaced)) != 0) {
            x8 = (int64_t)(this->m_displacedOrigin);
        } else {
            auto call_2_1 = sub_1125a04(this, /* sret_x8= */ sp);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(local_0)) == -1) {
                if (((int32_t)(local_4)) == -1) goto loc_112593c;
            }
            x8 = (int64_t)(local_0);
        }
        this->m_gridOrigin = x8;
        this->m_nextApplyTime = (this->m_nextPropagateTime + this->f32_b0);
        this->m_nextAnimationStartTime = (this->m_nextPropagateTime + this->f32_e8);
        this->i32_16c = ((int32_t)(((((int32_t)(this->i32_b4)) > 0) ? ((int32_t)((((int32_t)(this->i32_b4)) - 1))) : 0)));
        loc_112593c:
        return x0;
        // 0x11258b0..0x1125960: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x77d498 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x77d498..0x77d49c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6287d0 (156 bytes, 39 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6287d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        arg0->vfunc_24(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f), *(float*)((char*)(arg0) + 0x18), 0.015625f, /* sret_x8= */ sp);
        auto v0_2 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f))))) + 1))) - ((int32_t)(local_0)));
        auto v0_3 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x18) + -200.0f) * 0.015625f))))) >= ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)((((int32_t)(v0_2)) <= ((int32_t)(((int32_t)(arg1))))));
        x9 = (int64_t)(v0_3);
        return (((int32_t)x9) & ((int32_t)x8));
        // 0x6287d0..0x62886c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x7f6c0c (488 bytes, 122 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg2);
            x0 = (int64_t)(call_13_1);
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6d40: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6d30;
                auto call_17_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_17_2 = x23->vfunc_4(call_17_1);
                x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                if (x21 == 0) goto loc_7f6d30;
                if (x0 == 0) goto loc_7f6d30;
                auto call_19_1 = sub_c56b90(x0, *(int32_t*)((char*)(arg0) + 0x28), x21);
                x0 = (int64_t)(call_19_1);
                if (((x0) & 1) == 0) goto loc_7f6d30;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_21_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_21_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6d40;
            }
        }
        do {
            return x0;
            loc_7f6d30: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6d40;
        // 0x7f6c0c..0x7f6df4: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x7f6df4 (484 bytes, 121 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f6df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (*(int64_t*)((char*)(arg1) + 0x8) == x22) {
            } else {
                loc_7f6ed4: // loop header
                x23 = (int64_t)(*(int64_t*)(x22));
                if (x23 == 0) goto loc_7f6ec4;
                auto call_13_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_13_2 = x23->vfunc_4(call_13_1);
                x0 = (int64_t)(vcall_13_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x25 = (int64_t)(call_14_1);
                x24 = (int64_t)RtWeakPtr_Resolve(arg2);
                auto call_18_2 = sub_8078a4(x23, ((int32_t)x24), x25);
                x0 = (int64_t)(call_18_2);
                if (((x0) & 1) == 0) goto loc_7f6ec4;
                x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8))) >> 3));
                if ((*(int64_t*)((char*)(arg1) + 0x8) - (x22 + 8)) != 0) {
                    auto call_20_1 = memmove@plt(x22);
                    x0 = (int64_t)(call_20_1);
                }
                *(int64_t*)((char*)(arg1) + 0x8) = (x22 + (x23 << 3));
                if ((x22 + (x23 << 3)) != x22) goto loc_7f6ed4;
            }
        }
        do {
            return x0;
            loc_7f6ec4: // loop header
            x22 = (int64_t)((x22 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x22);
        goto loc_7f6ed4;
        // 0x7f6df4..0x7f6fd8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x7f70d0 (632 bytes, 158 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f70d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x24 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x4));
            x23 = (int64_t)RtWeakPtr_Resolve(arg2);
            s8 = (float)(-160.0f);
            s9 = (float)(76.0f);
            if (((int32_t)x24) != ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x23) + 0x1c) + s8) / s9)))))) {
                x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                if ((((int32_t)(x26)) & 0xc000) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x26) & 0xffff3fff)));
                    x23 = (int64_t)(*(int64_t*)(arg1));
                    loc_7f723c: // loop header
                    if (*(int64_t*)((char*)(arg1) + 0x8) != x23) {
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (x24 == 0) goto loc_7f7238;
                        auto call_19_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_19_2 = x24->vfunc_4(call_19_1);
                        if (((vcall_19_2) & 1) == 0) goto loc_7f7238;
                        if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x24) + 0x1c) + s8) / s9)))))) {
                            if ((((int32_t)x26) & (1ULL << 14)) == 0) goto loc_7f7238;
                            goto loc_7f7294;
                        }
                        if ((((int32_t)x26) & (1ULL << 15)) == 0) goto loc_7f7238;
                        loc_7f7294:
                        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg1) + 0x8) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg1) + 0x8) = (x23 + (x24 << 3));
                        goto loc_7f723c;
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            sub_7f6c0c(arg0, arg1, &local_8);
            auto call_27_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_27_4);
        }
        return x0;
        loc_7f7238: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_7f723c;
        // 0x7f70d0..0x7f7348: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x7f7348 (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f7348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_7f7680(arg2);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x28) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - *(int64_t*)((char*)(arg0) + 0x30)));
                if ((*(int64_t*)((char*)(arg0) + 0x38) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) == -1) {
                *(int32_t*)((char*)(arg0) + 0x2c) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) - *(int64_t*)((char*)(arg0) + 0x48)));
                if ((*(int64_t*)((char*)(arg0) + 0x50) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9))));
                        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))) | ((int32_t)x9)));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
            }
            x24 = (int64_t)(*(int32_t*)((char*)(arg3) + 0x4));
            x23 = (int64_t)RtWeakPtr_Resolve(arg2);
            s8 = (float)(-160.0f);
            s9 = (float)(76.0f);
            if (((int32_t)x24) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x23) + 0x1c) + s8) / s9)))))) {
                x24 = (int64_t)(*(int32_t*)(arg3));
                x23 = (int64_t)RtWeakPtr_Resolve(arg2);
                if (((int32_t)x24) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x23) + 0x18) + -200.0f) * 0.015625f)))))) goto loc_7f75e8;
            }
            x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            if ((((int32_t)(x26)) & 240) != 0) {
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)x26) & 0xffffff0f)));
                x23 = (int64_t)(*(int64_t*)(arg1));
                if (*(int64_t*)((char*)(arg1) + 0x8) != x23) {
                    s10 = (float)(-200.0f);
                    s11 = (float)(0.015625f);
                    do {
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (x24 != 0) {
                            auto call_23_1 = GridItem_getRtClass_0x8051ec();
                            auto vcall_23_2 = x24->vfunc_4(call_23_1);
                            if (((vcall_23_2) & 1) != 0) {
                                x8 = (int64_t)(*(int32_t*)(arg3));
                                s0 = (float)(*(float*)((char*)(x24) + 0x18));
                                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x24) + 0x1c) + s8) / s9)))))) {
                                    if ((((int32_t)x26) & (1ULL << 4)) == 0) goto loc_7f7594;
                                    goto loc_7f75b8;
                                }
                                if ((((int32_t)x26) & (1ULL << 5)) != 0) goto loc_7f75b8;
                                loc_7f7594:
                                if (((int32_t)x8) != ((int32_t)(((int32_t)floorf(((s0 + s10) * s11)))))) goto loc_7f75b4;
                                if ((((int32_t)x26) & (1ULL << 6)) != 0) goto loc_7f75b8;
                            }
                        }
                        loc_7f75ac: // loop header
                        x23 = (int64_t)((x23 + 8));
                        loc_7f75dc:
                    } while (*(int64_t*)((char*)(arg1) + 0x8) != x23);
                }
            }
            loc_7f75e8:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            sub_7f6df4(arg0, arg1, &local_8);
            auto call_36_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_36_4);
        }
        return x0;
        loc_7f75b4:
        if ((((int32_t)x26) & (1ULL << 7)) == 0) goto loc_7f75ac;
        loc_7f75b8:
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x23 + 8))) >> 3));
        if ((*(int64_t*)((char*)(arg1) + 0x8) - (x23 + 8)) != 0) {
            memmove@plt(x23);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = (x23 + (x24 << 3));
        goto loc_7f75dc;
        // 0x7f7348..0x7f7680: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // helper @ 0x7f7680 (208 bytes, 52 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f7680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 == 0));
        goto loc_7f7710;
        // 0x7f7680..0x7f7750: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8078a4 (560 bytes, 140 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8078a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 12)) != 0) {
            if (arg2 != 0) {
                auto vcall_2_1 = arg0->vfunc_50(arg2);
                if (((vcall_2_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 13)) != 0) {
            if (arg2 != 0) {
                auto vcall_5_1 = arg0->vfunc_50(arg2);
                if (((vcall_5_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807ac0;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_807ac0;
                }
            }
        }
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            if (arg2 != 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x24));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_807944;
                }
                x0 = 1;
                if ((((int32_t)x9) & 1) == 0) {
                    loc_807ac4:
                    return x0;
                }
                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_807ac4;
            }
        }
        loc_807944:
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            if (arg2 != 0) {
                auto call_20_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_20_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 5)) != 0) {
            if (arg2 != 0) {
                auto call_23_1 = sub_628734(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f))), ((*(float*)((char*)(arg2) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                if (((call_23_1) & 1) == 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 6)) != 0) {
            if (arg2 != 0) {
                auto call_26_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                if (((call_26_1) & 1) != 0) goto loc_807ac0;
            }
        }
        if ((((int32_t)x20) & (1ULL << 7)) != 0) {
            if (arg2 != 0) {
                auto call_29_1 = sub_6287d0(arg0, ((int32_t)floorf(((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f))), ((*(float*)((char*)(arg2) + 0x18) + -200.0f) * 0.015625f), -200.0f, 0.015625f);
                x0 = 1;
                x8 = (int64_t)(((int32_t)(call_29_1)));
                if ((((int32_t)x20) & (1ULL << 14)) != 0) goto loc_807ac4;
                if ((((int32_t)x8) & 1) != 0) goto loc_807a28;
                goto loc_807ac4;
            }
        }
        if ((((int32_t)x20) & (1ULL << 14)) == 0) {
            loc_807a28:
            if ((((int32_t)x20) & (1ULL << 3)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a38
                if (*(float*)((char*)(arg0) + 0x18) > 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807a50
                if (*(float*)((char*)(arg0) + 0x18) <= 800.0f) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 8)) != 0) {
                auto vcall_38_1 = arg0->vfunc_51();
                if (((vcall_38_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 9)) != 0) {
                auto vcall_40_1 = arg0->vfunc_51();
                if (((vcall_40_1) & 1) == 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 10)) != 0) {
                auto vcall_42_1 = arg0->vfunc_52();
                if (((vcall_42_1) & 1) != 0) goto loc_807ac0;
            }
            if ((((int32_t)x20) & (1ULL << 11)) != 0) {
                auto vcall_44_1 = arg0->vfunc_52();
                if (((vcall_44_1) & 1) == 0) goto loc_807ac0;
            }
            x0 = 0;
            goto loc_807ac4;
        }
        loc_807ac0:
        x0 = 1;
        goto loc_807ac4;
        // 0x8078a4..0x807ad4: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1123990 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ComponentRadiusBurst_getRtClass_0x1123990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b770));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b770) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentRadiusBurst", call_1_2, g_data_0x1123a60);
            ComponentRadiusBurstProps_registerClass_0x1123a68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b770));
        }
        return x0;
        // 0x1123990..0x11239f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1123a60 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123a60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1123a60..0x1123a68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1123a68 (340 bytes, 85 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ComponentRadiusBurstProps_registerClass_0x1123a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ComponentRadiusBurstProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentRadiusBurstProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, &ComponentRadiusBurstProps_buildSymbols_0x1123bc4, 184, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentRadiusBurst";
                auto vcall_6_1 = x0->vfunc_5(sp, &ComponentRadiusBurst_buildSymbols_0x112438c, 376, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1123a68..0x1123bbc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1123bc4 (1992 bytes, 498 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ComponentRadiusBurstProps_buildSymbols_0x1123bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("RadiusInGridSquareWidths") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("RadiusInGridSquareWidths");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto vcall_0_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 0, vcall_0_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "PulseCooldown";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 4, vcall_2_1);
        sso_30 = "PulsePropagationTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 8, vcall_4_1);
        sso_30 = "PulseRepeatTimes";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 12, vcall_6_1);
        sso_30 = "PulseRepeatDelay";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_8_1);
        sso_30 = "PopAnimScaleX";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_10_1);
        sso_30 = "PopAnimScaleY";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_12_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        sso_30 = "PopAnimOffset";
        local_28 = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 56, call_14_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "PopAnimEffectName";
        auto vcall_18_1 = arg0->vfunc_7(4, 1);
        auto vcall_18_2 = arg0->vfunc_10(0, vcall_18_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 24, vcall_18_2);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0xf) = *(int64_t*)((char*)("PopAnimEffectStartDelay") + 0xf);
        *(__int128*)(call_20_1) = *(__int128*)("PopAnimEffectStartDelay");
        *(uint8_t*)((char*)(call_20_1) + 0x17) = 0;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 64, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_30 = 22;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        sso_30 = "TargetProps";
        std::string sso_18 = "TargetInfoProps";
        auto call_22_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 72, call_22_1);
        sso_30 = "RenderAtEffectLayer";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 168, vcall_26_1);
        sso_18 = "EffectObject";
        local_0 = 0;
        local_10 = 0;
        auto call_28_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_28_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_28_1) + 0xb) = *(__int128*)((char*)("RtWeakPtr<EffectObjectType>") + 0xb);
        *(__int128*)(call_28_1) = *(__int128*)("RtWeakPtr<EffectObjectType>");
        *(uint8_t*)((char*)(call_28_1) + 0x1b) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_28_3 = sub_161b22c(arg0, &local_30);
        auto vcall_28_4 = arg0->vfunc_10(3, call_28_3, 0);
        x21 = (int64_t)(vcall_28_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_30_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 176, x21);
        x0 = (int64_t)(vcall_30_1);
        if (((local_0) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0x1123bc4..0x112438c: 498 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 65 basic blocks (13 unwind)
    }

    // helper @ 0x112438c (1848 bytes, 462 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ComponentRadiusBurst_buildSymbols_0x112438c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b770));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x770) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentRadiusBurst", call_1_2, g_data_0x1123a60);
            ComponentRadiusBurstProps_registerClass_0x1123a68();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x770));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x770));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x770) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentRadiusBurst", call_3_2, g_data_0x1123a60);
            ComponentRadiusBurstProps_registerClass_0x1123a68();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x770));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("ComponentRadiusBurstProps") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("ComponentRadiusBurstProps");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto call_6_3 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 168, call_6_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_nextPropagateTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 352, vcall_10_1);
        sso_30 = "m_nextApplyTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 356, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("m_nextAnimationStartTime") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("m_nextAnimationStartTime");
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 360, vcall_14_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_isOriginDisplaced";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 57, vcall_16_1);
        local_40 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 10;
        local_11 = 0x6e696f50;
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        local_20 = 0;
        sso_30 = "m_displacedOrigin";
        local_15 = 116;
        auto call_18_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 60, call_18_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "m_gridOrigin";
        local_10 = 0;
        local_18 = 0;
        local_11 = 0x6e696f50;
        local_10 = 10;
        local_20 = 0;
        local_15 = 116;
        auto call_22_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 68, call_22_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "m_completionCallback";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_26_1);
        *(int64_t*)((char*)(call_26_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_26_1) = *(__int128*)("RtReflectionDelegateBase");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_26_1) + 0x18) = 0;
        auto call_26_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 80, call_26_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b7a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1124940: // loop header
            sso_30 = "onBurstCompleted";
            auto vcall_31_1 = arg0->vfunc_7(2, 0);
            auto call_31_2 = sub_161be6c(arg0, 6, arg1, vcall_31_1, 0);
            auto vcall_31_3 = arg0->vfunc_15(arg1, &sso_30, g_data_0x258b778, call_31_2, 0);
            x0 = (int64_t)(vcall_31_3);
            return x0;
        }
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x258b7a8);
        if (((int32_t)(call_35_1)) == 0) goto loc_1124940;
        *(int32_t*)((char*)(g_data_0x258b778) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x258b778) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x258b778) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1125c18);
        *(int64_t*)(g_data_0x258b778) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x258b778) + 0x28) = g_data_0x1125c48;
        __cxa_guard_release@plt(g_data_0x258b7a8);
        goto loc_1124940;
        // 0x112438c..0x1124ac4: 462 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0x1124bb4 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1124bb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(this->m_isOriginDisplaced)) != 0) {
            x8 = (int64_t)(this->m_displacedOrigin);
        } else {
            sub_1125a04(this, /* sret_x8= */ &local_8);
            if (((int32_t)(local_8)) == -1) {
                if (((int32_t)(local_c)) == -1) goto loc_1124c94;
            }
            x8 = (int64_t)(local_8);
        }
        this->m_gridOrigin = x8;
        s8 = (float)((this->m_props * 64.0f));
        loc_1124c30: // loop header
        sub_9b1544(&this->m_gridOrigin, /* sret_x8= */ &local_8);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x1124c54
        *(double*)(&local_8) = d0;
        auto call_6_2 = sub_86fae0(arg1, ((int32_t)x19), &local_8, -1, -1, d8, simd_splat_imm(1));
        x0 = (int64_t)(call_6_2);
        return x0;
        loc_1124c94:
        s8 = (float)(0.0f);
        goto loc_1124c30;
        // 0x1124bb4..0x1124ca0: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1125238 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1125238(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_nextAnimationStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660(arg2, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) == 0) {
            auto call_1_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg2);
            auto call_1_4 = sub_aa2bd0(call_1_1, &local_28, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4), this->i32_170);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_1_6 = sub_14d9170(&this->m_completionCallback);
            x0 = (int64_t)(call_1_6);
            x20 = (int64_t)(call_1_4);
            x22 = (int64_t)(&this->m_completionCallback);
            if (x0 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
                    sub_14d90fc(&local_20, &local_18);
                    std::string sso_0 = "onBurstCompleted";
                    sub_731c28(&local_30, &local_20, sp);
                    sub_ac4644(x20, &local_30);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_11_2);
                }
            }
        }
        return x0;
        // 0x1125238..0x1125484: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0x1125484 (932 bytes, 233 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_1125484(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        this->m_nextAnimationStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (v0_1 != 0) {
            sub_9b151c(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4), 1, 1, /* sret_x8= */ &local_10);
            d0 = (double)(simd_add_2s(simd_splat_imm(1), this->f64_e0)); // 0x11254fc
            d0 = (double)(simd_scvtf_2s(d0)); // 0x1125500
            *(double*)(&local_30) = d0;
            auto call_1_2 = sub_ce4d8c(d0, simd_splat_imm(1), this->f64_e0);
            auto call_1_3 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_2, call_1_3);
            sub_105cef0(arg2, /* sret_x8= */ &local_28);
            x22 = (int64_t)(call_1_6);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_123251c(x20, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_12325f8(x20, 1);
            if (((int32_t)(this->u8_150)) != 0) {
                sub_ce4d8c();
                auto call_6_2 = sub_abb938(414000, *(int32_t*)((char*)(arg1) + 0x4), 1);
                x21 = (int64_t)(((int32_t)(call_6_2)));
            } else {
                x21 = 400002;
            }
            x20->vfunc_22(this->f32_d8, this->f32_dc);
            sub_ac46dc(x20, &local_30, ((int32_t)x21));
            std::string sso_10 = "animation";
            sub_1232824(x20, &sso_10, 0);
            auto call_10_1 = sub_14d9170(&this->m_completionCallback);
            x0 = (int64_t)(call_10_1);
            x22 = (int64_t)(&this->m_completionCallback);
            if (x0 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                x0 = (int64_t)(call_15_1);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
                    sub_14d90fc(&local_8, sp);
                    sso_10 = "onBurstCompleted";
                    sub_731c28(&local_40, &local_8, &sso_10);
                    sub_ac4644(x20, &local_40);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_20_2 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_20_2);
                }
            }
        }
        return x0;
        // 0x1125484..0x1125828: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x1125a04 (532 bytes, 133 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)((arg0 + 48));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        if (x20 != 0) {
            auto call_5_1 = Plant_getRtClass_0x126b964();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_11_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_11_2 = x21->vfunc_4(call_11_1);
            x21 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x21 : 0));
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_12_1);
        if (x20 != 0) {
            auto call_13_1 = sub_12718f0(x20);
            x0 = (int64_t)(call_13_1);
            if (((x0) & 1) == 0) goto loc_1125b84;
        }
        if (x21 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x124));
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x120));
        } else {
            x8 = -1;
            x9 = -1;
        }
        loc_1125b94:
        *(int32_t*)(sret_x8) = ((int32_t)x9);
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x8);
        return x0;
        loc_1125b84:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xb8));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
        goto loc_1125b94;
        // 0x1125a04..0x1125c18: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0x1125c18 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5c967c((arg0 + 80));
        return ((RtObject*)((arg0 + 112)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0x98));
        // 0x1125c18..0x1125c44: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1125c48 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1125c48..0x1125c64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x2498c10) ---
    //   [0] 0x11239f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1123bbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x77c640  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1125c44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1124b98  own implementation (rendered above); introduced by ComponentBase
    //   [14] 0x1124f08  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [17] 0x1124bac  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [18] 0x1124ca0  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [19] 0x1124e10  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [20] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [21] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [22] 0x8affc8  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [23] 0x11258b0  own implementation (rendered above); introduced by ComponentRadiusBurst
    //   [24] 0x77d498  own implementation (rendered above); introduced by ComponentRadiusBurst
};
