// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledWaveProgressMeter | VTable: 0x24bd710 (46 virtual slots) | type_info 0x24bd8e0 | sizeof: 0x1b8 (440 bytes)
// C++ name: BeghouledWaveProgressMeter
// Inheritance (RTTI primary bases): BeghouledWaveProgressMeter -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24bd890 (offset_to_top -16, 4 slots): 0x12e139c, 0x12e13a4, 0x12e11f0, 0x5c2384
// Secondary vtable 0x24bd8c0 (offset_to_top -24, 3 slots): 0x12e13cc, 0x12e13d4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledWaveProgressMeter : public UIWidget {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    float m_currentDisplayPercent; // +0x19c (BeghouledWaveProgressMeter :: float, default=0)
    uint8_t m_targetFillPercent; // +0x1a0 (BeghouledWaveProgressMeter :: unsigned char, default=0)
    int32_t m_currentMatches; // +0x1a4 (BeghouledWaveProgressMeter :: long, default=0)
    int32_t m_matchesToWin; // +0x1a8 (BeghouledWaveProgressMeter :: long, default=1000)
    int64_t ptr_1b0; // +0x1b0

    // vtable[0] @ 0x12df408 (104 bytes, 26 instructions)
    // strings: ["BeghouledWaveProgressMeter"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25902f0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("BeghouledWaveProgressMeter", call_1_2, &BeghouledWaveProgressMeter_construct_0x12df470);
            BeghouledWaveProgressMeter_registerClass_0x12df4f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        }
        return x0;
        // 0x12df408..0x12df470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12df5d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12df5d0..0x12df5d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12e1378 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x12e1378..0x12e139c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12df98c (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb08);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x12df398, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb10);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x12df39c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb2c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe69c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12dfb3c);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6a0, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12df98c..0x12dfb08: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x12dfb4c (964 bytes, 241 instructions)
    // floats: [3,7,1.5,5,2,100,0]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_5d7904(g_data_0x25902a0);
        auto call_0_5 = sub_1523624();
        sub_5d7904(g_data_0x25902a0);
        auto call_0_7 = sub_152362c();
        float fv0_8 = ((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f) + (((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f));
        s0 = (float)(simd_scvtf(this->m_boundingRect_mWidth)); // 0x12dfbe8
        nzcv = arm64_fcmp_nzcv(fv0_8, s0); // 0x12dfbec
        s14 = (float)(((fv0_8 > s0) ? fv0_8 : s0)); // 0x12dfbf4
        local_28 = 0;
        sub_5d7904(g_data_0x25902c8, s0, this->m_boundingRect_mWidth);
        auto call_0_10 = sub_1523624();
        sub_5d7904(g_data_0x25902c8);
        auto call_0_12 = sub_152362c();
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_0_14 = sub_6d0e88(*(int64_t*)(0x25a4618), 7.0f);
        auto call_0_15 = sub_6d0e88(*(int64_t*)(0x25a4618), 1.5f);
        auto call_0_16 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        x21 = (int64_t)(((int32_t)(call_0_7)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_12)));
        x24 = (int64_t)(((int32_t)(call_0_13)));
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x27 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f))));
        x28 = 0x25a4618;
        d8 = (double)(call_0_16);
        d9 = (double)(call_0_14);
        d10 = (double)(call_0_15);
        s11 = (float)((((float)((int32_t)(((int32_t)(((int32_t)(call_0_5))))))) / 3.0f));
        s12 = (float)(fv0_8);
        s13 = (float)(3.0f);
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x25 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6d0dd4(*(int64_t*)(x28), 2.0f);
        this->m_currentDisplayPercent = ((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->m_currentDisplayPercent);
        local_10 = 0x42c80000;
        s1 = (float)(simd_ucvtf(this->m_targetFillPercent)); // 0x12dfce8
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->m_currentDisplayPercent), s1); // 0x12dfcec
        *(float*)(&local_24) = s1;
        auto v2_2 = ((((*(float*)((char*)(x25) + 0x28) * call_2_1) + this->m_currentDisplayPercent) > s1) ? &local_24 : &this->m_currentDisplayPercent);
        nzcv = arm64_fcmp_nzcv(*(float*)(v2_2), 100.0f); // 0x12dfd00
        this->m_currentDisplayPercent = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)(((*(float*)(v2_2) < 100.0f) ? v2_2 : &local_10))))));
        sub_154e9ac(arg1, *(float*)(v2_2));
        float fv2_4 = (((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) * std::bit_cast<float>(((int32_t)(*(int32_t*)(((*(float*)(v2_2) < 100.0f) ? v2_2 : &local_10))))));
        float fv2_5 = ((fv2_4 / 100.0f) - ((((float)((int32_t)x22)) / s13) + (((float)((int32_t)x22)) / s13)));
        auto v2_6 = ((int32_t)((s8 + ((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)) - fmaxf(fv2_5, 0.0f)))));
        sub_1551c20(arg1, v2_6, ((int32_t)(((int32_t)((s9 - s10))))), ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)))))), ((int32_t)((((int32_t)x24) + ((int32_t)x23)))), (s8 + ((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)) - fmaxf(fv2_5, 0.0f))), (fv2_4 / 100.0f), (((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)), 0.0f);
        auto call_2_8 = sub_5e7aa4(g_data_0x25902c8);
        sub_15506a8(arg1, call_2_8, ((int32_t)(s8)), ((int32_t)(((int32_t)((s9 - s10))))), ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - (s8 + s8)))))), ((int32_t)((((int32_t)x24) + ((int32_t)x23)))));
        sub_154eb48(arg1);
        auto call_2_11 = sub_5e7aa4(g_data_0x25902a0);
        sub_1550050(arg1, call_2_11, 0, 0, &local_28);
        x22 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(s14))))))) - s12))));
        if (((int32_t)(x22)) >= 1) {
            local_28 = (int64_t)(((int32_t)x27));
            local_10 = (int64_t)(((int32_t)x27));
            auto call_3_1 = sub_5e7aa4(g_data_0x25902a0);
            sub_1550598(arg1, call_3_1, &local_10, &local_28);
        }
        sub_5d7904(g_data_0x25902a0);
        auto call_4_2 = sub_1523624();
        local_28 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_4_2))))) - s11))))));
        auto call_4_3 = sub_5e7aa4(g_data_0x25902a0, (((float)((int32_t)(((int32_t)(call_4_2))))) - s11));
        sub_1550050(arg1, call_4_3, ((int32_t)((s11 + ((float)((int32_t)x22))))), 0, &local_28, (s11 + ((float)((int32_t)x22))));
        sub_12dff10(this, arg1);
        auto call_4_6 = sub_154eb48(arg1);
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0x12dfb4c..0x12dff10: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 19 basic blocks (10 unwind)
    }

    // vtable[14] @ 0x12e11f8 (368 bytes, 92 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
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
        // 0x12e11f8..0x12e1368: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x12e1368 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12e1368..0x12e136c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x12e1374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12e1374..0x12e1378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12df398 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12df398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12df398..0x12df39c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12df39c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12df39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12df39c..0x12df3a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12df3a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto BeghouledWaveProgressMeter_getRtClass_0x12df3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25902f0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("BeghouledWaveProgressMeter", call_1_2, &BeghouledWaveProgressMeter_construct_0x12df470);
            BeghouledWaveProgressMeter_registerClass_0x12df4f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        }
        return x0;
        // 0x12df3a0..0x12df408: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12df470 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeghouledWaveProgressMeter_construct_0x12df470(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
        sub_5bcd64();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_BeghouledWaveProgressMeter + 400)), 1, (&vtable_BeghouledWaveProgressMeter + 448));
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x19c) = 0;
        *(int64_t*)(call_0_1) = &vtable_BeghouledWaveProgressMeter;
        *(double*)((call_0_1 + 420)) = 2.1219957909653e-311;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        return call_0_1;
        // 0x12df470..0x12df4f0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12df4f0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto BeghouledWaveProgressMeter_registerClass_0x12df4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("BeghouledWaveProgressMeter") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("BeghouledWaveProgressMeter");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BeghouledWaveProgressMeter_buildSymbols_0x12df5d8, 440, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12df4f0..0x12df5d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12df5d8 (852 bytes, 213 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto BeghouledWaveProgressMeter_buildSymbols_0x12df5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25902f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2f0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("BeghouledWaveProgressMeter", call_1_2, &BeghouledWaveProgressMeter_construct_0x12df470);
            BeghouledWaveProgressMeter_registerClass_0x12df4f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x2f0) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("BeghouledWaveProgressMeter", call_3_2, &BeghouledWaveProgressMeter_construct_0x12df470);
            BeghouledWaveProgressMeter_registerClass_0x12df4f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x2f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_targetFillPercent";
        auto vcall_6_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, sp, 416, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("m_currentDisplayPercent") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("m_currentDisplayPercent");
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 412, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_currentMatches";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 420, vcall_10_1);
        sso_0 = "m_matchesToWin";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 424, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x12df5d8..0x12df92c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x12dfb08 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dfb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)(arg1));
        return;
        // 0x12dfb08..0x12dfb10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12dfb10 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dfb10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(arg1));
        auto v0_1 = ((int32_t)(((int32_t)((((int32_t)(arg1)) * 100)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a8)))));
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(v0_1));
        return;
        // 0x12dfb10..0x12dfb2c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12dfb2c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dfb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(5);
        // 0x12dfb2c..0x12dfb3c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12dfb3c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dfb3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x12dfb3c..0x12dfb4c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12dff10 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12dff10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        sub_14a4dc8(&local_30, "{", this->m_currentMatches, /* sret_x8= */ &local_48);
        sub_14a4dc8(&local_48, "{", this->m_matchesToWin, /* sret_x8= */ &local_60);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_153bc10(&local_48, 255, 255, 255);
        sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_48);
            sub_16515d0(this->ptr_1b0, &local_60);
        } else {
            operator_new@plt(208);
            return sub_12e01f4();
        }
        loc_12e010c:
        auto vcall_13_1 = ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_13_1);
        if (((local_60) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x12dff10..0x12e01f0: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x12e01f4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_12e0008(*(int64_t*)(sret_x8));
        // 0x12e01f4..0x12e01fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e11f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeghouledWaveProgressMeter_0x10_vfunc_2_0x12e11f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BeghouledWaveProgressMeter_vfunc_13_0x12dfb4c((this - 16));
        // 0x12e11f0..0x12e11f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e139c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeghouledWaveProgressMeter_0x10_vfunc_0_0x12e139c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIWidget_vfunc_2_0x5bd120((this - 16));
        // 0x12e139c..0x12e13a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e13a4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeghouledWaveProgressMeter_0x10_vfunc_1_0x12e13a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120((this - 16));
        return operator_delete@plt((this - 16));
        // 0x12e13a4..0x12e13cc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e13cc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeghouledWaveProgressMeter_0x18_vfunc_0_0x12e13cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIWidget_vfunc_2_0x5bd120((this - 24));
        // 0x12e13cc..0x12e13d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e13d4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto BeghouledWaveProgressMeter_0x18_vfunc_1_0x12e13d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidget_vfunc_2_0x5bd120((this - 24));
        return operator_delete@plt((this - 24));
        // 0x12e13d4..0x12e13fc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12e13fc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e13fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12e13fc..0x12e1418: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12e1418 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e1418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x12e1418..0x12e1434: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12e1434 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12e1434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x12e1434..0x12e1450: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (46 slots of 0x24bd710) ---
    //   [0] 0x12df408  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12df5d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5bd120  inherited, implemented by UIWidget; introduced by Sexy::RtObject
    //   [3] 0x12e1378  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12df98c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x12dfb4c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x12e11f8  own implementation (rendered above); introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x12e1368  own implementation (rendered above); introduced by UIWidget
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
    //   [35] 0x12e1374  own implementation (rendered above); introduced by UIWidget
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
