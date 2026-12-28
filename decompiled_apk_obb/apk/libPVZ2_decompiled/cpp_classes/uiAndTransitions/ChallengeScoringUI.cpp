// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChallengeScoringUI | VTable: 0x2391a30 (48 virtual slots) | type_info 0x2391c10 | sizeof: 0x238 (568 bytes)
// C++ name: ChallengeScoringUI
// Inheritance (RTTI primary bases): ChallengeScoringUI -> ChallengeUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x2391bc0 (offset_to_top -16, 4 slots): 0x71310c, 0x71328c, 0x81154c, 0x5c2384
// Secondary vtable 0x2391bf0 (offset_to_top -24, 3 slots): 0x71318c, 0x713314, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ChallengeScoringUI : public ChallengeUI {
public:
    // Member Fields (42 RtClass / accessed offsets):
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
    uint64_t m_icon; // +0x1b0 (ChallengeUI :: RtWeakPtr<Image>)
    int32_t m_succeeded; // +0x1b8 (ChallengeUI :: long, default=0)
    int64_t m_textColor; // +0x1bc (ChallengeUI :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    uint64_t m_stateIcon; // +0x1d0 (ChallengeUI :: RtWeakPtr<Image>)
    float m_failTime; // +0x1d8 (ChallengeUI :: float, default=3.4028235e+38)
    bool m_drawBox; // +0x1dc (ChallengeUI :: bool, default=true)
    float m_meterSolidPortion; // +0x1e0 (ChallengeScoringUI :: float, default=1)
    float m_meterValue; // +0x1e4 (ChallengeScoringUI :: float, default=0)
    uint64_t m_score; // +0x1e8 (ChallengeScoringUI :: unsigned __int64, default=0)
    int32_t m_multiplier; // +0x1f0 (ChallengeScoringUI :: long)
    bool m_frenzyMode; // +0x1f4 (ChallengeScoringUI :: bool, default=false)
    bool m_showScoreValue; // +0x1f5 (ChallengeScoringUI :: bool, default=true)
    bool m_showScoreBox; // +0x1f6 (ChallengeScoringUI :: bool, default=true)
    bool m_showAsCompletedChallenge; // +0x1f7 (ChallengeScoringUI :: bool, default=false)
    bool m_showMultiplierSphere; // +0x1f8 (ChallengeScoringUI :: bool, default=true)
    uint8_t u8_1f9; // +0x1f9
    void* m_scoreFormat; // +0x200 (ChallengeScoringUI :: std::wstring)
    char* m_scoreFormat_data; // +0x210 (ChallengeScoringUI::m_scoreFormat.__data_ :: char*)
    void* m_multiplierFormat; // +0x218 (ChallengeScoringUI :: std::wstring)
    uint64_t m_multiplierFormat_size; // +0x220 (ChallengeScoringUI::m_multiplierFormat.__size_ :: uint64_t)
    char* m_multiplierFormat_data; // +0x228 (ChallengeScoringUI::m_multiplierFormat.__data_ :: char*)
    int64_t ptr_230; // +0x230

    // vtable[0] @ 0x7126b4 (104 bytes, 26 instructions)
    // strings: ["ChallengeScoringUI"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e640) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeScoringUI", call_1_2, &ChallengeScoringUI_construct_0x71271c);
            ChallengeScoringUI_registerClass_0x71275c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        }
        return x0;
        // 0x7126b4..0x71271c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x712824 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x712824..0x71282c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x713090 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        this->vtable = &vtable_ChallengeScoringUI;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->m_multiplierFormat) & 1) != 0) {
            operator_delete@plt(this->m_multiplierFormat_data);
        }
        if (((this->m_scoreFormat) & 1) != 0) {
            operator_delete@plt(this->m_scoreFormat_data);
        }
        return ChallengeUI_vfunc_2_0x810ce4(this);
        // 0x713090..0x71310c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x713208 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        this->vtable = &vtable_ChallengeScoringUI;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->ptr_230);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->m_multiplierFormat) & 1) != 0) {
            operator_delete@plt(this->m_multiplierFormat_data);
        }
        if (((this->m_scoreFormat) & 1) != 0) {
            operator_delete@plt(this->m_scoreFormat_data);
        }
        ChallengeUI_vfunc_2_0x810ce4(this);
        return operator_delete@plt(this);
        // 0x713208..0x71328c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x713398 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_230);
        if (x0->ptr_230 != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            return sub_9dcc10(x19, *(float*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x1c));
        }
        return x0;
        // 0x713398..0x713410: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x713424 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_153bc20(&local_20, 255, 255, 255, 255);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_frenzyMode)) != 0) {
            auto call_1_1 = sub_153bc20(&local_10, 255, 200, 200, 255);
            *(__int128*)(&local_20) = *(__int128*)(&local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(this->m_showMultiplierSphere)) != 0) {
            auto call_3_1 = sub_713518(this, arg1, &local_20);
            x0 = (int64_t)(call_3_1);
        }
        if (((int32_t)(this->m_showScoreValue)) != 0) {
            sub_153bb9c(&local_10, &local_20);
            if (((int32_t)(this->m_showAsCompletedChallenge)) != 0) {
                sub_153bc20(sp, 0, 255, 0, 255);
                *(__int128*)(&local_10) = *(__int128*)(&local_0);
            }
            auto call_7_1 = sub_713bd8(this, arg1, &local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x713424..0x713518: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x71264c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ChallengeScoringUI_getRtClass_0x71264c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e640) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeScoringUI", call_1_2, &ChallengeScoringUI_construct_0x71271c);
            ChallengeScoringUI_registerClass_0x71275c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        }
        return x0;
        // 0x71264c..0x7126b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71271c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ChallengeScoringUI_construct_0x71271c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(568);
        sub_712edc();
        return call_0_1;
        // 0x71271c..0x71275c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x71275c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ChallengeScoringUI_registerClass_0x71275c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeScoringUI";
                auto vcall_2_1 = x0->vfunc_5(sp, &ChallengeScoringUI_buildSymbols_0x71282c, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x71275c..0x712824: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x71282c (1712 bytes, 428 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ChallengeScoringUI_buildSymbols_0x71282c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e640));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x640) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeScoringUI", call_1_2, &ChallengeScoringUI_construct_0x71271c);
            ChallengeScoringUI_registerClass_0x71275c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x640));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x640));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x640) = call_3_1;
            auto call_3_2 = ChallengeUI_getRtClass_0x810408();
            call_3_1->vfunc_8("ChallengeScoringUI", call_3_2, &ChallengeScoringUI_construct_0x71271c);
            ChallengeScoringUI_registerClass_0x71275c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x640));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ChallengeUI";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_meterSolidPortion";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0x1e0, vcall_6_2);
        sso_0 = "m_meterValue";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 484, vcall_8_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 14;
        auto vcall_10_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, sp, 488, vcall_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_multiplier";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x1f0, vcall_12_1);
        sso_0 = "m_frenzyMode";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 500, vcall_14_1);
        sso_0 = "m_showScoreValue";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 501, vcall_16_1);
        sso_0 = "m_showScoreBox";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 502, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_20_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("m_showAsCompletedChallenge") + 0xa);
        *(__int128*)(call_20_1) = *(__int128*)("m_showAsCompletedChallenge");
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        auto vcall_20_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 503, vcall_20_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_showMultiplierSphere";
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 0x1f8, vcall_22_1);
        sso_0 = "m_scoreFormat";
        auto vcall_24_1 = arg0->vfunc_7(5, 1);
        auto vcall_24_2 = arg0->vfunc_10(1, vcall_24_1, 0);
        arg0->vfunc_13(arg1, sp, 0x200, vcall_24_2);
        sso_0 = "m_multiplierFormat";
        auto vcall_26_1 = arg0->vfunc_7(5, 1);
        auto vcall_26_2 = arg0->vfunc_10(1, vcall_26_1, 0);
        auto vcall_26_3 = arg0->vfunc_13(arg1, sp, 536, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        return x0;
        // 0x71282c..0x712edc: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // helper @ 0x712edc (392 bytes, 98 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_810b80(arg0);
        *(int64_t*)(arg0) = &vtable_ChallengeScoringUI;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0x3f800000;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 5;
        *(uint16_t*)((char*)(arg0) + 0x1f4) = 0x100;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1f9) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1f6) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1f8) = 1;
        sub_5ba964((arg0 + 512), "[", 14);
        sub_5ba964((arg0 + 536), "x", 8);
        *(uint8_t*)((char*)(arg0) + 0x1f7) = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x713064);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x9f6ecc, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x712edc..0x713064: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x713064 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_713064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_74e934(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x1f7) = 1;
        }
        return x0;
        // 0x713064..0x713090: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x71310c (128 bytes, 32 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ChallengeScoringUI_0x10_vfunc_0_0x71310c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ChallengeScoringUI;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_220);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        if (((this->u8_200) & 1) != 0) {
            operator_delete@plt(this->ptr_210);
        }
        return ChallengeUI_vfunc_2_0x810ce4(this);
        // 0x71310c..0x71318c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x71318c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ChallengeScoringUI_0x18_vfunc_0_0x71318c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_ChallengeScoringUI;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x230));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        if (((this->u8_200) & 1) != 0) {
            operator_delete@plt(this->ptr_210);
        }
        return ChallengeUI_vfunc_2_0x810ce4(this);
        // 0x71318c..0x713208: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x71328c (136 bytes, 34 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ChallengeScoringUI_0x10_vfunc_1_0x71328c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ChallengeScoringUI;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_220);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        if (((this->u8_200) & 1) != 0) {
            operator_delete@plt(this->ptr_210);
        }
        ChallengeUI_vfunc_2_0x810ce4(this);
        return operator_delete@plt(this);
        // 0x71328c..0x713314: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x713314 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ChallengeScoringUI_0x18_vfunc_1_0x713314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_ChallengeScoringUI;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeScoringUI + 416)), 1, (&vtable_ChallengeScoringUI + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x230));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_230 = 0;
        }
        if (((this->u8_218) & 1) != 0) {
            operator_delete@plt(this->ptr_228);
        }
        if (((this->u8_200) & 1) != 0) {
            operator_delete@plt(this->ptr_210);
        }
        ChallengeUI_vfunc_2_0x810ce4(this);
        return operator_delete@plt(this);
        // 0x713314..0x713398: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x713518 (1728 bytes, 432 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_713518(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_98 = 0;
        sub_153bc20(&local_80, 100, 100, 100, 255);
        sub_153bc20(&local_70, 255, 255, 255, 255);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(this);
        x27 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x23->m_frenzyMode)) != 0) {
            sub_153bc20(&local_58, 128, 20, 20, 255);
            *(__int128*)(&local_80) = *(__int128*)(&local_58);
            sub_153bc20(&local_58, 255, 80, 80, 255);
            *(__int128*)(&local_70) = *(__int128*)(&local_58);
        }
        auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), -42);
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), -6);
        x20 = (int64_t)((((int32_t)(call_2_1)) + ((int32_t)(this->m_boundingRect_mWidth))));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x28 = 0x25a4618;
        if (((int32_t)(this->u8_1f9)) != 0) {
            if (this->ptr_230 != 0) goto loc_713890;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x256e5f0, /* sret_x8= */ &local_40);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_40, /* sret_x8= */ &local_58);
            auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_58);
            x24 = (int64_t)(call_4_1);
            if (((call_4_4) & 1) != 0) goto loc_7137bc;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_7137bc;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
            x24 = (int64_t)(call_6_1);
            goto loc_7137c0;
        }
        auto call_7_1 = sub_5e7aa4(g_data_0x256e550);
        sub_154fec4(arg1, call_7_1, ((int32_t)x20), ((int32_t)x21));
        sub_5d7904(g_data_0x256e550);
        auto call_7_4 = sub_1523624();
        sub_5d7904(g_data_0x256e550);
        auto call_7_6 = sub_152362c();
        nzcv = arm64_fcmp_nzcv(this->m_meterValue, 0.0f); // 0x7136bc
        x22 = (int64_t)(x27);
        x24 = (int64_t)(((int32_t)(call_7_4)));
        x25 = (int64_t)(((int32_t)(call_7_6)));
        s8 = (float)(this->m_meterValue);
        if (s8 == 0.0f) {
            s8 = (float)(((((int32_t)(this->m_multiplier)) > 1) ? 1.0f : s8)); // 0x7136d0
        }
        auto v9_1 = ((int32_t)((((1.0f - s8) * ((float)((int32_t)x25))) + ((float)((int32_t)x21)))));
        sub_154e9ac(arg1, (((1.0f - s8) * ((float)((int32_t)x25))) + ((float)((int32_t)x21))), ((1.0f - s8) * ((float)((int32_t)x25))));
        sub_1551b30(arg1, ((int32_t)x20), ((int32_t)(v9_1)), ((int32_t)x24), ((int32_t)((((int32_t)x25) - ((int32_t)(v9_1))))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_80);
        auto call_9_4 = sub_5e7aa4(g_data_0x256e578);
        sub_154fec4(arg1, call_9_4, ((int32_t)x20), ((int32_t)x21));
        sub_154eb48(arg1);
        auto v9_7 = (((int32_t)x25) - ((int32_t)(((int32_t)(((1.0f - (s8 * this->m_meterSolidPortion)) * ((float)((int32_t)x25))))))));
        sub_154e9ac(arg1, ((1.0f - (s8 * this->m_meterSolidPortion)) * ((float)((int32_t)x25))));
        auto v9_9 = ((int32_t)(((int32_t)(((1.0f - (s8 * this->m_meterSolidPortion)) * ((float)((int32_t)x25)))))));
        sub_1551b30(arg1, ((int32_t)x20), v9_9, ((int32_t)x24), ((int32_t)(v9_7)));
        *(__int128*)((arg1 + 56)) = *(__int128*)(&local_70);
        auto call_9_11 = sub_5e7aa4(g_data_0x256e578);
        sub_154fec4(arg1, call_9_11, ((int32_t)x20), ((int32_t)x21));
        sub_154eb48(arg1);
        x27 = (int64_t)(x22);
        loc_7138f8:
        if (((int32_t)(this->u8_1f9)) != 0) {
            auto call_17_1 = sub_5e7aa4(g_data_0x256e578);
            sub_154fec4(arg1, call_17_1, ((int32_t)x20), ((int32_t)x21));
            sub_154e9ac(arg1);
            sub_1551d24(arg1, 2.0f, 2.0f, 0.0f, 0.0f);
            auto call_17_5 = sub_5e7aa4(g_data_0x256e5c8);
            auto call_17_6 = sub_6d0e74(*(int64_t*)(x28), 7);
            auto call_17_7 = sub_6d0e74(*(int64_t*)(x28), 10);
            auto v17_8 = ((((int32_t)((((int32_t)(((int32_t)(call_17_6)))) + ((int32_t)x20)))) >= 0) ? ((int32_t)((((int32_t)(((int32_t)(call_17_6)))) + ((int32_t)x20)))) : (((int32_t)((((int32_t)(((int32_t)(call_17_6)))) + ((int32_t)x20)))) + 1));
            auto v17_9 = ((((int32_t)((((int32_t)(call_17_7)) + ((int32_t)x21)))) >= 0) ? ((int32_t)((((int32_t)(call_17_7)) + ((int32_t)x21)))) : (((int32_t)((((int32_t)(call_17_7)) + ((int32_t)x21)))) + 1));
            sub_154fec4(arg1, call_17_5, ((int32_t)(((int32_t)(v17_8))) >> 1), ((int32_t)(((int32_t)(v17_9))) >> 1));
            auto call_17_11 = sub_154eb48(arg1);
            x0 = (int64_t)(call_17_11);
        } else {
            std_to_wstring@plt(this->m_multiplier, /* sret_x8= */ &local_40);
            sub_14a4c04(&this->m_multiplierFormat, "{", &local_40, /* sret_x8= */ &local_58);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_20_1 = sub_78dc64(*(int64_t*)(0x2575a08));
            auto call_20_2 = sub_6d0e74(*(int64_t*)(x28), 0);
            auto call_20_3 = sub_6d0e74(*(int64_t*)(x28), 7);
            sub_5d7904(g_data_0x256e550);
            auto call_20_5 = sub_1523624();
            local_20 = 0;
            local_30 = 0;
            x23 = (int64_t)(call_20_1);
            x24 = (int64_t)(((int32_t)(call_20_2)));
            x25 = (int64_t)(((int32_t)(call_20_3)));
            x26 = (int64_t)(((int32_t)(call_20_5)));
            if (((local_58) & 1) == 0) {
                local_30 = (int64_t)(local_68);
                *(__int128*)(&local_20) = *(__int128*)(&local_58);
            } else {
                sub_5b5b84(&local_20, local_68, local_60);
            }
            sub_153bb9c(&local_10, x22);
            auto call_23_2 = sub_16b3a3c(x23, arg1, &local_20, 1, &local_10, 0, ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x20))))))), ((float)((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x21))))))), ((float)((int32_t)x26)));
            x0 = (int64_t)(call_23_2);
            if (((local_20) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_24_1);
            }
            if (((local_58) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_68);
                x0 = (int64_t)(call_26_1);
            }
        }
        return x0;
        loc_7137bc:
        x24 = 0;
        loc_7137c0:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (x24 != 0) {
            auto call_12_1 = sub_154076c();
            auto vcall_12_2 = x24->vfunc_4(call_12_1);
            x24 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x24 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_13_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_13_3 = sub_9da30c(x24, call_13_2);
        this->ptr_230 = call_13_3;
        sub_153bc90(&local_58, 1);
        sub_9e06dc(call_13_3, &local_58);
        local_58 = 0;
        local_60 = 0;
        local_58 = 20;
        local_68 = 0;
        std::string sso_58 = "animation2";
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(this->ptr_230, &sso_58, 0, &local_98);
        loc_713890:
        sub_154e9ac(arg1);
        auto call_15_2 = sub_6d0e74(*(int64_t*)(x28), -45);
        auto call_15_3 = sub_6d0e74(*(int64_t*)(x28), -44);
        float fv15_4 = (*(float*)((char*)(arg1) + 0x10) + ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_15_2)))) + ((int32_t)x20))))))));
        float fv15_5 = (*(float*)((char*)(arg1) + 0x14) + ((float)((int32_t)(((int32_t)((((int32_t)(call_15_3)) + ((int32_t)x21))))))));
        *(float*)((char*)(arg1) + 0x10) = fv15_4;
        *(float*)((char*)(arg1) + 0x14) = fv15_5;
        sub_9dcc7c(this->ptr_230, arg1, fv15_4, fv15_5, ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(call_15_2)))) + ((int32_t)x20))))))), ((float)((int32_t)(((int32_t)((((int32_t)(call_15_3)) + ((int32_t)x21))))))));
        sub_9dbcd0(this->ptr_230, 0.9f);
        sub_154eb48(arg1);
        goto loc_7138f8;
        // 0x713518..0x713bd8: 432 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0x713bd8 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_713bd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_14d2968(this->m_score, /* sret_x8= */ &local_28);
        sub_14a4c04(&this->m_scoreFormat, "{", &local_28, /* sret_x8= */ &local_40);
        x21 = (int64_t)(this);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 230);
        local_10 = 0;
        local_20 = 0;
        x21 = (int64_t)(call_2_1);
        x22 = (int64_t)(((int32_t)(call_2_2)));
        x23 = (int64_t)(((int32_t)(call_2_3)));
        x24 = (int64_t)(((int32_t)(call_2_4)));
        x26 = (int64_t)(this->m_showScoreBox);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bb9c(sp, arg2);
        auto call_5_2 = sub_16b3a3c(x21, arg1, &local_10, (((int32_t)((((int32_t)x26) ^ 1))) & 255), sp, 0, ((float)((int32_t)x22)), ((float)((int32_t)x23)), ((float)((int32_t)x24)));
        x0 = (int64_t)(call_5_2);
        if (((local_10) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_6_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_8_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x713bd8..0x713d9c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x713d9c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_713d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x713d9c..0x713db8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x810b80 (356 bytes, 89 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_810b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_5bcd64(arg0);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int32_t*)((char*)(arg0) + 0x19c) = 0;
        *(int64_t*)(arg0) = &vtable_ChallengeUI;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 432));
        sub_153bb8c((arg0 + 444));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 464));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d91c8((arg0 + 432), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)((arg0 + 412)) + 0x10) = 0;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int64_t*)((char*)((arg0 + 412)) + 0x8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1dc) = 1;
        *(int32_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 444)) = *(__int128*)(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 464), &local_8);
        auto call_0_11 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0x7f7fffff;
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x810b80..0x810ce4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (5 unwind)
    }

    // helper @ 0x81154c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeZombieComboUI_0x10_vfunc_2_0x81154c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_13_0x810efc((this - 16));
        // 0x81154c..0x811554: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f6ecc (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f6ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9f6ecc..0x9f6ed0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14d2968 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d2968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1558fa0(arg0);
        // 0x14d2968..0x14d296c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1558fa0 (188 bytes, 47 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if ((x0 & (1ULL << 63)) == 0) {
            auto call_1_1 = sub_155905c(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_155905c((-x0), /* sret_x8= */ sp);
            auto call_2_2 = sub_7bd5d8(sp, 0, "-", 1);
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_2_2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(call_2_2);
            *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
            *(int64_t*)(call_2_2) = 0;
            x0 = (int64_t)(call_2_2);
            if (((local_0) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        // 0x1558fa0..0x155905c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x2391a30) ---
    //   [0] 0x7126b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x712824  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x713090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x713208  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x810efc  inherited, implemented by ChallengeUI; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x713398  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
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
    //   [46] 0x8117c8  inherited, implemented by ChallengeUI; introduced by ChallengeUI
    //   [47] 0x713424  own implementation (rendered above); introduced by ChallengeUI
};
