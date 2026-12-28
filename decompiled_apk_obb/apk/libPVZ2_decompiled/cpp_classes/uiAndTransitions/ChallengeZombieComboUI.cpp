// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChallengeZombieComboUI | VTable: 0x237fa00 (48 virtual slots) | type_info 0x237fbe0 | sizeof: 0x1e8 (488 bytes)
// C++ name: ChallengeZombieComboUI
// Inheritance (RTTI primary bases): ChallengeZombieComboUI -> ChallengeUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x237fb90 (offset_to_top -16, 4 slots): 0x638648, 0x63867c, 0x81154c, 0x5c2384
// Secondary vtable 0x237fbc0 (offset_to_top -24, 3 slots): 0x638650, 0x6386a4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ChallengeZombieComboUI : public ChallengeUI {
public:
    // Member Fields (28 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boundingRect_mWidth; // +0x60 (UIWidget::m_boundingRect.mWidth :: int32_t)
    int32_t m_boundingRect_mHeight; // +0x64 (UIWidget::m_boundingRect.mHeight :: int32_t)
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
    int32_t m_count; // +0x1e0 (ChallengeZombieComboUI :: long, default=0)
    int32_t m_target; // +0x1e4 (ChallengeZombieComboUI :: long, default=0)

    // vtable[0] @ 0x638168 (104 bytes, 26 instructions)
    // strings: ["ChallengeZombieComboUI"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b308) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeZombieComboUI", call_1_2, &ChallengeZombieComboUI_construct_0x6381d0);
            ChallengeZombieComboUI_registerClass_0x638210();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        }
        return x0;
        // 0x638168..0x6381d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6382d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6382d0..0x6382d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x638644 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_2_0x810ce4(this);
        // 0x638644..0x638648: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x638658 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChallengeUI_vfunc_2_0x810ce4(this);
        return operator_delete@plt(this);
        // 0x638658..0x63867c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x6386cc (504 bytes, 126 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0;
        sub_5d7904(g_data_0x256b2e0);
        auto call_0_2 = sub_1523624();
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        sub_5d7904(g_data_0x256b2b8);
        auto call_0_5 = sub_152362c();
        auto v0_6 = ((((int32_t)((((int32_t)(this->m_boundingRect_mHeight)) - ((int32_t)(call_0_5))))) >= 0) ? ((int32_t)((((int32_t)(this->m_boundingRect_mHeight)) - ((int32_t)(call_0_5))))) : (((int32_t)((((int32_t)(this->m_boundingRect_mHeight)) - ((int32_t)(call_0_5))))) + 1));
        sub_5d7904(g_data_0x256b2b8);
        auto call_0_8 = sub_152362c();
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto v0_10 = (((int32_t)(this->m_boundingRect_mHeight)) - ((int32_t)((((int32_t)(call_0_9)) + ((int32_t)(((int32_t)(call_0_8))))))));
        auto v0_11 = ((int32_t)(((int32_t)(((((int32_t)(v0_10)) >= 0) ? ((int32_t)(v0_10)) : (((int32_t)(v0_10)) + 1))))) >> 1);
        auto v0_12 = (((int32_t)(this->m_boundingRect_mWidth)) - ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(((int32_t)(call_0_2))))))));
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        local_28 = (int64_t)(((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(((int32_t)(call_0_2))))))));
        local_30 = (int64_t)(((int32_t)((((int32_t)(v0_12)) - ((int32_t)(call_0_13))))));
        sub_154e9ac(arg1);
        sub_153bb9c(&local_10, (arg1 + 56));
        auto call_0_16 = sub_153bd5c(&local_10);
        sub_153bc20(sp, 0, 0, 0, ((int32_t)(call_0_16)));
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(__int128*)((arg1 + 56)) = *(__int128*)(&local_10);
        auto call_0_18 = sub_5e7aa4(g_data_0x256b2b8);
        sub_1551d3c(arg1, &local_28, call_0_18);
        sub_154eb48(arg1);
        s0 = (float)(simd_scvtf(this->m_count)); // 0x638820
        s1 = (float)(simd_scvtf(this->m_target)); // 0x638824
        float prev_s1_0_21 = s1;
        s1 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x63882c
        local_10 = (int64_t)(((int32_t)(local_28)));
        sub_5d7904(g_data_0x256b2b8, ((s0 / prev_s1_0_21) * s1), s1, *(float*)(&local_30));
        auto call_0_23 = sub_152362c();
        auto call_0_24 = sub_5e7aa4(g_data_0x256b2b8);
        auto call_0_25 = sub_1551d3c(arg1, &local_10, call_0_24);
        x0 = (int64_t)(call_0_25);
        return x0;
        // 0x6386cc..0x6388c4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x638100 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ChallengeZombieComboUI_getRtClass_0x638100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b308) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeZombieComboUI", call_1_2, &ChallengeZombieComboUI_construct_0x6381d0);
            ChallengeZombieComboUI_registerClass_0x638210();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        }
        return x0;
        // 0x638100..0x638168: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6381d0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ChallengeZombieComboUI_construct_0x6381d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
        sub_638540();
        return call_0_1;
        // 0x6381d0..0x638210: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x638210 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ChallengeZombieComboUI_registerClass_0x638210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeZombieComboUI";
                auto vcall_2_1 = x0->vfunc_5(sp, &ChallengeZombieComboUI_buildSymbols_0x6382d8, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x638210..0x6382d0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6382d8 (616 bytes, 154 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ChallengeZombieComboUI_buildSymbols_0x6382d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b308) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeZombieComboUI", call_1_2, &ChallengeZombieComboUI_construct_0x6381d0);
            ChallengeZombieComboUI_registerClass_0x638210();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b308) = call_3_1;
            auto call_3_2 = ChallengeUI_getRtClass_0x810408();
            call_3_1->vfunc_8("ChallengeZombieComboUI", call_3_2, &ChallengeZombieComboUI_construct_0x6381d0);
            ChallengeZombieComboUI_registerClass_0x638210();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b308));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ChallengeUI";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x746e756f635f6d;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x1e0, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x7465677261745f6d;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 484, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x6382d8..0x638540: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x638540 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_638540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_810b80(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeZombieComboUI + 416)), 1, (&vtable_ChallengeZombieComboUI + 464));
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)(arg0) = &vtable_ChallengeZombieComboUI;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 5;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b2e0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8((arg0 + 432), &local_8);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x638540..0x638644: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x638648 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ChallengeZombieComboUI_0x10_vfunc_0_0x638648(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_2_0x810ce4((this - 16));
        // 0x638648..0x638650: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x638650 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ChallengeZombieComboUI_0x18_vfunc_0_0x638650(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_2_0x810ce4((this - 24));
        // 0x638650..0x638658: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x63867c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ChallengeZombieComboUI_0x10_vfunc_1_0x63867c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChallengeUI_vfunc_2_0x810ce4((this - 16));
        return operator_delete@plt((this - 16));
        // 0x63867c..0x6386a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6386a4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ChallengeZombieComboUI_0x18_vfunc_1_0x6386a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChallengeUI_vfunc_2_0x810ce4((this - 24));
        return operator_delete@plt((this - 24));
        // 0x6386a4..0x6386cc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1551d3c (96 bytes, 24 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_1551d9c(arg0, &local_8, arg1, arg2);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1551d3c..0x1551d9c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1551d9c (3008 bytes, 752 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1551d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x1) + 0x8))) >= 1) {
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            if (((int32_t)(x9)) >= 1) {
                local_20 = (int64_t)(x10);
                auto v2_1 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                auto v2_2 = (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33))) << 1);
                x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                x13 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
                x14 = (int64_t)(v2_2);
                x22 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x23 = (int64_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(0xaaaaaaab))) >> 33));
                x25 = (int64_t)(v2_1);
                x26 = (int64_t)(*(int32_t*)(x1));
                if (((int32_t)(x10)) < ((int32_t)(x25))) {
                    auto v3_1 = (((int32_t)((((int32_t)x10) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                    x10 = 1;
                    x27 = (int64_t)(v3_1);
                } else {
                    x10 = 0;
                    x27 = (int64_t)(((int32_t)x23));
                }
                x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                x12 = (int64_t)((((int32_t)x8) - ((int32_t)x25)));
                x24 = (int64_t)((((int32_t)x9) - ((int32_t)x14)));
                x28 = (int64_t)(((int32_t)x22));
                if (((int32_t)(x11)) < ((int32_t)x14)) {
                    auto v6_1 = (((int32_t)((((int32_t)x11) & 1))) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
                    x10 = 1;
                    x28 = (int64_t)(v6_1);
                }
                local_64 = (int64_t)(((int32_t)x12));
                local_1c = (int64_t)(((int32_t)x25));
                local_3c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
                local_58 = (int64_t)(((int32_t)x26));
                local_5c = (int64_t)(((int32_t)x13));
                local_2c = (int64_t)(((int32_t)x14));
                local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))));
                if (((int32_t)x10) != 0) {
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(*(int64_t*)(arg2));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, arg3, &local_78, &local_68);
                    auto v8_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x27)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    local_4 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)x13));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_78 = (int64_t)(((int32_t)(v8_2)));
                    local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, local_10, &local_78, &local_68);
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                    auto v8_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x28)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    local_8 = (int64_t)(((int32_t)((((int32_t)x13) + ((int32_t)x22)))));
                    local_68 = (int64_t)(((int32_t)x26));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)(x23)));
                    local_74 = (int64_t)(((int32_t)x22));
                    local_7c = (int64_t)(((int32_t)(v8_4)));
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68);
                    local_60 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    d0 = (double)(simd_sub_2s(*(double*)(arg2), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)))); // 0x1551f74
                    local_68 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                    local_6c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    d0 = (double)(simd_add_2s(d0, *(double*)((char*)(arg2) + 0x8))); // 0x1551f80
                    local_50 = (int64_t)(((int32_t)x28));
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                    local_70 = (int64_t)(((int32_t)x23));
                    local_74 = (int64_t)(((int32_t)x22));
                    *(double*)(&local_78) = d0;
                    local_80 = (int64_t)(((int32_t)x27));
                    local_84 = (int64_t)(((int32_t)x28));
                    sub_1550598(arg0, x23, &local_78, &local_68, d0, *(double*)((char*)(arg2) + 0x8), simd_insert_u32(std::bit_cast<float>(((int32_t)x27)), 1, ((int32_t)x28)));
                    auto v8_7 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x27)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                    auto v8_8 = (((int32_t)(v8_7)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)((((int32_t)x27) << 1)))))));
                    auto v8_9 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                    auto v8_10 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v8_7))) ? ((int32_t)(v8_7)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v8_11 = ((((int32_t)(v8_8)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)(v8_8)) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                    auto v8_12 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v8_9))) ? ((int32_t)(v8_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                    local_40 = (int64_t)(((int32_t)x27));
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x10 = (int64_t)(v8_10);
                    x11 = (int64_t)(v8_12);
                    x12 = (int64_t)((((int32_t)(v8_11)) - ((int32_t)(v8_10))));
                    x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x14 = (int64_t)(v8_9);
                    x17 = (int64_t)((((int32_t)x27) << 1));
                    x19 = (int64_t)(x23);
                    if ((((int32_t)(v8_11)) - ((int32_t)(x10))) >= 0) {
                        auto v9_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                        x13 = (int64_t)((((int32_t)(v9_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_1552034;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_1552034:
                    local_c = (int64_t)(((int32_t)x17));
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v11_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x0 = (int64_t)(local_2c);
                    x11 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)(local_1c)))))));
                    x15 = (int64_t)(local_64);
                    x18 = (int64_t)(local_5c);
                    if (((int32_t)(((int32_t)(((int32_t)(v11_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                        int64_t prev_x19_12 = x19;
                        x19 = (int64_t)(local_4);
                        x25 = (int64_t)(local_50);
                        x26 = (int64_t)(prev_x19_12);
                        x27 = 0;
                        x28 = (int64_t)(local_40);
                        do {
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_5c)));
                            local_70 = (int64_t)(((int32_t)x15));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
                            local_80 = (int64_t)(((int32_t)x15));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                            local_68 = (int64_t)(((int32_t)x19));
                            local_6c = (int64_t)(((int32_t)(local_54)));
                            local_78 = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)(arg2)))))));
                            local_7c = (int64_t)(((int32_t)(v13_2)));
                            local_70 = (int64_t)(((int32_t)(local_64)));
                            local_74 = (int64_t)(((int32_t)x22));
                            local_80 = (int64_t)(((int32_t)(local_64)));
                            local_84 = (int64_t)(((int32_t)x25));
                            sub_1550598(arg0, x26, &local_78, &local_68);
                            auto v13_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                            int64_t prev_x11_13 = x11;
                            x11 = (int64_t)(((int32_t)x11));
                            x15 = (int64_t)(local_64);
                            x23 = (int64_t)(((int32_t)prev_x11_13));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)(local_64))));
                        } while (((int32_t)(x27)) < ((int32_t)(v13_4)));
                        x0 = (int64_t)(local_2c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                    auto v15_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    auto v15_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v15_3 = ((((int32_t)(v15_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v15_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                    auto v15_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    x1 = (int64_t)((((int32_t)(local_50)) << 1));
                    x3 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                    x4 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                    x10 = (int64_t)(v15_2);
                    x11 = (int64_t)(v15_4);
                    x12 = (int64_t)((((int32_t)(v15_3)) - ((int32_t)(v15_2))));
                    x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)));
                    x16 = (int64_t)(local_40);
                    if ((((int32_t)(v15_3)) - ((int32_t)(x10))) >= 0) {
                        auto v16_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x13 = (int64_t)((((int32_t)(v16_1)) - ((int32_t)x11)));
                        if (x13 >= 0) goto loc_15521c4;
                    }
                    x10 = 0;
                    x11 = 0;
                    x12 = 0;
                    x13 = 0;
                    loc_15521c4:
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                    *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                    *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                    *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                    auto v18_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                    x11 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x0))))));
                    if (((int32_t)(((int32_t)(((int32_t)(v18_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                        local_1c = (int64_t)(((int32_t)x4));
                        local_2c = (int64_t)(((int32_t)x3));
                        local_54 = (int64_t)(((int32_t)x1));
                        int64_t prev_x19_19 = x19;
                        x19 = (int64_t)(local_8);
                        x22 = (int64_t)(((int32_t)x16));
                        x26 = (int64_t)(prev_x19_19);
                        x27 = 0;
                        x28 = (int64_t)(local_50);
                        do {
                            local_68 = (int64_t)(((int32_t)(local_58)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                            local_68 = (int64_t)(((int32_t)(local_60)));
                            local_6c = (int64_t)(((int32_t)x19));
                            local_70 = (int64_t)(((int32_t)x23));
                            local_74 = (int64_t)(((int32_t)x24));
                            local_78 = (int64_t)(((int32_t)(v20_2)));
                            local_7c = (int64_t)(((int32_t)((((int32_t)x28) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))));
                            local_80 = (int64_t)(((int32_t)x22));
                            local_84 = (int64_t)(((int32_t)x24));
                            auto call_20_3 = sub_1550598(x20, x26, &local_78, &local_68);
                            auto v20_4 = ((int32_t)(((int32_t)((((int32_t)(((int32_t)x11))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                            x0 = (int64_t)(call_20_3);
                            x11 = (int64_t)(((int32_t)x11));
                            x27 = (int64_t)((((int32_t)x27) + 1));
                            x28 = (int64_t)((((int32_t)x28) + ((int32_t)x24)));
                        } while (((int32_t)(x27)) < ((int32_t)(v20_4)));
                        x1 = (int64_t)(local_54);
                        x3 = (int64_t)(local_2c);
                        x4 = (int64_t)(local_1c);
                        x8 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x10))));
                        x9 = (int64_t)(((int32_t)(*(float*)((char*)(x20) + 0x14))));
                        x15 = (int64_t)(local_64);
                        x16 = (int64_t)(((int32_t)x22));
                        x18 = (int64_t)(local_5c);
                        x19 = (int64_t)(x26);
                    }
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                    auto v22_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_c))))));
                    auto v22_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x16)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                    auto v22_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                    auto v22_4 = (((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(v22_2)));
                    x8 = (int64_t)(v22_2);
                    int64_t prev_x9_22 = x9;
                    x9 = (int64_t)(v22_3);
                    x10 = (int64_t)(v22_4);
                    x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(local_50))))) + ((int32_t)prev_x9_22)));
                    x17 = (int64_t)(local_c);
                    if ((((int32_t)(((((int32_t)(v22_1)) < ((int32_t)x4)) ? ((int32_t)(v22_1)) : ((int32_t)x4)))) - ((int32_t)(x8))) >= 0) {
                        auto v23_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) < ((int32_t)x3)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x1))))))) : ((int32_t)x3));
                        x11 = (int64_t)((((int32_t)(v23_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_1552354;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_1552354:
                    *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                    *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                    *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                    *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                    local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))));
                    auto v25_1 = (((int32_t)((((int32_t)((((int32_t)x15) - 1))) - ((int32_t)x17)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x12 = (int64_t)(local_58);
                    if (((int32_t)(((int32_t)(((int32_t)(v25_1))) / (int32_t)(((int32_t)x15))))) < 1) goto loc_1552904;
                    x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    x26 = (int64_t)((((int32_t)x16) + ((int32_t)x12)));
                    x27 = (int64_t)((((int32_t)((((int32_t)x24) - 1))) - ((int32_t)x1)));
                    x28 = (int64_t)((((int32_t)(local_50)) + ((int32_t)x18)));
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)x9))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_60 = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_28 = x19;
                            x19 = (int64_t)((((int32_t)x16) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_28 = x20;
                            x20 = (int64_t)(local_50);
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_28);
                            x25 = (int64_t)(prev_x20_28);
                            do {
                                local_78 = (int64_t)(((int32_t)x26));
                                local_7c = (int64_t)(((int32_t)x28));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_29_1 = sub_1550050(x25, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v29_2 = ((int32_t)(((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_29_1);
                                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v29_2)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_60);
                            x16 = (int64_t)(local_40);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x25);
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)(local_54)) + ((int32_t)x8))))) / (int32_t)(((int32_t)x15))))));
                    goto loc_1552904;
                }
                local_78 = (int64_t)(((int32_t)x26));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                auto v33_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_50 = (int64_t)(((int32_t)((((int32_t)x26) + ((int32_t)x23)))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)x13));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_2, *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                local_78 = (int64_t)(((int32_t)x26));
                auto v33_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, *(int32_t*)(arg2), v33_4, &local_78);
                auto v33_6 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v33_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                local_54 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_78 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x23)))) + ((int32_t)(local_64))))));
                local_7c = (int64_t)(((int32_t)((((int32_t)((((int32_t)x13) + ((int32_t)x22)))) + ((int32_t)x24)))));
                local_80 = (int64_t)(((int32_t)x23));
                local_84 = (int64_t)(((int32_t)x22));
                sub_1550050(arg0, arg3, v33_6, v33_7, &local_78);
                auto v33_9 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                auto v33_10 = (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v33_11 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) < ((int32_t)(v33_9))) ? ((int32_t)(v33_9)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                auto v33_12 = ((((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))))))) ? ((int32_t)((((int32_t)(v33_9)) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)x25))))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))));
                auto v33_13 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) < ((int32_t)(v33_10))) ? ((int32_t)(v33_10)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))));
                x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                x10 = (int64_t)(v33_11);
                x11 = (int64_t)(v33_13);
                x12 = (int64_t)((((int32_t)(v33_12)) - ((int32_t)(v33_11))));
                int64_t prev_x13_33 = x13;
                x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x14 = (int64_t)(v33_10);
                x26 = (int64_t)((((int32_t)((((int32_t)prev_x13_33) + ((int32_t)x22)))) + ((int32_t)x24)));
                x28 = (int64_t)((((int32_t)prev_x13_33) + ((int32_t)x22)));
                if ((((int32_t)(v33_12)) - ((int32_t)(x10))) >= 0) {
                    auto v34_1 = ((((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13))))) ? ((int32_t)((((int32_t)x14) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x13)))));
                    x13 = (int64_t)((((int32_t)(v34_1)) - ((int32_t)x11)));
                    if (x13 >= 0) {
                        x14 = (int64_t)(((int32_t)x26));
                        goto loc_1552588;
                    }
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                x14 = (int64_t)(((int32_t)x26));
                loc_1552588:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v37_1 = (((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                local_60 = (int64_t)(((int32_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))))));
                x0 = (int64_t)(local_58);
                x15 = (int64_t)(local_64);
                x18 = (int64_t)((((int32_t)(local_64)) + ((int32_t)((~((int32_t)x25))))));
                x26 = (int64_t)(local_50);
                if (((int32_t)(((int32_t)(((int32_t)(v37_1))) / (int32_t)(((int32_t)(x15)))))) >= 1) {
                    local_40 = (int64_t)(((int32_t)x28));
                    int64_t prev_x23_38 = x23;
                    x23 = (int64_t)(local_5c);
                    x25 = (int64_t)(((int32_t)prev_x23_38));
                    x27 = 0;
                    x28 = (int64_t)(((int32_t)x14));
                    do {
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x23));
                        local_80 = (int64_t)(((int32_t)x15));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), *(int32_t*)((char*)(arg2) + 0x4), &local_78);
                        auto v39_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) - ((int32_t)x22)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                        local_78 = (int64_t)(((int32_t)x26));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)(local_64)));
                        local_84 = (int64_t)(((int32_t)x22));
                        sub_1550050(arg0, arg3, (((int32_t)x25) + ((int32_t)(*(int32_t*)(arg2)))), v39_2, &local_78);
                        auto v39_4 = ((int32_t)(((int32_t)((((int32_t)(local_60)) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)(local_64))));
                        x15 = (int64_t)(local_64);
                        x18 = (int64_t)(local_60);
                        x25 = (int64_t)((((int32_t)x25) + ((int32_t)(local_64))));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v39_4)));
                    x0 = (int64_t)(local_58);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))));
                    x28 = (int64_t)(local_40);
                }
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(local_30));
                auto v41_1 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                auto v41_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v41_3 = ((((int32_t)(v41_1)) < ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c)))))) ? ((int32_t)(v41_1)) : ((int32_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))))));
                auto v41_4 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                x1 = (int64_t)((((int32_t)(local_30)) + ((int32_t)(local_38))));
                x2 = (int64_t)((((int32_t)(local_34)) + ((int32_t)(local_3c))));
                x10 = (int64_t)(v41_2);
                x11 = (int64_t)(v41_4);
                x12 = (int64_t)((((int32_t)(v41_3)) - ((int32_t)(v41_2))));
                x13 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)));
                x16 = (int64_t)(local_2c);
                if ((((int32_t)(v41_3)) - ((int32_t)(x10))) >= 0) {
                    auto v42_1 = ((((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x13) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x13 = (int64_t)((((int32_t)(v42_1)) - ((int32_t)x11)));
                    if (x13 >= 0) goto loc_15526d8;
                }
                x10 = 0;
                x11 = 0;
                x12 = 0;
                x13 = 0;
                loc_15526d8:
                *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x10);
                *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)x11);
                *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x12);
                *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x13);
                auto v44_1 = (((int32_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))));
                x25 = (int64_t)((((int32_t)x24) + ((int32_t)((~((int32_t)x16))))));
                if (((int32_t)(((int32_t)(((int32_t)(v44_1))) / (int32_t)(((int32_t)x24))))) >= 1) {
                    local_10 = (int64_t)(((int32_t)x2));
                    local_5c = (int64_t)(((int32_t)x1));
                    x19 = (int64_t)(((int32_t)x0));
                    x20 = (int64_t)(arg3);
                    x26 = (int64_t)(arg0);
                    x27 = 0;
                    do {
                        local_78 = (int64_t)(((int32_t)x19));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        sub_1550050(x26, x20, *(int32_t*)(arg2), (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_2 = (((int32_t)((((int32_t)(*(int32_t*)(arg2))) - ((int32_t)x23)))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))));
                        local_78 = (int64_t)(((int32_t)(local_54)));
                        local_7c = (int64_t)(((int32_t)x28));
                        local_80 = (int64_t)(((int32_t)x23));
                        local_84 = (int64_t)(((int32_t)x24));
                        auto call_46_3 = sub_1550050(x26, x20, v46_2, (((int32_t)x22) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                        auto v46_4 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                        x0 = (int64_t)(call_46_3);
                        x22 = (int64_t)((((int32_t)x22) + ((int32_t)x24)));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v46_4)));
                    x1 = (int64_t)(local_5c);
                    x2 = (int64_t)(local_10);
                    x8 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x10))));
                    x9 = (int64_t)(((int32_t)(*(float*)((char*)(x26) + 0x14))));
                    x15 = (int64_t)(local_64);
                    x16 = (int64_t)(local_2c);
                    x18 = (int64_t)(local_60);
                    x19 = (int64_t)(x20);
                    x20 = (int64_t)(x26);
                }
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                auto v48_1 = (((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) - ((int32_t)(local_1c))))));
                auto v48_2 = ((((int32_t)(local_3c)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg2))) + ((int32_t)x23)))) + ((int32_t)x8)))) : ((int32_t)(local_3c)));
                auto v48_3 = ((((int32_t)(local_38)) < ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9))))) ? ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)x9)))) : ((int32_t)(local_38)));
                auto v48_4 = (((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(v48_2)));
                x8 = (int64_t)(v48_2);
                int64_t prev_x9_48 = x9;
                x9 = (int64_t)(v48_3);
                x10 = (int64_t)(v48_4);
                x11 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) + ((int32_t)x22)))) + ((int32_t)prev_x9_48)));
                if ((((int32_t)(((((int32_t)(v48_1)) < ((int32_t)x2)) ? ((int32_t)(v48_1)) : ((int32_t)x2)))) - ((int32_t)(x8))) >= 0) {
                    auto v49_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) < ((int32_t)x1)) ? ((int32_t)((((int32_t)x11) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) - ((int32_t)x16))))))) : ((int32_t)x1));
                    x11 = (int64_t)((((int32_t)(v49_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_1552838;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_1552838:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)x8);
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)x9);
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)x10);
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)x11);
                auto v51_1 = ((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))))))) / (int32_t)(((int32_t)x15)));
                x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                if (((int32_t)(v51_1)) >= 1) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                    x11 = 0;
                    do {
                        if (((int32_t)(((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)x8))))) / (int32_t)(((int32_t)x24))))) >= 1) {
                            local_5c = (int64_t)(((int32_t)x11));
                            int64_t prev_x19_54 = x19;
                            x19 = (int64_t)((((int32_t)(x23)) + (((int32_t)x11) * ((int32_t)x15))));
                            int64_t prev_x20_54 = x20;
                            x20 = (int64_t)(((int32_t)(x22)));
                            x22 = 0;
                            x23 = (int64_t)(prev_x19_54);
                            x26 = (int64_t)(prev_x20_54);
                            x27 = (int64_t)(((int32_t)x28));
                            x28 = (int64_t)(local_50);
                            do {
                                local_78 = (int64_t)(((int32_t)x28));
                                local_7c = (int64_t)(((int32_t)x27));
                                local_80 = (int64_t)(((int32_t)x15));
                                local_84 = (int64_t)(((int32_t)x24));
                                auto call_55_1 = sub_1550050(x26, x23, (((int32_t)x19) + ((int32_t)(*(int32_t*)(arg2)))), (((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))), &local_78);
                                auto v55_2 = ((int32_t)(((int32_t)((((int32_t)x25) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))))))) / (int32_t)(((int32_t)x24)));
                                x0 = (int64_t)(call_55_1);
                                x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                                x15 = (int64_t)(local_64);
                                x20 = (int64_t)((((int32_t)x20) + ((int32_t)x24)));
                                x22 = (int64_t)((((int32_t)x22) + 1));
                            } while (((int32_t)(x22)) < ((int32_t)(v55_2)));
                            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                            x11 = (int64_t)(local_5c);
                            x18 = (int64_t)(local_60);
                            x19 = (int64_t)(x23);
                            x20 = (int64_t)(x26);
                            x28 = (int64_t)(((int32_t)x27));
                        }
                        x11 = (int64_t)((((int32_t)x11) + 1));
                    } while (((int32_t)(x11)) < ((int32_t)(((int32_t)(((int32_t)((((int32_t)x18) + ((int32_t)x9))))) / (int32_t)(((int32_t)x15))))));
                }
                loc_1552904:
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x2c) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x20) + 0x34) = ((int32_t)(local_30));
                x10 = (int64_t)(local_20);
            }
        }
        return x0;
        // 0x1551d9c..0x155295c: 752 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x237fa00) ---
    //   [0] 0x638168  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6382d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x638644  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x638658  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [47] 0x6386cc  own implementation (rendered above); introduced by ChallengeUI
};
