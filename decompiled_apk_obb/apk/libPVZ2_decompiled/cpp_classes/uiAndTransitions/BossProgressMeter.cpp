// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BossProgressMeter | VTable: 0x2381130 (48 virtual slots) | type_info 0x2381310 | sizeof: 0x1e0 (480 bytes)
// C++ name: BossProgressMeter
// Inheritance (RTTI primary bases): BossProgressMeter -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23812c0 (offset_to_top -16, 4 slots): 0x64b824, 0x64b88c, 0x64b078, 0x5c2384
// Secondary vtable 0x23812f0 (offset_to_top -24, 3 slots): 0x64b8fc, 0x64b960, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class BossProgressMeter : public UIWidget {
public:
    // Member Fields (29 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boundingRect_mWidth; // +0x60 (UIWidget::m_boundingRect.mWidth :: int32_t)
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType, default="Invalid")
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType, default="Invalid")
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int32_t m_flags; // +0x90 (UIWidget :: long, default=1)
    float m_stateEnterTime; // +0x94 (UIWidget :: float)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>, default=[])
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_currentPhase; // +0x19c (BossProgressMeter :: long, default=0)
    int32_t m_phaseCount; // +0x1a4 (BossProgressMeter :: long, default=1)
    int64_t m_phasePercents; // +0x1a8 (BossProgressMeter :: std::vector<float>)
    int64_t m_phasePercents_end; // +0x1b0 (BossProgressMeter::m_phasePercents.__end_ :: int64_t)
    int64_t m_targetPhasePercents; // +0x1c0 (BossProgressMeter :: std::vector<float>)
    int64_t m_targetPhasePercents_end; // +0x1c8 (BossProgressMeter::m_targetPhasePercents.__end_ :: int64_t)
    bool m_unlimitedPhases; // +0x1d8 (BossProgressMeter :: bool, default=false)
    bool m_phaseCountdown; // +0x1d9 (BossProgressMeter :: bool, default=false)
    float m_damageFlashStartTime; // +0x1dc (BossProgressMeter :: float, default=3.4028235e+38)

    // vtable[0] @ 0x649700 (104 bytes, 26 instructions)
    // strings: ["BossProgressMeter"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b770) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("BossProgressMeter", call_1_2, &BossProgressMeter_construct_0x649768);
            BossProgressMeter_registerClass_0x6497a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        }
        return x0;
        // 0x649700..0x649768: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x64986c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x64986c..0x649874: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x638ebc (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = &vtable_BossProgressMeter;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->m_targetPhasePercents);
        if (x0 != 0) {
            this->m_targetPhasePercents_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_phasePercents);
        if (x0 != 0) {
            this->m_phasePercents_end = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x638ebc..0x638f20: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x64b7b8 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = &vtable_BossProgressMeter;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->m_targetPhasePercents);
        if (x0 != 0) {
            this->m_targetPhasePercents_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_phasePercents);
        if (x0 != 0) {
            this->m_phasePercents_end = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x64b7b8..0x64b824: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x649fb8 (832 bytes, 208 instructions)
    // strings: ["(","D^"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a2f8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x649688, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a48c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), g_data_0x649674, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a694);
        local_30 = (int64_t)(g_data_0x64ba04);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x649678, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a6a0);
        local_30 = (int64_t)(g_data_0x64ba24);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x649680, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a7a4);
        local_30 = (int64_t)(g_data_0x64ba40);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x649684, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a7c0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x64968c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a848);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe69c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a858);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a0, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a868);
        sub_96c3ec(*(int64_t*)(0x2513070), g_data_0x649690, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x64a8cc);
        auto call_0_10 = sub_96c3ec(*(int64_t*)(0x2513070), g_data_0x649694, &local_8);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x649fb8..0x64a2f8: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x64a8d8 (1952 bytes, 488 instructions)
    // floats: [3.4028235e+38,0,0.25,0.001,1,1,3,5.5,7,1.5,100,0,0,0]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        nzcv = arm64_fcmp_nzcv(this->m_damageFlashStartTime, 3.4028235e+38f); // 0x64a954
        x20 = (int64_t)(this);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((((int32_t)(this->m_phaseCountdown)) == 0) ? ((int32_t)(this->m_phaseCount)) : (0 + 1)));
        s8 = (float)(this->m_damageFlashStartTime);
        s10 = (float)(0.0f);
        if (x20->m_damageFlashStartTime < 3.4028235e+38f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(fabsf(((s8 + 0.25f) - s8)), 0.001f); // 0x64a9b0
            s0 = (float)(((s8 + 0.25f) - s8));
            if (fabsf(s0) >= 0.001f) {
                nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - s8) / s0), 0.0f); // 0x64a9c4
                s0 = (float)(((((TimeMgr*)(x21))->m_curTime - s8) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x64a9d0
                    s8 = (float)(1.0f);
                    if (s0 >= s8) goto loc_64a9ec;
                    auto call_6_1 = sub_7ca638(3);
                    s10 = (float)((s8 - call_6_1));
                    goto loc_64a9ec;
                }
                s10 = (float)(1.0f);
            }
        }
        loc_64a9ec:
        sub_5d7904(g_data_0x256b6a8);
        auto call_8_2 = sub_1523624();
        sub_5d7904(g_data_0x256b6a8);
        auto call_8_4 = sub_152362c();
        float fv8_5 = ((((float)((int32_t)(((int32_t)(((int32_t)(call_8_2))))))) / 3.0f) + (((float)((int32_t)(((int32_t)(((int32_t)(call_8_2))))))) / 3.0f));
        auto v8_6 = ((((int32_t)(this->m_boundingRect_mWidth)) < ((int32_t)(((int32_t)(fv8_5))))) ? ((int32_t)(((int32_t)(fv8_5)))) : ((int32_t)(this->m_boundingRect_mWidth)));
        sub_5d7904(g_data_0x256b6f8, fv8_5, 3.0f);
        sub_1523624();
        sub_5d7904(g_data_0x256b6f8);
        auto call_8_10 = sub_152362c();
        auto call_8_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_8_12 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.5f);
        local_14 = (int64_t)(((int32_t)(((int32_t)(call_8_4)))));
        auto call_8_13 = sub_6d0e88(*(int64_t*)(0x25a4618), 7.0f);
        auto call_8_14 = sub_6d0e88(*(int64_t*)(0x25a4618), 1.5f);
        float fv8_15 = ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v8_6))))) - (call_8_12 + call_8_12)))))))));
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        x8 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(v8_6))))) - (call_8_12 + call_8_12)))));
        x23 = (int64_t)(((int32_t)(call_8_10)));
        x24 = (int64_t)(((int32_t)(call_8_11)));
        x27 = 0x25a4618;
        x28 = (int64_t)(((int32_t)((fv8_15 / ((float)((int32_t)x26))))));
        s0 = (float)(call_8_14);
        d8 = (double)(call_8_12);
        d9 = (double)(call_8_13);
        s11 = (float)(((float)((int32_t)(((int32_t)(v8_6))))));
        if (((int32_t)x26) > 0) {
            x22 = 0;
            x23 = (int64_t)((((int32_t)x24) + ((int32_t)x23)));
            x24 = (int64_t)(((int32_t)((s9 - s0))));
            x25 = (int64_t)((((int32_t)x8) - ((int32_t)x28)));
            s9 = (float)(0.0f);
            s12 = (float)(((float)((int32_t)x28)));
            s13 = (float)(100.0f);
            s14 = (float)(0.0f);
            do {
                auto vcall_10_1 = this->vfunc_46(((int32_t)x22), d9) /* BossProgressMeter::vfunc_46 */;
                nzcv = arm64_fcmp_nzcv(((vcall_10_1 / s13) * s12), s12); // 0x64ab34
                s15 = (float)(((((vcall_10_1 / s13) * s12) < s12) ? ((vcall_10_1 / s13) * s12) : s12)); // 0x64ab3c
                local_38 = (int64_t)(((int32_t)(((int32_t)((s8 + ((float)((int32_t)x25))))))));
                local_3c = (int64_t)(((int32_t)x24));
                local_40 = (int64_t)(((int32_t)x28));
                local_44 = (int64_t)(((int32_t)x23));
                x8 = (int64_t)(local_68);
                x21 = (int64_t)(((int32_t)((s8 + ((float)((int32_t)x25))))));
                d9 = (double)(vcall_10_1);
                if ((uint64_t)(x8) < (uint64_t)(local_70)) {
                    *(int32_t*)(x8) = ((int32_t)x21);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x24);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x28);
                    *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x23);
                    local_68 = (int64_t)((x8 + 16));
                } else {
                    sub_64ba5c(&local_60, &local_38);
                }
                local_38 = (int64_t)(((int32_t)x21));
                local_3c = (int64_t)(((int32_t)x24));
                local_40 = (int64_t)(((int32_t)(((int32_t)(fmaxf(s15, s14))))));
                local_44 = (int64_t)(((int32_t)x23));
                x8 = (int64_t)(local_50);
                x9 = (int64_t)(((int32_t)(fmaxf(s15, s14))));
                if ((uint64_t)(x8) < (uint64_t)(local_58)) {
                    *(int32_t*)(x8) = ((int32_t)x21);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x24);
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
                    *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x23);
                    local_50 = (int64_t)((x8 + 16));
                } else {
                    sub_64ba5c(&local_48, &local_38);
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
                x25 = (int64_t)((((int32_t)x25) - ((int32_t)x28)));
            } while (((int32_t)(x22)) < ((int32_t)x26));
            if (local_68 != local_60) goto loc_64add4;
        }
        loc_64abc8: // loop header
        sub_5d7904(g_data_0x256b6a8);
        auto call_18_2 = sub_1523624();
        sub_5d7904(g_data_0x256b6d0);
        auto call_18_4 = sub_1523624();
        float fv18_5 = ((s11 / ((float)((int32_t)(((int32_t)(((int32_t)(call_18_2)))))))) * ((float)((int32_t)(((int32_t)(call_18_4))))));
        local_40 = (int64_t)(((int32_t)(((int32_t)(fv18_5)))));
        local_38 = (int64_t)(((int32_t)(((int32_t)((s11 - fv18_5))))));
        local_3c = 0;
        local_44 = (int64_t)(((int32_t)(local_14)));
        auto call_18_6 = sub_5e7aa4(g_data_0x256b6d0, fv18_5, (s11 - fv18_5));
        sub_155dfe8(arg1, &local_38, call_18_6);
        if (((int32_t)x26) >= 1) {
            auto call_19_1 = sub_6d0e74(*(int64_t*)(x27), -1);
            auto call_19_2 = sub_6d0e74(*(int64_t*)(x27), 7);
            x21 = (int64_t)(((int32_t)(call_19_2)));
            x22 = (int64_t)(g_data_0x256b720);
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x26)));
            x25 = (int64_t)(((int32_t)(x28)));
            s8 = (float)((s11 - s8));
            s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_19_1))))))));
            loc_64ac78: // loop header
            if ((uint64_t)(x23) < (uint64_t)(this->m_currentPhase)) {
                x23 = (int64_t)((x23 + 1));
                if ((uint64_t)(x23) < (uint64_t)(x24)) goto loc_64ac78;
                goto loc_64accc;
            }
            auto call_23_1 = sub_5e7aa4(x22);
            sub_154fec4(arg1, call_23_1, ((int32_t)(((s8 - ((float)((uint64_t)(((x23 + 1) * x25))))) + s9))), ((int32_t)x21), ((s8 - ((float)((uint64_t)(((x23 + 1) * x25))))) + s9));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(x23) < (uint64_t)(x24)) goto loc_64ac78;
        }
        loc_64accc:
        auto call_24_1 = sub_6d0e74(*(int64_t*)(x27), 0xfffffff9);
        auto call_24_2 = sub_6d0e74(*(int64_t*)(x27), 0xfffffffb);
        sub_5d7904(g_data_0x256b748);
        auto call_24_4 = sub_1523624();
        sub_5d7904(g_data_0x256b6a8);
        auto call_24_6 = sub_152362c();
        sub_5d7904(g_data_0x256b748);
        auto call_24_8 = sub_152362c();
        auto call_24_9 = sub_5e7aa4(g_data_0x256b748);
        auto v24_10 = ((int32_t)(((int32_t)(((((int32_t)(call_24_6)) >= 0) ? ((int32_t)(call_24_6)) : (((int32_t)(call_24_6)) + 1))))) >> 1);
        auto v24_11 = (((int32_t)((((int32_t)(((int32_t)(call_24_2)))) + ((int32_t)(((int32_t)(call_24_1))))))) - ((int32_t)(((int32_t)(((((int32_t)(call_24_4)) >= 0) ? ((int32_t)(call_24_4)) : (((int32_t)(call_24_4)) + 1))))) >> 1));
        auto v24_12 = ((((int32_t)(((int32_t)(call_24_8)))) >= 0) ? ((int32_t)(((int32_t)(call_24_8)))) : (((int32_t)(((int32_t)(call_24_8)))) + 1));
        sub_1550774(arg1, call_24_9, ((float)((int32_t)(((int32_t)(v24_11))))), ((float)((int32_t)(((int32_t)((((int32_t)(v24_10)) - ((int32_t)(((int32_t)(v24_12))) >> 1))))))));
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_28_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_28_1);
        return x0;
        loc_64add4:
        x21 = (int64_t)((arg1 + 56));
        x23 = 0;
        x24 = 0;
        s9 = (float)(0.0f);
        do {
            sub_154e9ac(arg1);
            sub_1551c9c(arg1, (local_48 + x23));
            this->vfunc_47(/* sret_x8= */ &local_28) /* BossProgressMeter::vfunc_47 */;
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_15506a8(arg1, x22, *(int32_t*)((local_60 + x23)), *(int32_t*)((char*)((local_60 + x23)) + 0x4), *(int32_t*)((char*)((local_60 + x23)) + 0x8), *(int32_t*)((char*)((local_60 + x23)) + 0xc));
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_153bc20(&local_38, 255, 255, 255, 150);
            sub_153bb9c(&local_28, &local_38);
            float fv35_6 = ((s10 * ((float)((int32_t)(((int32_t)((((int32_t)(local_38)) - ((int32_t)(local_28))))))))) + ((float)((int32_t)(((int32_t)(local_28))))));
            float fv35_7 = ((s10 * ((float)((int32_t)(((int32_t)((((int32_t)(local_3c)) - ((int32_t)(local_2c))))))))) + ((float)((int32_t)(((int32_t)(local_2c))))));
            s0 = (float)(simd_scvtf(*(float*)(&local_44))); // 0x64af00
            float fv35_8 = ((s10 * ((float)((int32_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(local_30))))))))) + ((float)((int32_t)(((int32_t)(local_30))))));
            sub_153bc20(&local_18, ((int32_t)(fv35_6)), ((int32_t)(fv35_7)), ((int32_t)(fv35_8)), ((int32_t)(((s10 * s0) + s9))), ((s10 * s0) + s9), fv35_7, *(float*)(&local_44), fv35_8);
            *(__int128*)(x21) = *(__int128*)(&local_18);
            sub_154ee28(arg1, *(int32_t*)((local_60 + x23)), *(int32_t*)((char*)((local_60 + x23)) + 0x4), *(int32_t*)((char*)((local_60 + x23)) + 0x8), *(int32_t*)((char*)((local_60 + x23)) + 0xc));
            sub_154eb48(arg1);
            x23 = (int64_t)((x23 + 16));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_68 - local_60)) >> 4)) > (uint64_t)(x24));
        goto loc_64abc8;
        // 0x64a8d8..0x64b078: 488 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 72 basic blocks (24 unwind)
    }

    // vtable[14] @ 0x64b160 (368 bytes, 92 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
        if (x21 != 0) {
            auto call_5_1 = UIWidgetSheet_getRtClass_0x10bc9c0();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x21 : 0));
        }
        *(__int128*)(&local_20) = *(__int128*)(&"h") /* rodata 0x1b8daa0: i32x4={104, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_6_2 = sub_135a5cc(arg1, (((int32_t)(*(int16_t*)((char*)(x21) + 0xd4))) + 700000), &local_18);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x64b160..0x64b2d0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x64b2d0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64b2d0..0x64b2d4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x64b6e0 (216 bytes, 54 instructions)
    // floats: [0.001,-100]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(this);
        x9 = (int64_t)((this->m_phasePercents_end - this->m_phasePercents));
        x20 = (int64_t)(this->m_phasePercents);
        if ((x0->m_phasePercents_end - x0->m_phasePercents) != 0) {
            x8 = 0;
            x9 = (int64_t)(((int64_t)(x9) >> 2));
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1c0));
            s0 = (float)(0.001f);
            loc_64b710: // loop header
            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)(x20) - *(float*)(x21))), s0); // 0x64b720
            s1 = (float)(*(float*)(x20));
            if (fabsf((s1 - *(float*)(x21))) < s0) {
                x8 = (int64_t)((x8 + 1));
                x20 = (int64_t)((x20 + 4));
                x21 = (int64_t)((x21 + 4));
                if ((uint64_t)(x8) < (uint64_t)(x9)) goto loc_64b710;
                goto loc_64b7a8;
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            *(float*)(x20) = (s1 + (((TimeMgr*)(x19))->m_deltaTime * -100.0f));
            nzcv = arm64_fcmp_nzcv((s1 + (((TimeMgr*)(x19))->m_deltaTime * -100.0f)), *(float*)(x21)); // 0x64b798
            *(int32_t*)(x20) = ((int32_t)(*(int32_t*)((((s1 + (((TimeMgr*)(x19))->m_deltaTime * -100.0f)) < *(float*)(x21)) ? x21 : x20))));
        }
        loc_64b7a8:
        return x0;
        // 0x64b6e0..0x64b7b8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x64b114 (76 bytes, 19 instructions)
    // floats: [0.001,0,100]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(this->m_phasePercents) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2))), 0.001f); // 0x64b128
        x0 = (int64_t)(this);
        s0 = (float)(farg0);
        s1 = (float)(0.0f);
        s2 = (float)(*(float*)((char*)(this->m_phasePercents) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2)));
        s3 = (float)(0.001f);
        if (fabsf(*(float*)((char*)(x0->m_phasePercents) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2))) >= s3) {
            nzcv = arm64_fcmp_nzcv(s2, 100.0f); // 0x64b13c
            s1 = (float)(100.0f);
            if (s2 < s1) {
                nzcv = arm64_fcmp_nzcv(fabsf(s0), s3); // 0x64b148
                float prev_s0_2_1 = s0;
                s0 = (float)(((fabsf(s0) < s3) ? s2 : s1)); // 0x64b14c
                return s0;
            }
            d1 = (double)(d2);
        }
        return d1;
        // 0x64b114..0x64b160: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x64b080 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b6f8, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x64b080..0x64b114: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x649674 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649674(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649674..0x649678: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649678 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649678..0x64967c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649680 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649680(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649680..0x649684: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649684 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649684..0x649688: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649688 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649688..0x64968c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64968c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64968c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64968c..0x649690: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649690 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649690..0x649694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649694 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649694..0x649698: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649698 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto BossProgressMeter_getRtClass_0x649698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b770) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("BossProgressMeter", call_1_2, &BossProgressMeter_construct_0x649768);
            BossProgressMeter_registerClass_0x6497a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        }
        return x0;
        // 0x649698..0x649700: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x649768 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeter_construct_0x649768(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1e0);
        sub_649d90();
        return call_0_1;
        // 0x649768..0x6497a8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6497a8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto BossProgressMeter_registerClass_0x6497a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BossProgressMeter";
                auto vcall_2_1 = x0->vfunc_5(sp, &BossProgressMeter_buildSymbols_0x649874, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6497a8..0x64986c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x649874 (1308 bytes, 327 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto BossProgressMeter_buildSymbols_0x649874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b770) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("BossProgressMeter", call_1_2, &BossProgressMeter_construct_0x649768);
            BossProgressMeter_registerClass_0x6497a8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b770) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("BossProgressMeter", call_3_2, &BossProgressMeter_construct_0x649768);
            BossProgressMeter_registerClass_0x6497a8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b770));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_30 = 0;
        local_38 = 0;
        local_30 = 16;
        local_40 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_30 = "m_currentPhase";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 412, vcall_6_2);
        sso_30 = "m_phaseCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 420, vcall_8_1);
        sso_30 = "m_unlimitedPhases";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 472, vcall_10_1);
        sso_30 = "m_phaseCountdown";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 473, vcall_12_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_38 = (int64_t)(*(int64_t*)((char*)("m_phasePercents") + 0x7));
        local_40 = 0;
        local_28 = 0;
        sso_30 = "m_phasePercents";
        local_29 = 15988;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<float>");
        std::string sso_18 = "std::vector<float>";
        auto call_14_1 = sub_5fd9c4(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 424, call_14_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        sso_30 = "m_targetPhasePercents";
        local_30 = 42;
        local_28 = 0;
        local_29 = 15988;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_18_1 = sub_5fd9c4(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 0x1c0, call_18_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_damageFlashStartTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_30, 476, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        return x0;
        // 0x649874..0x649d90: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x649d90 (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_4 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 1;
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0x7f7fffff;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        *(int64_t*)(arg0) = &vtable_BossProgressMeter;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0x19c) = 0;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        local_4 = 0x42c80000;
        auto call_0_3 = sub_64bcf8((arg0 + 424), &local_4);
        local_4 = 0x42c80000;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c8));
        x21 = (int64_t)((arg0 + 448));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1d0))) {
            *(int32_t*)(x8) = 0x42c80000;
            *(int64_t*)((char*)(arg0) + 0x1c8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_64bcf8(x21, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x649d90..0x649eb4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x64a2f8 (404 bytes, 101 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a2f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - 1))) > ((int32_t)(((int32_t)((farg0 / (100.0f / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))))))))))))) ? ((int32_t)(((int32_t)((farg0 / (100.0f / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4)))))))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - 1))));
        auto v0_2 = ((((int32_t)(((int32_t)((farg0 / (100.0f / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4)))))))))))) > 0) ? ((int32_t)(v0_1)) : 0);
        float fv0_3 = ((100.0f / ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))))))) * ((float)((int32_t)(((int32_t)(v0_2))))));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - 1))) - ((int32_t)(v0_2))));
        s8 = (float)(100.0f);
        s9 = (float)(((farg0 - fv0_3) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))))))));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x19c))) != ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) - 1))) - ((int32_t)(v0_2)))))) {
            *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)x9);
            auto call_1_1 = sub_64b414(arg0);
            x0 = (int64_t)(call_1_1);
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x19c));
        }
        *(float*)(&local_14) = s9;
        nzcv = arm64_fcmp_nzcv(s9, s8); // 0x64a384
        local_c = 0x42c80000;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((s9 < s8) ? &local_14 : &local_c)), 0.0f); // 0x64a3a8
        auto v2_1 = ((*(float*)(((s9 < s8) ? &local_14 : &local_c)) > 0.0f) ? ((s9 < s8) ? &local_14 : &local_c) : &local_10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d8))) == 0) ? ((int32_t)(x9)) : 0) << 2)) = ((int32_t)(*(int32_t*)(v2_1)));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x1c8) - *(int64_t*)((char*)(arg0) + 0x1c0)));
        if ((*(int64_t*)((char*)(arg0) + 0x1c8) - x8) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)(((int64_t)(x10) >> 2));
            x12 = (int64_t)((((uint64_t)(((int64_t)(prev_x10_3) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x10_3) >> 2) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x10) > (uint64_t)(1)) ? x10 : (0 + 1))) < (uint64_t)(8)) {
                x11 = 0;
            } else {
                x11 = (int64_t)(((((uint64_t)(x10) > (uint64_t)(1)) ? x10 : (0 + 1)) << 2));
                if ((uint64_t)(x9) < (uint64_t)((x8 + x11))) {
                    if ((uint64_t)(x8) < (uint64_t)((x9 + x11))) {
                        x11 = 0;
                        goto loc_64a44c;
                    }
                }
                x11 = (int64_t)((x12 & 0xfffffffffffffff8));
                x13 = (int64_t)((x8 + 16));
                x14 = (int64_t)((x9 + 16));
                x15 = (int64_t)((x12 & 0xfffffffffffffff8));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
                    *(__int128*)(x14) = *(__int128*)(x13);
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x12 == x11) goto loc_64a464;
            }
            loc_64a44c: // loop header
            *(int32_t*)((char*)(x9) + (x11 << 2)) = ((int32_t)(*(int32_t*)((char*)(x8) + (x11 << 2))));
            x11 = (int64_t)((x11 + 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) goto loc_64a44c;
        }
        loc_64a464:
        return x0;
        // 0x64a2f8..0x64a48c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x64a48c (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_5bfbbc(arg0, 1);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d8))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d9))) == 0) goto loc_64a628;
            }
            auto call_3_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_3_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
            *(__int128*)(call_3_1) = *(__int128*)("UIBattlezBossStageCounter");
            *(uint8_t*)((char*)(call_3_1) + 0x19) = 0;
            auto call_3_2 = sub_5beb44(&local_30);
            x19 = (int64_t)(call_3_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_5bfbbc(x19, 1);
            *(int32_t*)((char*)(x19) + 0x1f0) = 1;
            *(int64_t*)((char*)(x19) + 0x1e8) = *(int32_t*)((char*)(arg0) + 0x1a0);
            *(uint8_t*)((char*)(x19) + 0x1f6) = 0;
            *(uint8_t*)((char*)(x19) + 0x1f5) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d9))) ^ 1)));
            sub_713410(x19);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 21);
            x0 = (int64_t)((x19 + 512));
            x20 = (int64_t)(&local_18);
            if (x20 != x0) {
                sub_5ba964(x0, ((((local_18) & 1) == 0) ? (x20 | 4) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            }
            sub_713410(x19);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 15);
            x0 = (int64_t)((x19 + 536));
            x20 = (int64_t)(sp);
            if (x20 != x0) {
                sub_5ba964(x0, ((((local_0) & 1) == 0) ? (x20 | 4) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            }
            auto call_11_1 = sub_713410(x19);
            x0 = (int64_t)(call_11_1);
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
        }
        loc_64a628:
        return x0;
        // 0x64a48c..0x64a694: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x64a694 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1d8) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x64a694..0x64a6a0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64a6a0 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)x1);
            *(int32_t*)((char*)(arg0) + 0x19c) = 0;
            *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)((char*)(arg0) + 0x1a8);
            *(int64_t*)((char*)(arg0) + 0x1c8) = *(int64_t*)((char*)(arg0) + 0x1c0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            if (((int32_t)x1) != 0) {
                x20 = (int64_t)((arg0 + 424));
                x21 = (int64_t)((arg0 + 448));
                x23 = (int64_t)(((int32_t)(x1)));
                x24 = 0x42c80000;
                x25 = 1;
                loc_64a714:
                local_4 = (int64_t)(((int32_t)x24));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int32_t*)(x8) = ((int32_t)x24);
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (x8 + 0x4);
                } else {
                    auto call_6_1 = sub_64bcf8(x20, &local_4);
                    x0 = (int64_t)(call_6_1);
                }
                local_4 = (int64_t)(((int32_t)x24));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1d0))) {
                    *(int32_t*)(x8) = ((int32_t)x24);
                    *(int64_t*)((char*)(arg0) + 0x1c8) = (x8 + 0x4);
                    if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_64a70c;
                    goto loc_64a774;
                }
                auto call_10_1 = sub_64bcf8(x21, &local_4);
                x0 = (int64_t)(call_10_1);
                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_64a70c;
            }
        }
        loc_64a774:
        return x0;
        loc_64a70c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        x25 = (int64_t)((x25 + 1));
        goto loc_64a714;
        // 0x64a6a0..0x64a7a4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x64a7a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg2));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x19c))) == ((int32_t)(x1))) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x19c) = ((int32_t)x1);
        return sub_64b414(x0);
        // 0x64a7a4..0x64a7c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64a7c0 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a7c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(float*)(&local_14) = farg0;
        local_c = 0x42c80000;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 100.0f); // 0x64a7fc
        nzcv = arm64_fcmp_nzcv(*(float*)(((farg0 < 100.0f) ? &local_14 : &local_c)), 0.0f); // 0x64a810
        auto v0_1 = ((*(float*)(((farg0 < 100.0f) ? &local_14 : &local_c)) > 0.0f) ? ((farg0 < 100.0f) ? &local_14 : &local_c) : &local_10);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d8))) == 0) ? *(int32_t*)((char*)(arg0) + 0x19c) : 0) << 2)) = ((int32_t)(*(int32_t*)(v0_1)));
        x0 = (int64_t)(arg0);
        return x0;
        // 0x64a7c0..0x64a848: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64a848 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(5);
        // 0x64a848..0x64a858: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64a858 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x64a858..0x64a868: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64a868 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1dc) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x64a868..0x64a8cc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64a8cc (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64a8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1d9) = 1;
        return sub_64b414(arg0);
        // 0x64a8cc..0x64a8d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64b078 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeter_0x10_vfunc_2_0x64b078(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BossProgressMeter_vfunc_13_0x64a8d8((this - 16));
        // 0x64b078..0x64b080: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64b414 (540 bytes, 135 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64b414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d9))) != 0) {
            auto call_1_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_1_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)(&local_20) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
            *(__int128*)((char*)(call_1_1) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
            *(__int128*)(&local_0) = *(__int128*)("UIBattlezBossStageCounter");
            *(__int128*)(call_1_1) = *(__int128*)("UIBattlezBossStageCounter");
            *(uint8_t*)((char*)(call_1_1) + 0x19) = 0;
            auto call_1_2 = sub_5beb44(&local_30);
            x19 = (int64_t)(call_1_2);
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)))));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(int32_t*)((char*)(x19) + 0x1f0) = ((int32_t)((((int32_t)x20) & (~((int32_t)(((int32_t)x20)) >> 31)))));
            auto call_3_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_3_1);
            *(uint8_t*)((char*)(call_3_1) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_10);
            *(__int128*)((char*)(call_3_1) + 0x9) = *(__int128*)(&local_20);
            *(__int128*)(call_3_1) = *(__int128*)(&local_0);
            auto call_3_2 = sub_5beb44(&local_30);
            x19 = (int64_t)(call_3_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(uint16_t*)((x19 + 501)) = 0;
            auto call_5_1 = sub_713410(x19);
            x0 = (int64_t)(call_5_1);
            goto loc_64b5e0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1d8))) != 0) {
            auto call_7_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_7_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)(&local_20) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
            *(__int128*)((char*)(call_7_1) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
            *(__int128*)(&local_0) = *(__int128*)("UIBattlezBossStageCounter");
            *(__int128*)(call_7_1) = *(__int128*)("UIBattlezBossStageCounter");
            *(uint8_t*)((char*)(call_7_1) + 0x19) = 0;
            auto call_7_2 = sub_5beb44(&local_30);
            x20 = (int64_t)(call_7_2);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            *(int32_t*)((char*)(x20) + 0x1f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))) + 1)));
            auto call_9_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_9_1);
            *(uint8_t*)((char*)(call_9_1) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&local_10);
            *(__int128*)((char*)(call_9_1) + 0x9) = *(__int128*)(&local_20);
            *(__int128*)(call_9_1) = *(__int128*)(&local_0);
            auto call_9_2 = sub_5beb44(&local_30);
            x0 = (int64_t)(call_9_2);
            x20 = (int64_t)(call_9_2);
            if (((local_30) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_10_1);
            }
            *(int64_t*)((char*)(x20) + 0x1e8) = *(int32_t*)((char*)(arg0) + 0x1a0);
            goto loc_64b5e0;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x19c));
        if (((int32_t)(x8)) != 0) {
            auto call_13_1 = memset@plt(*(int64_t*)((char*)(arg0) + 0x1c0), 0, ((((uint64_t)(x8) > (uint64_t)(1)) ? x8 : (0 + 1)) << 2));
            x0 = (int64_t)(call_13_1);
        }
        loc_64b5e0:
        return x0;
        // 0x64b414..0x64b630: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x64b824 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeter_0x10_vfunc_0_0x64b824(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_1b0);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x64b824..0x64b88c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x64b88c (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeter_0x10_vfunc_1_0x64b88c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_1b0);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x64b88c..0x64b8fc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x64b8fc (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeter_0x18_vfunc_0_0x64b8fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1c0));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x64b8fc..0x64b960: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x64b960 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeter_0x18_vfunc_1_0x64b960(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1c0));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x64b960..0x64b9cc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x64b9cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64b9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x64b9cc..0x64b9e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64b9e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64b9e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x64b9e8..0x64ba04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64ba04 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x64ba04..0x64ba24: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64ba24 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x64ba24..0x64ba40: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64ba40 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x64ba40..0x64ba5c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64ba5c (640 bytes, 160 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_64bcb8;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_64bb08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_64bb08:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_64bb10: // loop header
            *(__int128*)((x0 + (x23 << 4))) = *(__int128*)(arg1);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 0x10));
            x10 = (int64_t)((x0 + (x23 << 4)));
            x14 = (int64_t)((x22 - x20));
            if (x14 != 0) {
                x11 = (int64_t)(((x22 - 16) - x20));
                x12 = (int64_t)(((uint64_t)(((x22 - 16) - x20)) >> 4));
                x13 = (int64_t)((((uint64_t)(((x22 - 16) - x20)) >> 4) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 4) + 1)) >= (uint64_t)(4)) goto loc_64bba8;
                loc_64bb44: // loop header
                x14 = (int64_t)(x10);
                loc_64bb48: // loop header
                x12 = (int64_t)((x14 - 16));
                do {
                    *(__int128*)(x12) = *(__int128*)((x22 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x20 != x22);
                loc_64bb5c: // loop header
                x10 = (int64_t)((x10 + ((~x11) & 0xfffffffffffffff0)));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_64bba8:
        auto v16_1 = ((uint64_t)((x22 + ((((uint64_t)((x14 - 16)) >> 4) << 4) ^ 0xfffffffffffffff0))) < (uint64_t)(((x0 + (x23 << 4)) - 12)));
        auto v16_2 = (((int32_t)(((uint64_t)((x22 - 12)) > (uint64_t)((x0 + (((x23 - 1) - ((uint64_t)((x14 - 16)) >> 4)) << 4)))))) & ((int32_t)(v16_1)));
        x1 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((x14 - 16)) >> 4) << 4)) - 12)) < (uint64_t)(((x0 + (x23 << 4)) - 8))));
        int64_t prev_x14_16 = x14;
        x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - ((uint64_t)((x14 - 16)) >> 4)) << 4)) - 4)) < (uint64_t)(x22)));
        x15 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 8))));
        x16 = (int64_t)(((uint64_t)((x22 - 8)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 12))));
        x17 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 8)) < (uint64_t)(((x0 + (x23 << 4)) - 4))));
        x18 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 4)) < (uint64_t)(x10)));
        if (((v16_2) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x16) & ((int32_t)x1)))) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x15) & ((int32_t)x17)))) & 1) != 0) goto loc_64bb44;
        bool cond_19 = ((((int32_t)((((int32_t)x14) & ((int32_t)x18)))) & 1) != 0);
        x14 = (int64_t)(x10);
        if (cond_19) goto loc_64bb48;
        int64_t prev_x12_20 = x12;
        x12 = (int64_t)(((x0 + (x23 << 4)) - 64));
        int64_t prev_x13_20 = x13;
        x13 = (int64_t)((x13 - (x13 & 3)));
        x14 = (int64_t)((x10 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        x15 = (int64_t)((prev_x13_20 & 3));
        x16 = (int64_t)((x22 - 64));
        x22 = (int64_t)((x22 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        do {
            *(__int128*)((char*)(x12) + 0x20) = *(__int128*)((char*)(x16) + 0x20);
            *(__int128*)((char*)(x12) + 0x30) = *(__int128*)((char*)(x16) + 0x30);
            *(__int128*)(x12) = *(__int128*)(x16);
            *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x12 = (int64_t)((x12 - 0x40));
            x13 = (int64_t)((x13 - 4));
            x16 = (int64_t)((x16 - 64));
        } while (x13 != 0);
        if (x15 != 0) goto loc_64bb48;
        goto loc_64bb5c;
        loc_64bcb8:
        x0 = 0;
        goto loc_64bb10;
        // 0x64ba5c..0x64bcdc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x64bcdc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64bcdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x64bcdc..0x64bcf8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x713410 (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_713410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1f5));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1f5))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x1f6));
        }
        *(uint8_t*)((char*)(x0) + 0x1dc) = ((int32_t)x8);
        return x0;
        // 0x713410..0x713424: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1550774 (192 bytes, 48 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104), farg0, farg1, *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_16(arg1, &local_8, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550774..0x1550834: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551c9c (136 bytes, 34 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))));
        auto v0_3 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10)))))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_4 = ((((int32_t)(v0_2)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_2)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_5 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v0_1))) ? ((int32_t)(v0_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_3);
        x9 = (int64_t)(v0_5);
        x10 = (int64_t)((((int32_t)(v0_4)) - ((int32_t)(v0_3))));
        x11 = (int64_t)(v0_1);
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_4)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)(*(int32_t*)((char*)(x1) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551d18:
                *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x0) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x0) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x0) + 0x34) = ((int32_t)x11);
                return x0;
            }
        }
        x8 = 0;
        x9 = 0;
        x10 = 0;
        x11 = 0;
        goto loc_1551d18;
        // 0x1551c9c..0x1551d24: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x2381130) ---
    //   [0] 0x649700  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x64986c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x638ebc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x64b7b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x649fb8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x64a8d8  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x64b160  own implementation (rendered above); introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x64b2d0  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x64b6e0  own implementation (rendered above); introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x64b114  own implementation (rendered above); introduced by BossProgressMeter
    //   [47] 0x64b080  own implementation (rendered above); introduced by BossProgressMeter
};
