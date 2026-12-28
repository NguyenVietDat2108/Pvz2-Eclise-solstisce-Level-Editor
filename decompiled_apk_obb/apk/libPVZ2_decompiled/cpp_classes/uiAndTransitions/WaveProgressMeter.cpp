// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaveProgressMeter | VTable: 0x248de60 (46 virtual slots) | type_info 0x248e030 | sizeof: 0x1c8 (456 bytes)
// C++ name: WaveProgressMeter
// Inheritance (RTTI primary bases): WaveProgressMeter -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x248dfe0 (offset_to_top -16, 4 slots): 0x1090034, 0x1090094, 0x108fc6c, 0x5c2384
// Secondary vtable 0x248e010 (offset_to_top -24, 3 slots): 0x10900fc, 0x1090158, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WaveProgressMeter : public UIWidget {
public:
    // Member Fields (28 RtClass / accessed offsets):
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
    int64_t ptr_198; // +0x198
    float m_currentDisplayPercent; // +0x19c (WaveProgressMeter :: float, default=0)
    uint8_t m_targetFillPercent; // +0x1a0 (WaveProgressMeter :: unsigned char, default=0)
    uint8_t m_flagsTriggered; // +0x1a1 (WaveProgressMeter :: unsigned char, default=0)
    uint8_t m_flagCount; // +0x1a2 (WaveProgressMeter :: unsigned char, default=1)
    bool m_useHeadImage; // +0x1a3 (WaveProgressMeter :: bool, default=true)
    int64_t m_lerpFlagEndTime; // +0x1a8 (WaveProgressMeter :: std::vector<float>)
    int64_t m_lerpFlagEndTime_end; // +0x1b0 (WaveProgressMeter::m_lerpFlagEndTime.__end_ :: int64_t)

    // vtable[0] @ 0x108e7f8 (104 bytes, 26 instructions)
    // strings: ["WaveProgressMeter"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589bf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589bf0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WaveProgressMeter", call_1_2, &WaveProgressMeter_construct_0x108e860);
            WaveProgressMeter_registerClass_0x108e8a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589bf0));
        }
        return x0;
        // 0x108e7f8..0x108e860: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x108e964 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x108e964..0x108e96c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x108ff74 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // strings: ["4"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        this->vtable = &vtable_WaveProgressMeter;
        this->u8_10 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 448));
        x0 = (int64_t)(this->m_lerpFlagEndTime);
        if (x0 != 0) {
            this->m_lerpFlagEndTime_end = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x108ff74..0x108ffd0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x108ffd0 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // strings: ["4"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        this->vtable = &vtable_WaveProgressMeter;
        this->u8_10 = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 448));
        x0 = (int64_t)(this->m_lerpFlagEndTime);
        if (x0 != 0) {
            this->m_lerpFlagEndTime_end = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x108ffd0..0x1090034: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x108eff8 (548 bytes, 137 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_int_WaveType_WaveType_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108f21c);
        local_30 = (int64_t)(g_data_0x10901bc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8cccf4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108f25c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8ccd00, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108f340);
        local_30 = (int64_t)(g_data_0x10901f8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6bc, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108f34c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8ccd04, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108f350);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe69c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x108f360);
        auto call_0_6 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a0, &local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x108eff8..0x108f21c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x108f370 (2300 bytes, 575 instructions)
    // floats: [3,7,1.5,5,2,100,0,3.4028235e+38,-0.3,"nan",0.001,1,0]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_34 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_5d7904(g_data_0x2589b50);
        auto call_0_5 = sub_1523624();
        sub_5d7904(g_data_0x2589b50);
        auto call_0_7 = sub_152362c();
        float fv0_8 = ((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f) + (((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f));
        s0 = (float)(simd_scvtf(this->m_boundingRect_mWidth)); // 0x108f408
        nzcv = arm64_fcmp_nzcv(fv0_8, s0); // 0x108f40c
        s12 = (float)(((fv0_8 > s0) ? fv0_8 : s0)); // 0x108f414
        local_68 = 0;
        sub_5d7904(g_data_0x2589b78, s0, this->m_boundingRect_mWidth);
        auto call_0_10 = sub_1523624();
        sub_5d7904(g_data_0x2589b78);
        auto call_0_12 = sub_152362c();
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_0_14 = sub_6d0e88(*(int64_t*)(0x25a4618), 7.0f);
        auto call_0_15 = sub_6d0e88(*(int64_t*)(0x25a4618), 1.5f);
        auto call_0_16 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(call_0_7)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_12)));
        x24 = (int64_t)(((int32_t)(call_0_13)));
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x26 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f))));
        x27 = 0x25a4618;
        d8 = (double)(call_0_16);
        d9 = (double)(call_0_14);
        d10 = (double)(call_0_15);
        s11 = (float)(3.0f);
        s13 = (float)((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f));
        s14 = (float)(fv0_8);
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x25 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(x27), 2.0f);
        this->m_currentDisplayPercent = ((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->m_currentDisplayPercent);
        local_58 = 0x42c80000;
        s1 = (float)(simd_ucvtf(this->m_targetFillPercent)); // 0x108f50c
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->m_currentDisplayPercent), s1); // 0x108f510
        *(float*)(&local_48) = s1;
        auto v2_2 = ((((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->m_currentDisplayPercent) > s1) ? &local_48 : &this->m_currentDisplayPercent);
        nzcv = arm64_fcmp_nzcv(*(float*)(v2_2), 100.0f); // 0x108f524
        this->m_currentDisplayPercent = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)(((*(float*)(v2_2) < 100.0f) ? v2_2 : &local_58))))));
        sub_154e9ac(arg1, *(float*)(v2_2));
        float fv2_4 = ((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - (s8 + s8)) * std::bit_cast<float>(((int32_t)(*(int32_t*)(((*(float*)(v2_2) < 100.0f) ? v2_2 : &local_58))))));
        float fv2_5 = ((fv2_4 / 100.0f) - ((((float)((int32_t)x22)) / s11) + (((float)((int32_t)x22)) / s11)));
        auto v2_6 = ((int32_t)((s8 + ((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - (s8 + s8)) - fmaxf(fv2_5, 0.0f)))));
        local_34 = (int64_t)(((int32_t)(((int32_t)(s12)))));
        sub_1551c20(arg1, v2_6, ((int32_t)(((int32_t)((s9 - s10))))), ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - (s8 + s8)))))), ((int32_t)((((int32_t)x24) + ((int32_t)x23)))), (s8 + ((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - (s8 + s8)) - fmaxf(fv2_5, 0.0f))), fv2_5, ((((float)((int32_t)x22)) / s11) + (((float)((int32_t)x22)) / s11)), std::bit_cast<float>(((int32_t)(*(int32_t*)(((*(float*)(v2_2) < 100.0f) ? v2_2 : &local_58))))));
        auto call_2_8 = sub_5e7aa4(g_data_0x2589b78);
        sub_15506a8(arg1, call_2_8, ((int32_t)(s8)), ((int32_t)(((int32_t)((s9 - s10))))), ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - (s8 + s8)))))), ((int32_t)((((int32_t)x24) + ((int32_t)x23)))));
        sub_154eb48(arg1);
        auto call_2_11 = sub_5e7aa4(g_data_0x2589b50);
        sub_1550050(arg1, call_2_11, 0, 0, &local_68);
        bool cond_2 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - s14))))) < 1);
        int64_t prev_x22_2 = x22;
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - s14))));
        x23 = (int64_t)(((int32_t)((s9 - s10))));
        s9 = (float)((((float)((int32_t)prev_x22_2)) / s11));
        s10 = (float)(fmaxf(fv2_5, 0.0f));
        s11 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(s12))))))));
        s12 = (float)((((float)((int32_t)(((int32_t)(((int32_t)(s12))))))) - (s8 + s8)));
        if (!cond_2) {
            local_64 = (int64_t)(((int32_t)x21));
            local_68 = (int64_t)(((int32_t)x26));
            local_58 = (int64_t)(((int32_t)x26));
            local_5c = 0;
            local_60 = (int64_t)(((int32_t)x22));
            auto call_3_1 = sub_5e7aa4(g_data_0x2589b50);
            sub_1550598(arg1, call_3_1, &local_58, &local_68);
        }
        sub_5d7904(g_data_0x2589b50);
        auto call_4_2 = sub_1523624();
        local_68 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_4_2))))) - s13))))));
        auto call_4_3 = sub_5e7aa4(g_data_0x2589b50, (((float)((int32_t)(((int32_t)(call_4_2))))) - s13));
        sub_1550050(arg1, call_4_3, ((int32_t)((s13 + ((float)((int32_t)x22))))), 0, &local_68, (s13 + ((float)((int32_t)x22))));
        if (((int32_t)(this->m_flagCount)) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 448));
            x21 = (int64_t)((this + 448));
            if (((call_5_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x22 != 0) {
                    x8 = (int64_t)(this->m_flagCount);
                    if (((int32_t)(x8)) != 0) goto loc_108f830;
                    goto loc_108fab0;
                }
            }
            x24 = 0x2593760;
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
            x22 = (int64_t)RtWeakPtr_Resolve((x23 + 128));
            sub_5b5dd8((x22 + 560), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0xf8), /* sret_x8= */ &local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_48);
            sub_14d91c8(x21, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x8 = (int64_t)(this->m_flagCount);
            if (((int32_t)(x8)) != 0) {
                loc_108f830:
                *(float*)(&local_24) = 3.4028235e+38f;
                *(float*)(&local_20) = -0.3f;
                local_10 = (int64_t)(&vtable_TimeMgr);
                *(float*)(&local_1c) = 0.001f;
                x22 = 0;
                x26 = (int64_t)(((int32_t)(((int32_t)((s12 / ((float)((uint32_t)(((int32_t)x8))))))))));
                x28 = (int64_t)(((int32_t)((s12 / ((float)((uint32_t)(((int32_t)x8))))))));
                s13 = (float)((s11 - s8));
                do {
                    if ((uint64_t)(x22) < (uint64_t)(*(uint8_t*)((char*)(x20) + 0x1a1))) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x1a8)) + (x22 << 2)), *(float*)(&local_24)); // 0x108f8f0
                        s14 = (float)(*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x1a8)) + (x22 << 2)));
                        if (s14 >= *(float*)(&local_24)) goto loc_108f970;
                        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                        if (x23 == 0) {
                            auto call_30_1 = operator_new@plt(104);
                            memset@plt(call_30_1, 0, 104);
                            *(int64_t*)(&g_data_0x256a010) = call_30_1;
                            *(int64_t*)(call_30_1) = local_10;
                            x23 = (int64_t)(call_30_1);
                        }
                        auto call_31_1 = sub_6d0e74(*(int64_t*)(x27), -12);
                        nzcv = arm64_fcmp_nzcv(fabsf((s14 - (s14 + *(float*)(&local_20)))), *(float*)(&local_1c)); // 0x108f958
                        int64_t prev_x23_31 = x23;
                        x23 = (int64_t)(((int32_t)(call_31_1)));
                        s0 = (float)((s14 + *(float*)(&local_20)));
                        s1 = (float)((s14 - (s14 + *(float*)(&local_20))));
                        s9 = (float)(*(float*)((char*)(prev_x23_31) + 0x24));
                        d12 = (double)(d9);
                        if (fabsf((s14 - s0)) >= *(float*)(&local_1c)) goto loc_108f888;
                        d9 = (double)(d12);
                        goto loc_108f980;
                    }
                    x23 = 0;
                    loc_108f980:
                    sub_6d0ea4(*(int64_t*)(x27), &local_38, /* sret_x8= */ &local_58);
                    sub_1551b30(arg1, local_58, local_5c, local_60, local_64);
                    auto call_35_3 = sub_5e7aa4(g_data_0x2589ba0);
                    auto call_35_4 = sub_6d0e74(*(int64_t*)(x27), 2);
                    auto call_35_5 = sub_6d0e74(*(int64_t*)(x27), 5);
                    float fv35_6 = ((s13 - ((float)((uint32_t)(((int32_t)x26))))) + ((float)((int32_t)(((int32_t)(((int32_t)(call_35_4))))))));
                    sub_154fec4(arg1, call_35_3, ((int32_t)(fv35_6)), (((int32_t)(call_35_5)) + ((int32_t)x23)), fv35_6, ((float)((int32_t)(((int32_t)(((int32_t)(call_35_4))))))));
                    sub_1551be4(arg1);
                    s14 = (float)((s13 - ((float)((uint32_t)(((int32_t)x26))))));
                    x24 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_39_2 = sub_6d0e74(*(int64_t*)(x27), 4);
                    auto call_39_3 = sub_6d0e74(*(int64_t*)(x27), 5);
                    sub_154fec4(arg1, x24, ((int32_t)((s14 + ((float)((int32_t)(((int32_t)(((int32_t)(call_39_2)))))))))), (((int32_t)(call_39_3)) + ((int32_t)x23)), (s14 + ((float)((int32_t)(((int32_t)(((int32_t)(call_39_2)))))))));
                    x22 = (int64_t)((x22 + 1));
                    x26 = (int64_t)((((int32_t)x26) + ((int32_t)x28)));
                } while ((uint64_t)(x22) < (uint64_t)(*(uint8_t*)((char*)(x20) + 0x1a2)));
            }
        }
        loc_108fab0:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1a3))) != 0) {
            sub_5d7904(g_data_0x2589bc8);
            auto call_41_2 = sub_1523624();
            auto call_41_3 = sub_6d0e74(*(int64_t*)(x27), 0);
            auto v41_4 = ((((int32_t)(((int32_t)(call_41_2)))) >= 0) ? ((int32_t)(((int32_t)(call_41_2)))) : (((int32_t)(((int32_t)(call_41_2)))) + 1));
            auto call_41_5 = sub_6d0e74(*(int64_t*)(x27), 0xfffffffc);
            auto call_41_6 = sub_5e7aa4(g_data_0x2589bc8);
            float fv41_7 = ((((s11 - s8) - s10) - s9) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v41_4))) >> 1)))))));
            sub_1550774(arg1, call_41_6, (fv41_7 + ((float)((int32_t)(((int32_t)(((int32_t)(call_41_3)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_41_5))))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v41_4))) >> 1)))))));
        }
        auto call_42_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_42_1);
        return x0;
        loc_108f888: // loop header
        nzcv = arm64_fcmp_nzcv(((s9 - s0) / s1), 0.0f); // 0x108f890
        s0 = (float)(((s9 - s0) / s1));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x108f89c
            d9 = (double)(d12);
            if (s0 >= 1.0f) goto loc_108f980;
            auto call_25_1 = sub_7ca638(3);
            x23 = (int64_t)(((int32_t)(((call_25_1 * ((float)((int32_t)x23))) + 0.0f))));
            d9 = (double)(d12);
            goto loc_108f980;
        }
        x23 = 0;
        d9 = (double)(d12);
        goto loc_108f980;
        loc_108f970:
        auto call_34_1 = sub_6d0e74(*(int64_t*)(x27), -12);
        x23 = (int64_t)(((int32_t)(call_34_1)));
        goto loc_108f980;
        // 0x108f370..0x108fc6c: 575 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 80 basic blocks (27 unwind)
    }

    // vtable[14] @ 0x108fc74 (368 bytes, 92 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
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
        // 0x108fc74..0x108fde4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x108fde4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x108fde4..0x108fde8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x108fed4 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->m_flagsTriggered);
        if (x0->m_flagsTriggered != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = 0;
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = 0x7f7fffff;
            do {
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), ((float*)(this->m_lerpFlagEndTime))[x22 ]); // 0x108ff44
                x8 = (int64_t)(this->m_lerpFlagEndTime);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)(x8) + (x22 << 2))) {
                    *(int32_t*)((char*)(x8) + (x22 << 2)) = ((int32_t)x25);
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(x21));
        }
        return x0;
        // 0x108fed4..0x108ff74: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6bc (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6bc..0x5fe6c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0ea4 (40 bytes, 10 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0eac
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0eb0
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x988)), (simd_lane_f32(d0, 1) * *(float*)((char*)(arg0) + 0x988)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) * *(float*)((char*)(arg0) + 0x988)), (simd_lane_f32(d1, 1) * *(float*)((char*)(arg0) + 0x988)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0ebc
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0ec0
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0ea4..0x6d0ecc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8cccf4 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccf4..0x8cccf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ccd00 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ccd00..0x8ccd04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8ccd04 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ccd04..0x8ccd08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108e790 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto WaveProgressMeter_getRtClass_0x108e790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589bf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589bf0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WaveProgressMeter", call_1_2, &WaveProgressMeter_construct_0x108e860);
            WaveProgressMeter_registerClass_0x108e8a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589bf0));
        }
        return x0;
        // 0x108e790..0x108e7f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108e860 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto WaveProgressMeter_construct_0x108e860(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_108edec();
        return call_0_1;
        // 0x108e860..0x108e8a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x108e8a0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto WaveProgressMeter_registerClass_0x108e8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveProgressMeter";
                auto vcall_2_1 = x0->vfunc_5(sp, &WaveProgressMeter_buildSymbols_0x108e96c, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x108e8a0..0x108e964: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x108e96c (1152 bytes, 288 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto WaveProgressMeter_buildSymbols_0x108e96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589bf0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WaveProgressMeter", call_1_2, &WaveProgressMeter_construct_0x108e860);
            WaveProgressMeter_registerClass_0x108e8a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("WaveProgressMeter", call_3_2, &WaveProgressMeter_construct_0x108e860);
            WaveProgressMeter_registerClass_0x108e8a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_20 = 16;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_targetFillPercent";
        auto vcall_6_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_20, 416, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("m_currentDisplayPercent") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("m_currentDisplayPercent");
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 412, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_flagsTriggered";
        auto vcall_10_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_20, 417, vcall_10_1);
        sso_20 = "m_flagCount";
        auto vcall_12_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_20, 418, vcall_12_1);
        sso_20 = "m_useHeadImage";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 419, vcall_14_1);
        sso_20 = "m_lerpFlagEndTime";
        local_20 = 34;
        std::string sso_8 = "std::vector<pvztime_t>";
        auto call_16_1 = sub_5fd9c4(arg0, &sso_8);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &local_20, 424, call_16_1);
        x0 = (int64_t)(vcall_16_2);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x108e96c..0x108edec: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x108edec (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108edec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)(arg0) = &vtable_WaveProgressMeter;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 448));
        *(int64_t*)((arg0 + 412)) = 0x100000000000000;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 448), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)((char*)(arg0) + 0x1a8);
        auto call_0_7 = sub_108eefc(arg0, 1);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x108edec..0x108eefc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x108eefc (252 bytes, 63 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108eefc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1a2))) != ((int32_t)(x1))) {
            *(uint8_t*)((char*)(arg0) + 0x1a2) = ((int32_t)x1);
            *(uint8_t*)((char*)(arg0) + 0x1a1) = 0;
            *(int64_t*)((char*)(arg0) + 0x1b0) = *(int64_t*)((char*)(arg0) + 0x1a8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a8));
            if ((((int32_t)x1) & 255) != 0) {
                x20 = (int64_t)((arg0 + 424));
                x22 = 1;
                x23 = 0x7f7fffff;
                loc_108ef60:
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int32_t*)(x8) = ((int32_t)x23);
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (x8 + 0x4);
                    if ((uint64_t)(((int32_t)x22)) < (uint64_t)(((uint8_t)(((int32_t)x1))))) goto loc_108ef58;
                    goto loc_108ef9c;
                }
                sub_64bcf8(x20, sp);
                x1 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1a2));
                if ((uint64_t)(((int32_t)x22)) < (uint64_t)(((uint8_t)(((int32_t)(x1)))))) goto loc_108ef58;
            }
            loc_108ef9c:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8((arg0 + 448), sp);
            auto call_8_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_8_3);
        }
        return x0;
        loc_108ef58: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_108ef60;
        // 0x108eefc..0x108eff8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x108f21c (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108f21c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg0->vfunc_21();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_5bfbbc(arg0, 1);
        // 0x108f21c..0x108f25c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x108f25c (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108f25c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1a1));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x1a1))) != ((int32_t)(x20))) {
            if (((int32_t)x8) < ((int32_t)x20)) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x22 = 0;
                x24 = (int64_t)((((int32_t)x20) - x8));
                x25 = (int64_t)((x8 << 2));
                x26 = (int64_t)(&vtable_TimeMgr);
                s8 = (float)(0.3f);
                s9 = (float)((0.5f / ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x8)))))))));
                do {
                    if (x21 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        auto call_4_2 = memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = x26;
                        x0 = (int64_t)(call_4_2);
                        x21 = (int64_t)(call_4_1);
                    }
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x1a8) + x25)) + (x22 << 2)) = ((s9 * ((float)((int32_t)x22))) + (*(float*)((char*)(x21) + 0x24) + s8));
                    x22 = (int64_t)((x22 + 1));
                } while (x24 != x22);
            }
            *(uint8_t*)((char*)(arg0) + 0x1a1) = ((int32_t)x20);
        }
        return x0;
        // 0x108f25c..0x108f340: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x108f340 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(((int32_t)(farg0))));
        return;
        // 0x108f340..0x108f34c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108f34c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108f34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108eefc(arg0);
        // 0x108f34c..0x108f350: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108f350 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108f350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(5);
        // 0x108f350..0x108f360: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108f360 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108f360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x108f360..0x108f370: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x108fc6c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto WaveProgressMeter_0x10_vfunc_2_0x108fc6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WaveProgressMeter_vfunc_13_0x108f370((this - 16));
        // 0x108fc6c..0x108fc74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1090034 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto WaveProgressMeter_0x10_vfunc_0_0x1090034(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        *(int64_t*)((this - 0x10)) = &vtable_WaveProgressMeter;
        this->vtable = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 432));
        x0 = (int64_t)(this->ptr_198);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x1090034..0x1090094: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1090094 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto WaveProgressMeter_0x10_vfunc_1_0x1090094(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        *(int64_t*)((this - 0x10)) = &vtable_WaveProgressMeter;
        this->vtable = fv0_1;
        RtWeakPtr_Reset_0x14d9154((this + 432));
        x0 = (int64_t)(this->ptr_198);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x1090094..0x10900fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10900fc (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto WaveProgressMeter_0x18_vfunc_0_0x10900fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_WaveProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        RtWeakPtr_Reset_0x14d9154(((this - 0x18) + 448));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1a8));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x10900fc..0x1090158: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1090158 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto WaveProgressMeter_0x18_vfunc_1_0x1090158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_WaveProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WaveProgressMeter + 400)), 1, (&vtable_WaveProgressMeter + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        RtWeakPtr_Reset_0x14d9154(((this - 0x18) + 448));
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1a8));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x1090158..0x10901bc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10901bc (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10901bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, x2, (((int32_t)x3) & 1));
        // 0x10901bc..0x10901dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10901dc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10901dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10901dc..0x10901f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10901f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10901f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10901f8..0x1090214: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1090214 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1090214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1090214..0x1090230: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1090230 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1090230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1090230..0x109024c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x1551c20 (124 bytes, 31 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) + ((int32_t)(arg3)));
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(arg1))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
        auto v0_3 = ((((int32_t)(v0_1)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v0_1)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2)))))) ? ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))))) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(v0_4);
        x10 = (int64_t)((((int32_t)(v0_3)) - ((int32_t)(v0_2))));
        x11 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(arg2))));
        x12 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        if ((((int32_t)(v0_3)) - ((int32_t)(x8))) >= 0) {
            auto v1_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x4)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12))))) ? ((int32_t)((((int32_t)x11) + ((int32_t)x4)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) + ((int32_t)x12)))));
            x11 = (int64_t)((((int32_t)(v1_1)) - ((int32_t)x9)));
            if (x11 >= 0) {
                loc_1551c90:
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
        goto loc_1551c90;
        // 0x1551c20..0x1551c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x248de60) ---
    //   [0] 0x108e7f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x108e964  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x108ff74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x108ffd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x108eff8  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x108f370  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x108fc74  own implementation (rendered above); introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x108fde4  own implementation (rendered above); introduced by UIWidget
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
    //   [35] 0x108fed4  own implementation (rendered above); introduced by UIWidget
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
};
