// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EASquaredGemBankButton | VTable: 0x24d5000 (55 virtual slots) | type_info 0x24d5210 | sizeof: 0x228 (552 bytes)
// C++ name: EASquaredGemBankButton
// Inheritance (RTTI primary bases): EASquaredGemBankButton -> EASquaredBankButton -> SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24d51c8 (offset_to_top -16, 4 slots): 0x1424b28, 0x1424b30, 0xa3e2d0, 0x5c2384
// Secondary vtable 0x24d51f8 (offset_to_top -24, 3 slots): 0x1424b58, 0x1424b60, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class EASquaredGemBankButton : public EASquaredBankButton {
public:
    // Member Fields (34 RtClass / accessed offsets):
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
    float m_slideTimeStart; // +0x19c (SlidingWidget :: float, default=3.4028235e+38)
    float m_slideTimeDuration; // +0x1a0 (SlidingWidget :: float, default=0.3)
    int32_t m_slidingState; // +0x1a4 (SlidingWidget :: SlidingState, default="SLIDING_STATE_OFFSCREEN")
    int32_t m_slideInCurve; // +0x1a8 (SlidingWidget :: long, default=3)
    int32_t m_slideOutCurve; // +0x1ac (SlidingWidget :: long, default=2)
    float m_originalPosition; // +0x1b0 (SlidingWidget :: SexyVector2, default={"x":0,"y":0})
    float m_offscreenPosition; // +0x1b8 (SlidingWidget :: SexyVector2, default={"x":0,"y":0})
    void* m_audioOnSlideIn; // +0x1c0 (SlidingWidget :: std::string, default="")
    void* m_audioOnSlideOut; // +0x1d8 (SlidingWidget :: std::string, default="")
    bool m_slideEnabled; // +0x1f0 (SlidingWidget :: bool, default=false)
    bool m_slideSetUp; // +0x1f1 (SlidingWidget :: bool, default=false)
    float m_normalizedProgress; // +0x1f4 (SlidingWidget :: float, default=0)
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200

    // vtable[0] @ 0x1423f94 (104 bytes, 26 instructions)
    // strings: ["EASquaredGemBankButton"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25945a8) = call_1_1;
            auto call_1_2 = EASquaredBankButton_getRtClass_0xa3da7c();
            call_1_1->vfunc_8("EASquaredGemBankButton", call_1_2, &EASquaredGemBankButton_construct_0x1423ffc);
            EASquaredGemBankButton_registerClass_0x1424060();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        }
        return x0;
        // 0x1423f94..0x1423ffc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1424120 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1424120..0x1424128: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1424b04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44(this);
        return operator_delete@plt(this);
        // 0x1424b04..0x1424b28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x14242b4 (496 bytes, 124 instructions)
    // strings: ["["]
    // floats: [0.28,-0.13,0.09]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_40);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_153bc10(&local_30, 255, 255, 255);
        auto call_0_4 = sub_5beae8();
        auto call_0_5 = operator_new@plt(208);
        local_10 = 0;
        local_20 = 0;
        x20 = (int64_t)(call_0_5);
        x21 = (int64_t)(call_0_2);
        d8 = (double)(call_0_4);
        s9 = (float)(this->m_boundingRect_mHeight);
        s10 = (float)(this->m_boundingRect_mWidth);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bb9c(sp, &local_30);
        s0 = (float)(simd_scvtf(s10)); // 0x1424370
        s1 = (float)(simd_scvtf(s9)); // 0x1424374
        float fv3_2 = (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s1)))))))) - (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s1)))))))) * 0.28f));
        float fv3_3 = (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s0)))))))) - (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s0)))))))) * 0.09f));
        auto call_3_4 = sub_16b8cc4(x21, &local_10, 1, 1, sp, (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s0)))))))) * 0.09f), (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s1)))))))) * 0.28f), (fv3_3 - (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s0)))))))) * 0.09f)), (fv3_2 + (((float)((int32_t)(((int32_t)(((int32_t)((s8 * s1)))))))) * -0.13f)));
        sub_1650ea0(x20, call_3_4);
        this->ptr_1f8 = x20;
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
            x20 = (int64_t)(this->ptr_1f8);
        }
        auto call_5_1 = sub_16517d0(x20, d8, d8);
        x0 = (int64_t)(call_5_1);
        if (((local_40) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x14242b4..0x14244a4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[50] @ 0x1424874 (516 bytes, 129 instructions)
    // strings: ["[","%","{"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_c5e294(this);
        auto call_0_2 = sub_11f50b0(1);
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, "[", 41);
        auto call_0_4 = sub_c5e294();
        auto vcall_0_5 = call_0_4->vfunc_17();
        sub_14d5980("%", ((int32_t)(vcall_0_5)), /* sret_x8= */ &local_20);
        sub_14a4c04(&local_38, "{", &local_20, /* sret_x8= */ &local_50);
        local_8 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1ba7710) /* rodata 0x1ba7710: i32x4={408, 0, 1, 0} */;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
        local_18 = 0;
        auto vcall_0_8 = call_0_1->vfunc_4(call_0_2, &local_50, &local_68, &local_8);
        x0 = (int64_t)(vcall_0_8);
        if (((local_8) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_14249c4;
            loc_1424974: // loop header
            if (((local_20) & 1) != 0) goto loc_14249d4;
            loc_142497c: // loop header
            if (((local_38) & 1) != 0) {
                loc_1424984: // loop header
                auto call_4_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_4_1);
            }
            loc_142498c: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_50) & 1) == 0) goto loc_1424974;
        loc_14249c4:
        auto call_8_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) == 0) goto loc_142497c;
        loc_14249d4:
        auto call_9_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_9_1);
        if (((local_38) & 1) != 0) goto loc_1424984;
        goto loc_142498c;
        // 0x1424874..0x1424a78: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[51] @ 0x1424a78 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_a3df38();
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) != 0) {
            return x0;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        x0->vfunc_3();
        sub_14545bc();
        auto call_4_3 = sub_c5e294();
        auto vcall_4_4 = call_4_3->vfunc_17();
        return sub_1054fd0(0, ((int32_t)(vcall_4_4)));
        // 0x1424a78..0x1424b04: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[52] @ 0x14244a4 (640 bytes, 160 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_38 = 0, local_8 = 0;
        if (this->ptr_200 == 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x2594580, /* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_4) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_3_1);
                    goto loc_142453c;
                }
            }
            x21 = 0;
            loc_142453c:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x21 != 0) {
                auto call_6_1 = sub_154076c();
                auto vcall_6_2 = x21->vfunc_4(call_6_1);
                x21 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_7_2 = PopAnimRig_getRtClass_0x9d8dac();
            auto call_7_3 = sub_9da30c(x21, call_7_2);
            this->ptr_200 = call_7_3;
            sub_153bc90(&local_10, 1);
            sub_9e06dc(call_7_3, &local_10);
            local_10 = 0;
            local_18 = 0;
            local_10 = 14;
            local_20 = 0;
            local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(this->ptr_200, &local_10, 0, &local_38);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        sub_154e9ac(arg1);
        sub_14cd32c(&local_10);
        sub_14cd340(&local_10);
        auto call_9_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -18);
        auto call_9_5 = sub_9dbcc4(this->ptr_200);
        auto call_9_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffff7);
        auto call_9_7 = sub_9dbcc4(this->ptr_200);
        *(float*)(&local_18) = ((call_9_5 * ((float)((int32_t)(((int32_t)(((int32_t)(call_9_4)))))))) + *(float*)(&local_18));
        *(float*)(&local_24) = ((call_9_7 * ((float)((int32_t)(((int32_t)(((int32_t)(call_9_6)))))))) + *(float*)(&local_24));
        sub_9dd6b0(this->ptr_200, arg1, &local_10, ((call_9_7 * ((float)((int32_t)(((int32_t)(((int32_t)(call_9_6)))))))) + *(float*)(&local_24)), *(float*)(&local_24), ((float)((int32_t)(((int32_t)(((int32_t)(call_9_6))))))));
        auto call_9_9 = sub_154eb48(arg1);
        x0 = (int64_t)(call_9_9);
        return x0;
        // 0x14244a4..0x1424724: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[53] @ 0x1424724 (336 bytes, 84 instructions)
    // strings: ["EA2GemsButtonAvailable","ButtonToggledOff","PastGemsThrottle"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_75c2b8(this);
        std::string sso_0 = "EA2GemsButtonAvailable";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_4_2 = sub_14545dc();
        auto call_4_3 = sub_c5e294();
        auto vcall_4_4 = call_4_3->vfunc_18();
        x0 = (int64_t)(vcall_4_4);
        x21 = (int64_t)(((int32_t)(call_4_2)));
        if ((((int32_t)x20) & 1) != 0) {
            if (((int32_t)x21) >= ((int32_t)x0)) goto loc_1424804;
            auto call_6_1 = sub_c5e294();
            auto vcall_6_2 = call_6_1->vfunc_9();
            x0 = (int64_t)(vcall_6_2);
            goto loc_142481c;
        }
        x0 = (int64_t)((this + 528));
        x1 = (int64_t)("ButtonToggledOff");
        loc_1424810:
        sub_5afa28(x0, x1, 16);
        x0 = 0;
        loc_142481c:
        return (((int32_t)x0) & 1);
        loc_1424804:
        x0 = (int64_t)((this + 528));
        x1 = (int64_t)("PastGemsThrottle");
        goto loc_1424810;
        // 0x1424724..0x1424874: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e9cc8 (36 bytes, 9 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(32)) {
            return *(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x0))) << 3));
        }
        return "unknown";
        // 0x5e9cc8..0x5e9cec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5e9f44 (856 bytes, 214 instructions, role=helper_d3, classCallers=24)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e9f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        local_60 = 0;
        local_50 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea200;
            x24 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_50 | 1));
                if (x23 != 0) goto loc_5e9ff4;
                goto loc_5ea004;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_5e9ff4:
            memcpy@plt(x25, x24, x23);
            loc_5ea004:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea208;
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x23 != 0) goto loc_5ea07c;
                goto loc_5ea08c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_15_1);
            loc_5ea07c:
            memcpy@plt(x24, x22, x23);
            loc_5ea08c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(32)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1b8fd07) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("unknown");
        }
        local_0 = 0;
        local_10 = 0;
        auto call_21_1 = strlen@plt(x22);
        x23 = (int64_t)(call_21_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_5ea130;
                goto loc_5ea140;
            }
            auto call_25_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_25_1);
            loc_5ea130:
            memcpy@plt(x24, x22, x23);
            loc_5ea140:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_27_1 = sub_5ea29c(((int32_t)x21), &local_50, ((int32_t)x20), &local_30, ((int32_t)x19), 0, &local_18);
            x0 = (int64_t)(call_27_1);
            if (((local_0) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_5ea1d0;
                loc_5ea178: // loop header
                if (((local_30) & 1) != 0) goto loc_5ea1e0;
                loc_5ea180: // loop header
                if (((local_50) & 1) != 0) {
                    loc_5ea188: // loop header
                    auto call_31_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_31_1);
                }
                loc_5ea190: // loop header
                return x0;
            }
            auto call_34_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_34_1);
            if (((local_18) & 1) == 0) goto loc_5ea178;
            loc_5ea1d0:
            auto call_35_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_35_1);
            if (((local_30) & 1) == 0) goto loc_5ea180;
            loc_5ea1e0:
            auto call_36_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_36_1);
            if (((local_50) & 1) != 0) goto loc_5ea188;
            goto loc_5ea190;
        }
        throw_length_error_0x5ac64c(sp);
        loc_5ea200:
        throw_length_error_0x5ac64c(&local_50);
        loc_5ea208:
        throw_length_error_0x5ac64c(&local_30);
        // 0x5e9f44..0x5ea29c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 54 basic blocks (3 unwind)
    }

    // helper @ 0x5ea29c (780 bytes, 195 instructions, role=helper_d4, classCallers=26)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ea29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        sub_5ea5a8(&local_48, ((int32_t)(((int32_t)(arg0)))), arg1, ((int32_t)(((int32_t)(arg2)))), arg3);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x19 = (int64_t)(arg7);
        x21 = (int64_t)(arg6);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg6);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5ea4e8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5ea370;
                goto loc_5ea380;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_5ea370:
            memcpy@plt(x22, x21, x20);
            loc_5ea380:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)((sp + 32));
        if ((((int32_t)(*(uint8_t*)(arg7))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg7) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg7);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_5ea4ec;
            x19 = (int64_t)(*(int64_t*)((char*)(arg7) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_5ea3fc;
                goto loc_5ea40c;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_15_1);
            loc_5ea3fc:
            memcpy@plt(x21, x19, x20);
            loc_5ea40c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        sub_d5ef10(&local_48, sp, /* sret_x8= */ &local_38);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_5ea4c0;
            loc_5ea430: // loop header
            if (((local_68) & 1) != 0) goto loc_5ea4d0;
            loc_5ea438: // loop header
            if (((local_50) & 1) != 0) {
                loc_5ea440: // loop header
                operator_delete@plt(local_60);
            }
            loc_5ea448: // loop header
            auto call_23_1 = sub_d0ccc8(local_38);
            x0 = (int64_t)(call_23_1);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                    x9 = (int64_t)(excl_25_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_27_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_27_2);
                }
            }
            return x0;
        }
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_5ea430;
        loc_5ea4c0:
        operator_delete@plt(local_18);
        if (((local_68) & 1) == 0) goto loc_5ea438;
        loc_5ea4d0:
        operator_delete@plt(local_78);
        if (((local_50) & 1) != 0) goto loc_5ea440;
        goto loc_5ea448;
        loc_5ea4e8:
        throw_length_error_0x5ac64c();
        loc_5ea4ec:
        throw_length_error_0x5ac64c();
        // 0x5ea29c..0x5ea5a8: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (3 unwind)
    }

    // helper @ 0x5ea5a8 (380 bytes, 95 instructions, role=helper_d5, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ea5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_5ea6f8;
            x24 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_5ea644;
                goto loc_5ea654;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_5ea644:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_5ea654:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg4);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_5ea700;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_5ea6c8;
                goto loc_5ea6d8;
            }
            auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x24;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_5ea6c8:
            auto call_16_1 = memcpy@plt(x23, x22, x24);
            x0 = (int64_t)(call_16_1);
            loc_5ea6d8:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)x20);
        return x0;
        loc_5ea6f8:
        throw_length_error_0x5ac64c(arg0);
        loc_5ea700:
        throw_length_error_0x5ac64c(x23);
        // 0x5ea5a8..0x5ea724: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5eafdc (20 bytes, 5 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5eafdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(0x1c5f055) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) + 1))))) << 3));
        // 0x5eafdc..0x5eaff0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7eb17c (68 bytes, 17 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb17c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = sub_5ba788((arg0 + 16));
        *(int64_t*)(arg0) = &vtable_PlantXPAwardFulfiller;
        return call_0_1;
        // 0x7eb17c..0x7eb1c0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7f0d2c (24 bytes, 6 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7f0d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg0)) == 33) ? 2 : ((int32_t)((((int32_t)(arg0)) == 32))));
        // 0x7f0d2c..0x7f0d44: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3dde8 (336 bytes, 84 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3dde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_13f7794(arg0);
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20a) = 0;
        *(uint16_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_EASquaredBankButton + 472)), 1, (&vtable_EASquaredBankButton + 520));
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int64_t*)(arg0) = &vtable_EASquaredBankButton;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa3df38);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xd21c60, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa3df38);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0xd21c64, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa3dde8..0xa3df38: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xa3df38 (12 bytes, 3 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3df38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x20a) = 1;
        return;
        // 0xa3df38..0xa3df44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3e2d0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_0x10_vfunc_2_0xa3e2d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredBankButton_vfunc_13_0xa3e07c((this - 16));
        // 0xa3e2d0..0xa3e2d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3ebd8 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3ebd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa3ebd8..0xa3ebf4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0cc04 (76 bytes, 19 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x20)) {
            *(int64_t*)(x8) = *(int64_t*)(x1);
            *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x1) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            }
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 16);
            return x0;
        }
        return sub_d0cd1c((x0 + 16));
        // 0xd0cc04..0xd0cc50: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd0cc50 (120 bytes, 30 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cc50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_d0cca8;
        }
        return x0;
        loc_d0cca8:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0xd0cc50..0xd0ccc8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xd0ccc8 (84 bytes, 21 instructions, role=helper_d5, classCallers=711)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_2();
            x0 = (int64_t)(vcall_1_1);
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x19) {
            do {
                auto vcall_3_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_2();
                x0 = (int64_t)(vcall_3_1);
                x20 = (int64_t)((x20 + 0x10));
            } while (x19 != x20);
        }
        return x0;
        // 0xd0ccc8..0xd0cd1c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd0cd1c (468 bytes, 117 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d0cd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d0cecc;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d0cdc4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d0cdc4:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d0cdcc: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_d0ce4c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d0ce7c;
                }
                if (x22 != x19) goto loc_d0ce4c;
            }
            loc_d0ce9c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d0ce7c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_d0ce4c;
        goto loc_d0ce9c;
        loc_d0cecc:
        x0 = 0;
        goto loc_d0cdcc;
        // 0xd0cd1c..0xd0cef0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xd21c64 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c64..0xd21c68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd5ef10 (3932 bytes, 983 instructions, role=helper_d5, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5ef10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(arg1);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)((call_2_2 + 0x18)) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x30) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x20) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x28) = 0;
        *(int64_t*)(call_2_2) = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        local_b0 = (int64_t)((call_2_2 + 0x18));
        local_b8 = (int64_t)(call_2_2);
        sub_d631c0(&local_b0, (call_2_2 + 0x18), (call_2_2 + 0x18));
        x8 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(vcall_2_1);
        if (((int32_t)(x8)) != 24) {
            if (((int32_t)x8) != 23) {
                if (((int32_t)x8) != 6) goto loc_d5f618;
                auto call_5_1 = operator_new@plt(32);
                *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
                *(int64_t*)(call_5_1) = &vtable_std_shared_ptr_emplace_MapGadgetAwardFulfiller_std_allocator_MapGadgetAwardFulfiller;
                *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
                *(int64_t*)((call_5_1 + 0x18)) = &vtable_MapGadgetAwardFulfiller;
                local_d0 = (int64_t)((call_5_1 + 0x18));
                local_d8 = (int64_t)(call_5_1);
                sub_d634a8(&local_d0, (call_5_1 + 0x18), (call_5_1 + 0x18));
                local_d0 = 0;
                local_d8 = 0;
                *(__int128*)(&local_a0) = *(__int128*)(&local_d0);
                sub_d0cc50(x22, &local_a0);
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                        x9 = (int64_t)(excl_7_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x22);
                    }
                }
                x22 = (int64_t)(local_d8);
                if (x22 != 0) {
                    x8 = (int64_t)((x22 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x22->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x22);
                    }
                }
                auto call_15_1 = operator_new@plt(80);
                *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = 0;
                *(int64_t*)(call_15_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
                sub_1324770((call_15_1 + 24), 0x133d460, *(int32_t*)(arg1), (arg0 + 8), *(int32_t*)((char*)(arg0) + 0x38));
                local_d0 = (int64_t)((call_15_1 + 24));
                local_d8 = (int64_t)(call_15_1);
                sub_d64be8(&local_d0, (call_15_1 + 24), (call_15_1 + 24));
                *(__int128*)(&local_90) = *(__int128*)(&local_d0);
                auto call_15_4 = sub_d0cc04(x22, &local_90);
                x0 = (int64_t)(call_15_4);
                if (x22 == 0) goto loc_d5f6ac;
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                    x9 = (int64_t)(excl_17_1);
                } while (0 != 0);
                goto loc_d5f690;
            }
            auto call_19_1 = operator_new@plt(56);
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = 0;
            *(int64_t*)(call_19_1) = &vtable_std_shared_ptr_emplace_MetaAwardFulfiller_std_allocator_MetaAwardFulfiller;
            *(int64_t*)((call_19_1 + 0x18)) = &vtable_MetaAwardFulfiller;
            *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
            local_50 = (int64_t)((call_19_1 + 0x18));
            local_58 = (int64_t)(call_19_1);
            sub_d63610(&local_50, (call_19_1 + 0x18), (call_19_1 + 0x18));
            sub_dce460(&local_20, (arg1 + 32), /* sret_x8= */ &local_d0);
            auto call_19_4 = GeneralAwardSet_vfunc_8_0x7f0a44(&local_d0);
            x22 = (int64_t)(*(int64_t*)(call_19_4));
            x24 = (int64_t)(*(int64_t*)((char*)(call_19_4) + 0x8));
            if (x22 != x24) {
                do {
                    sub_d5ef10(x22, arg1, /* sret_x8= */ &local_20);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x8 != *(int64_t*)((char*)(x23) + 0x18)) {
                        *(int64_t*)(x8) = local_20;
                        *(int64_t*)((char*)(x8) + 0x8) = local_28;
                        x9 = (int64_t)(local_28);
                        if (x9 != 0) {
                            x8 = (int64_t)((x9 + 8));
                            do {
                                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                                *(volatile uint64_t*)(x8) = (excl_23_1 + 1);
                            } while (0 != 0);
                            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        }
                        *(int64_t*)((char*)(x23) + 0x10) = (x8 + 16);
                        if (x23 != 0) goto loc_d5f208;
                        goto loc_d5f238;
                    }
                    sub_d62fec((x23 + 8), &local_20);
                    if (x23 != 0) {
                        loc_d5f208:
                        x8 = (int64_t)((x23 + 8));
                        do {
                            uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                            x9 = (int64_t)(excl_29_1);
                        } while (0 != 0);
                        if (x9 == 0) {
                            x23->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x23);
                        }
                    }
                    loc_d5f238:
                    x22 = (int64_t)((x22 + 64));
                } while (x22 != x24);
            }
            local_20 = 12;
            local_28 = 0;
            local_30 = 0;
            auto call_33_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
            *(int64_t*)(call_33_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
            sub_1324770((call_33_1 + 24), 0x133d460, *(int32_t*)(arg1), &local_20, *(int32_t*)((char*)(arg0) + 0x38));
            sub_d64be8(&local_c0, (call_33_1 + 24), (call_33_1 + 24));
            *(__int128*)(&local_40) = *(__int128*)(&local_c0);
            sub_d0cc04(x22, &local_40);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_10 = (int64_t)(local_50);
            x0 = (int64_t)(local_b0);
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_42_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_42_1 + 1);
                } while (0 != 0);
            }
            auto call_43_1 = sub_d0cc50(x0, &local_10);
            x0 = (int64_t)(call_43_1);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                loc_d5f354: // loop header
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
                if (0 != 0) goto loc_d5f354;
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_47_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_47_2);
                }
            }
            local_d0 = (int64_t)(&vtable_GeneralAwardSet);
            x22 = (int64_t)(local_d8);
            if (x22 == 0) goto loc_d5f674;
            x23 = (int64_t)(local_e0);
            if (x23 == x22) goto loc_d5f668;
            loc_d5f3a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
            }
            x24 = (int64_t)((x23 - 64));
            if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
            }
            x23 = (int64_t)(x24);
            if (x22 != x23) goto loc_d5f3a4;
            x0 = (int64_t)(local_d8);
            goto loc_d5f66c;
        }
        auto call_56_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = 0;
        *(int64_t*)(call_56_1) = &vtable_std_shared_ptr_emplace_PlantXPAwardFulfiller_std_allocator_PlantXPAwardFulfiller;
        sub_7eb17c((call_56_1 + 24), arg0);
        local_d0 = (int64_t)((call_56_1 + 24));
        local_d8 = (int64_t)(call_56_1);
        sub_d6350c(&local_d0, (call_56_1 + 24), (call_56_1 + 24));
        local_d0 = 0;
        local_d8 = 0;
        *(__int128*)(&local_80) = *(__int128*)(&local_d0);
        sub_d0cc50(x22, &local_80);
        x23 = (int64_t)(call_56_1);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f448: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_d5f448;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_d8);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f480: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_d5f480;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_d0 = 0;
        local_d8 = 0;
        local_d0 = 14;
        local_e0 = 0;
        auto call_66_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
        *(int64_t*)(call_66_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_66_1 + 24), 0x133d460, *(int32_t*)(arg1), &local_d0, *(int32_t*)((arg0 + 56)));
        sub_d64be8(&local_20, (call_66_1 + 24), (call_66_1 + 24));
        *(__int128*)(&local_70) = *(__int128*)(&local_20);
        sub_d0cc04(x23, &local_70);
        x22 = (int64_t)((arg0 + 56));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d5f54c: // loop header
            uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
            x9 = (int64_t)(excl_68_1);
            if (0 != 0) goto loc_d5f54c;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_20 = 0xa25d24;
        auto call_73_1 = sub_5e9cc8(*(int32_t*)(arg1));
        local_c0 = (int64_t)(call_73_1);
        if (((int32_t)(*(int32_t*)(arg1))) == 12) {
            auto v74_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? (arg1 + 9) : *(int64_t*)((char*)(arg1) + 0x18));
            local_c0 = (int64_t)(v74_1);
        }
        sub_d64ccc(&local_20, &local_c0, (arg0 + 8), x22, (arg1 + 32), /* sret_x8= */ &local_d0);
        *(__int128*)(&local_60) = *(__int128*)(&local_d0);
        auto call_75_2 = sub_d0cc04(x23, &local_60);
        x0 = (int64_t)(call_75_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f604: // loop header
            uint64_t excl_77_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_77_1 - 1);
            x9 = (int64_t)(excl_77_1);
            if (0 != 0) goto loc_d5f604;
            loc_d5f690:
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_90_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_90_2);
            }
        }
        loc_d5f6ac:
        if (((int32_t)(*(int32_t*)(arg1))) == 10) {
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x8 = (int64_t)((arg1 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_d0) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d5f9c8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_d0 | 1));
                    if (x22 != 0) goto loc_d5f730;
                    goto loc_d5f740;
                }
                auto call_98_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x22);
                local_e0 = (int64_t)(call_98_1);
                local_d0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_98_1);
                loc_d5f730:
                memcpy@plt(x23, x21, x22);
                loc_d5f740:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_101_1 = sub_5eafdc(*(int32_t*)(arg0));
            *(int64_t*)(((char*)(&local_d0) + 24)) = 0;
            *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_d0) + 24)) + 0x10) = 0;
            auto call_101_2 = strlen@plt(call_101_1, /* sret_x8= */ &local_d0);
            x21 = (int64_t)(call_101_1);
            x22 = (int64_t)(call_101_2);
            x23 = (int64_t)(((char*)(&local_d0) + 24));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d5f9c0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x23 + 1));
                if (x22 != 0) goto loc_d5f7b0;
                goto loc_d5f7c0;
            }
            auto call_105_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_f8 = (int64_t)(call_105_1);
            local_e8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_105_1);
            loc_d5f7b0:
            memcpy@plt(x23, x21, x22);
            loc_d5f7c0:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 0;
            x0 = (int64_t)(((char*)(&local_d0) + 48));
            x8 = (int64_t)((arg0 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d5f9d0;
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_100 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_d5f840;
                    goto loc_d5f850;
                }
                auto call_113_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_108 = (int64_t)(x21);
                local_110 = (int64_t)(call_113_1);
                local_100 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_113_1);
                loc_d5f840:
                memcpy@plt(x23, x22, x21);
                loc_d5f850:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_116_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_116_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_116_1) + 0x10) = 0;
            *(int64_t*)(call_116_1) = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
            sub_1324c70((call_116_1 + 24), 0x133d464, &local_d0);
            sub_d63970(&local_20, (call_116_1 + 24), (call_116_1 + 24));
            local_20 = 0;
            local_28 = 0;
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
            auto call_116_4 = sub_d0cc04(arg0, sp);
            x0 = (int64_t)(call_116_4);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                loc_d5f8d0: // loop header
                uint64_t excl_118_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_118_1 - 1);
                x9 = (int64_t)(excl_118_1);
                if (0 != 0) goto loc_d5f8d0;
                if (x9 == 0) {
                    arg0->vfunc_2();
                    auto call_120_2 = std_shared_weak_count_release_weak@plt(arg0);
                    x0 = (int64_t)(call_120_2);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                loc_d5f908: // loop header
                uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
                x9 = (int64_t)(excl_123_1);
                if (0 != 0) goto loc_d5f908;
                if (x9 == 0) goto loc_d5f978;
            }
            if (((local_100) & 1) != 0) goto loc_d5f998;
            loc_d5f924: // loop header
            if (((local_e8) & 1) != 0) goto loc_d5f9a8;
            loc_d5f92c: // loop header
            if (((local_d0) & 1) != 0) {
                loc_d5f934: // loop header
                auto call_128_1 = operator_delete@plt(local_e0);
                x0 = (int64_t)(call_128_1);
            }
        }
        loc_d5f93c: // loop header
        local_b0 = 0;
        local_b8 = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&local_b0);
        loc_d5f948:
        return x0;
        loc_d5f618:
        auto call_79_1 = sub_d5fff0(x22, arg0, arg1, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_79_1);
        if (sret_x8 != 0) {
            x8 = (int64_t)((sret_x8 + 8));
            loc_d5f638: // loop header
            uint64_t excl_81_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_81_1 - 1);
            x9 = (int64_t)(excl_81_1);
            if (0 != 0) goto loc_d5f638;
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_83_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_83_2);
            }
        }
        goto loc_d5f948;
        loc_d5f668:
        x0 = (int64_t)(x22);
        loc_d5f66c:
        local_e0 = (int64_t)(x22);
        auto call_85_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_85_1);
        loc_d5f674:
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d5f680: // loop header
            uint64_t excl_88_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_88_1 - 1);
            x9 = (int64_t)(excl_88_1);
            if (0 != 0) goto loc_d5f680;
            goto loc_d5f690;
        }
        goto loc_d5f6ac;
        loc_d5f978:
        arg0->vfunc_2();
        auto call_132_2 = std_shared_weak_count_release_weak@plt(arg0);
        x0 = (int64_t)(call_132_2);
        if (((local_100) & 1) == 0) goto loc_d5f924;
        loc_d5f998:
        auto call_133_1 = operator_delete@plt(local_110);
        x0 = (int64_t)(call_133_1);
        if (((local_e8) & 1) == 0) goto loc_d5f92c;
        loc_d5f9a8:
        auto call_134_1 = operator_delete@plt(local_f8);
        x0 = (int64_t)(call_134_1);
        if (((local_d0) & 1) != 0) goto loc_d5f934;
        goto loc_d5f93c;
        loc_d5f9c0:
        throw_length_error_0x5ac64c(x23);
        loc_d5f9c8:
        throw_length_error_0x5ac64c(&local_d0);
        loc_d5f9d0:
        throw_length_error_0x5ac64c();
        // 0xd5ef10..0xd5fe6c: 983 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 54 stack-frame save/restore/adjust; 255 basic blocks (25 unwind)
    }

    // helper @ 0xd5fff0 (12172 bytes, 3043 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5fff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_170 = 0, local_180 = 0, local_190 = 0, local_1a0 = 0, local_1b0 = 0, local_1c0 = 0, local_1d0 = 0, local_1e0 = 0, local_1f0 = 0, local_20 = 0, local_200 = 0, local_210 = 0, local_220 = 0, local_230 = 0, local_240 = 0, local_250 = 0, local_260 = 0, local_270 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m88 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        local_m78 = (int64_t)(arg0);
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_AwardGranter_std_allocator_AwardGranter;
        *(int64_t*)(sret_x8) = (call_0_1 + 0x18);
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_1;
        sub_d631c0(sret_x8, (call_0_1 + 0x18), (call_0_1 + 0x18));
        x0 = (int64_t)(*(int32_t*)(arg1));
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) - 3));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 3)))) <= (uint64_t)(31)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf0d08) + (x8 << 2)) + g_data_0x1bf0d08)))))) { // jump table @ 0x1bf0d08
                case 0: goto loc_d6112c;
                case 1: case 3: case 4: case 5: case 6: case 7: case 13: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: goto loc_d61e7c;
                case 2: goto loc_d609ac;
                case 8: goto loc_d612a0;
                case 9: goto loc_d60edc;
                case 10: goto loc_d605dc;
                case 11: goto loc_d60b0c;
                case 12: goto loc_d614f0;
                case 14: goto loc_d61650;
                case 17: goto loc_d619b0;
                case 24: goto loc_d61760;
                case 25: goto loc_d6038c;
                case 26: goto loc_d60c8c;
                case 27: goto loc_d6075c;
                case 28: case 29: case 30: goto loc_d60090;
                case 31: goto loc_d61c14;
                default: goto loc_d61e7c;
            }
            loc_d6112c:
            sub_104053c((arg1 + 8), /* sret_x8= */ &local_30);
            sub_d63cc4(&local_m78, arg1, &local_30, /* sret_x8= */ &local_m60);
            local_m60 = 0;
            local_m58 = 0;
            *(__int128*)(&local_260) = *(__int128*)(&local_m60);
            sub_d0cc50(*(int64_t*)(sret_x8), &local_260);
            x22 = (int64_t)((arg1 + 8));
            x23 = (int64_t)(*(int64_t*)(sret_x8));
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_169_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_169_1 - 1);
                    x9 = (int64_t)(excl_169_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            x23 = (int64_t)(local_m58);
            if (x23 != 0) {
                x8 = (int64_t)((x23 + 8));
                do {
                    uint64_t excl_174_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_174_1 - 1);
                    x9 = (int64_t)(excl_174_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x23->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x23);
                }
            }
            auto call_177_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_177_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_177_1) + 0x10) = 0;
            *(int64_t*)(call_177_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
            sub_1324770((call_177_1 + 24), 0x133d460, *(int32_t*)(arg2), x22, *(int32_t*)((char*)(arg1) + 0x38));
            local_m60 = (int64_t)((call_177_1 + 24));
            local_m58 = (int64_t)(call_177_1);
            sub_d64be8(&local_m60, (call_177_1 + 24), (call_177_1 + 24));
            *(__int128*)(&local_250) = *(__int128*)(&local_m60);
            auto call_177_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_250);
            x0 = (int64_t)(call_177_4);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_179_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_179_1 - 1);
                    x9 = (int64_t)(excl_179_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_181_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_181_2);
                }
            }
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_184_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_184_1 - 1);
                    x9 = (int64_t)(excl_184_1);
                } while (0 != 0);
                loc_d61e60:
                if (x9 == 0) {
                    x22->vfunc_2();
                    auto call_304_2 = std_shared_weak_count_release_weak@plt(x22);
                    x0 = (int64_t)(call_304_2);
                }
            }
        }
        loc_d61e7c: // loop header
        if (((int32_t)(*(int32_t*)(arg2))) == 10) {
            local_m58 = 0;
            local_m50 = 0;
            local_m60 = 0;
            x8 = (int64_t)((arg2 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_m50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_m60) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622f0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m60 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((&local_m60 | 1));
                    if (x22 != 0) goto loc_d61f00;
                    goto loc_d61f10;
                }
                auto call_312_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m58 = (int64_t)(x22);
                local_m50 = (int64_t)(call_312_1);
                local_m60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_312_1);
                loc_d61f00:
                memcpy@plt(x23, x21, x22);
                loc_d61f10:
                *(uint8_t*)((char*)(x23) + x22) = 0;
            }
            auto call_315_1 = sub_5eafdc(*(int32_t*)(arg1));
            *(int64_t*)(((char*)(&local_m60) + 24)) = 0;
            *(int64_t*)((char*)(((char*)(&local_m60) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_m60) + 24)) + 0x10) = 0;
            auto call_315_2 = strlen@plt(call_315_1, /* sret_x8= */ &local_m60);
            x21 = (int64_t)(call_315_1);
            x22 = (int64_t)(call_315_2);
            x23 = (int64_t)(((char*)(&local_m60) + 24));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622e8;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_m48 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((x23 + 1));
                if (x22 != 0) goto loc_d61f80;
                goto loc_d61f90;
            }
            auto call_319_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_m40 = (int64_t)(x22);
            local_m38 = (int64_t)(call_319_1);
            local_m48 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_319_1);
            loc_d61f80:
            memcpy@plt(x23, x21, x22);
            loc_d61f90:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            local_m28 = 0;
            local_m20 = 0;
            local_m30 = 0;
            x0 = (int64_t)(((char*)(&local_m60) + 48));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_d622f8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_m30 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_d62010;
                    goto loc_d62020;
                }
                auto call_327_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_m28 = (int64_t)(x21);
                local_m20 = (int64_t)(call_327_1);
                local_m30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_327_1);
                loc_d62010:
                memcpy@plt(x23, x22, x21);
                loc_d62020:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_330_1 = operator_new@plt(120);
            *(int64_t*)((char*)(call_330_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_330_1) + 0x10) = 0;
            *(int64_t*)(call_330_1) = &vtable_std_shared_ptr_emplace_EpicQuestRewardedBroadcaster_std_allocator_EpicQuestRewardedBroadcaster;
            sub_1324c70((call_330_1 + 24), 0x133d464, &local_m60);
            sub_d63970(&local_30, (call_330_1 + 24), (call_330_1 + 24));
            local_30 = 0;
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
            auto call_330_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_10);
            x0 = (int64_t)(call_330_4);
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_332_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_332_1 - 1);
                    x9 = (int64_t)(excl_332_1);
                } while (0 != 0);
                if (x9 == 0) {
                    sret_x8->vfunc_2();
                    auto call_334_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                    x0 = (int64_t)(call_334_2);
                }
            }
            if (sret_x8 != 0) {
                x8 = (int64_t)((sret_x8 + 8));
                do {
                    uint64_t excl_337_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_337_1 - 1);
                    x9 = (int64_t)(excl_337_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_d6213c;
            }
            if (((local_m30) & 1) != 0) goto loc_d6215c;
            loc_d620f4: // loop header
            if (((local_m48) & 1) != 0) goto loc_d6216c;
            loc_d620fc: // loop header
            if (((local_m60) & 1) != 0) {
                loc_d62104: // loop header
                auto call_342_1 = operator_delete@plt(local_m50);
                x0 = (int64_t)(call_342_1);
            }
        }
        loc_d6210c: // loop header
        return x0;
        loc_d60090:
        auto call_2_1 = sub_7f0d2c();
        auto call_2_2 = operator_new@plt(104);
        *(int64_t*)((char*)(call_2_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_2) + 0x10) = 0;
        *(int64_t*)(call_2_2) = &vtable_std_shared_ptr_emplace_EventEnergyAwardFulfiller_std_allocator_EventEnergyAwardFulfiller;
        *(int64_t*)((call_2_2 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)((call_2_2 + 0x18)) + 0x8) = local_m78;
        sub_5ba788(((call_2_2 + 0x18) + 16), arg1);
        local_m60 = (int64_t)((call_2_2 + 0x18));
        local_m58 = (int64_t)(call_2_2);
        *(int64_t*)((char*)(call_2_2) + 0x18) = &vtable_EventEnergyAwardFulfiller;
        sub_d64ae4(&local_m60, (call_2_2 + 0x18), (call_2_2 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_60);
        x22 = (int64_t)(((int32_t)(call_2_1)));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        x23 = (int64_t)(local_m58);
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        sub_14d5764("event energy %d track %d", *(int32_t*)((char*)(arg1) + 0x38), (((int32_t)x22) + 1), /* sret_x8= */ &local_m60);
        auto call_12_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_12_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_12_2) + 0x10) = 0;
        *(int64_t*)(call_12_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_12_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((char*)(arg1) + 0x38));
        sub_d64be8(&local_30, (call_12_2 + 24), (call_12_2 + 24));
        *(__int128*)(&local_50) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_50);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60220: // loop header
            uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
            x9 = (int64_t)(excl_14_1);
            if (0 != 0) goto loc_d60220;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        sub_5ba788(&local_m60, arg1);
        sub_14d5764("%d", ((int32_t)x22), /* sret_x8= */ &local_30);
        x22 = (int64_t)(((char*)(&local_m60) + 8));
        if (((local_m58) & 1) == 0) {
            local_m58 = 0;
        } else {
            *(uint8_t*)(local_m48) = 0;
            local_m50 = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = local_40;
        *(__int128*)(x22) = *(__int128*)(&local_30);
        local_m68 = 0xa25d10;
        auto call_22_2 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m70 = (int64_t)(call_22_2);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v23_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m70 = (int64_t)(v23_1);
        }
        sub_d64ccc(&local_m68, &local_m70, x22, ((char*)(&local_m60) + 56), (arg2 + 32), /* sret_x8= */ &local_30);
        *(__int128*)(&local_20) = *(__int128*)(&local_30);
        auto call_24_2 = sub_d0cc04(x23, &local_20);
        x0 = (int64_t)(call_24_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6033c: // loop header
            uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
            x9 = (int64_t)(excl_26_1);
            if (0 != 0) goto loc_d6033c;
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_28_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_28_2);
            }
        }
        if (((local_m40) & 1) != 0) {
            auto call_30_1 = operator_delete@plt(local_m30);
            x0 = (int64_t)(call_30_1);
        }
        if (((local_m58) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_m48);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_d61e7c;
        loc_d6038c:
        auto call_33_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_33_1) + 0x10) = 0;
        *(int64_t*)(call_33_1) = &vtable_std_shared_ptr_emplace_MintsAwardFulfiller_std_allocator_MintsAwardFulfiller;
        *(int64_t*)((call_33_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_33_1) + 0x20) = x22;
        sub_5ba788((call_33_1 + 40), arg1);
        local_m60 = (int64_t)((call_33_1 + 0x18));
        local_m58 = (int64_t)(call_33_1);
        *(int64_t*)((char*)(call_33_1) + 0x18) = &vtable_MintsAwardFulfiller;
        sub_d646d4(&local_m60, (call_33_1 + 0x18), (call_33_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_120) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_120);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6041c: // loop header
            uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
            x9 = (int64_t)(excl_35_1);
            if (0 != 0) goto loc_d6041c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60454: // loop header
            uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
            x9 = (int64_t)(excl_40_1);
            if (0 != 0) goto loc_d60454;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("mints %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_43_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_43_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_43_2) + 0x10) = 0;
        *(int64_t*)(call_43_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_43_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_43_2 + 24), (call_43_2 + 24));
        *(__int128*)(&local_110) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_110);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60510: // loop header
            uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
            x9 = (int64_t)(excl_45_1);
            if (0 != 0) goto loc_d60510;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d04;
        auto call_50_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_50_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v51_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v51_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_100) = *(__int128*)(&local_m60);
        auto call_52_2 = sub_d0cc04(x23, &local_100);
        x0 = (int64_t)(call_52_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d605c8: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
            x9 = (int64_t)(excl_54_1);
            if (0 != 0) goto loc_d605c8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d605dc:
        auto call_56_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_56_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_56_1) + 0x10) = 0;
        *(int64_t*)(call_56_1) = &vtable_std_shared_ptr_emplace_PowerUpAwardFulfiller_std_allocator_PowerUpAwardFulfiller;
        *(int64_t*)((call_56_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_56_1) + 0x20) = x22;
        sub_5ba788((call_56_1 + 40), arg1);
        local_m60 = (int64_t)((call_56_1 + 0x18));
        local_m58 = (int64_t)(call_56_1);
        *(int64_t*)((char*)(call_56_1) + 0x18) = &vtable_PowerUpAwardFulfiller;
        sub_d641c0(&local_m60, (call_56_1 + 0x18), (call_56_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1e0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1e0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6066c: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_d6066c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d606a4: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_d606a4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_66_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_66_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_66_1) + 0x10) = 0;
        *(int64_t*)(call_66_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_66_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_66_1 + 24));
        local_m58 = (int64_t)(call_66_1);
        sub_d64be8(&local_m60, (call_66_1 + 24), (call_66_1 + 24));
        *(__int128*)(&local_1d0) = *(__int128*)(&local_m60);
        auto call_66_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_1d0);
        x0 = (int64_t)(call_66_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60748: // loop header
            uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
            x9 = (int64_t)(excl_68_1);
            if (0 != 0) goto loc_d60748;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d6075c:
        auto call_70_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_70_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
        *(int64_t*)(call_70_1) = &vtable_std_shared_ptr_emplace_PennyFuelAwardFulfiller_std_allocator_PennyFuelAwardFulfiller;
        *(int64_t*)((call_70_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_70_1) + 0x20) = x22;
        sub_5ba788((call_70_1 + 40), arg1);
        local_m60 = (int64_t)((call_70_1 + 0x18));
        local_m58 = (int64_t)(call_70_1);
        *(int64_t*)((char*)(call_70_1) + 0x18) = &vtable_PennyFuelAwardFulfiller;
        sub_d648dc(&local_m60, (call_70_1 + 0x18), (call_70_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_c0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_c0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d607ec: // loop header
            uint64_t excl_72_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_72_1 - 1);
            x9 = (int64_t)(excl_72_1);
            if (0 != 0) goto loc_d607ec;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60824: // loop header
            uint64_t excl_77_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_77_1 - 1);
            x9 = (int64_t)(excl_77_1);
            if (0 != 0) goto loc_d60824;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("penny fuel %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_80_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_80_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_80_2) + 0x10) = 0;
        *(int64_t*)(call_80_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_80_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_80_2 + 24), (call_80_2 + 24));
        *(__int128*)(&local_b0) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_b0);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d608e0: // loop header
            uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
            x9 = (int64_t)(excl_82_1);
            if (0 != 0) goto loc_d608e0;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d0c;
        auto call_87_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_87_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v88_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v88_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_a0) = *(__int128*)(&local_m60);
        auto call_89_2 = sub_d0cc04(x23, &local_a0);
        x0 = (int64_t)(call_89_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60998: // loop header
            uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
            x9 = (int64_t)(excl_91_1);
            if (0 != 0) goto loc_d60998;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d609ac:
        auto call_93_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_93_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_93_1) + 0x10) = 0;
        *(int64_t*)(call_93_1) = &vtable_std_shared_ptr_emplace_UpgradeAwardFulfiller_std_allocator_UpgradeAwardFulfiller;
        sub_113a814((call_93_1 + 24), x22, arg1);
        local_m60 = (int64_t)((call_93_1 + 24));
        local_m58 = (int64_t)(call_93_1);
        sub_d63abc(&local_m60, (call_93_1 + 24), (call_93_1 + 24));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_m90) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_m90);
        x22 = (int64_t)(local_m88);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60a1c: // loop header
            uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
            x9 = (int64_t)(excl_95_1);
            if (0 != 0) goto loc_d60a1c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60a54: // loop header
            uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
            x9 = (int64_t)(excl_100_1);
            if (0 != 0) goto loc_d60a54;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_103_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_103_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_103_1) + 0x10) = 0;
        *(int64_t*)(call_103_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_103_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_103_1 + 24));
        local_m58 = (int64_t)(call_103_1);
        sub_d64be8(&local_m60, (call_103_1 + 24), (call_103_1 + 24));
        *(__int128*)(&local_ma0) = *(__int128*)(&local_m60);
        auto call_103_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_ma0);
        x0 = (int64_t)(call_103_4);
        x22 = (int64_t)(local_m98);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60af8: // loop header
            uint64_t excl_105_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_105_1 - 1);
            x9 = (int64_t)(excl_105_1);
            if (0 != 0) goto loc_d60af8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60b0c:
        auto call_107_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_107_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_107_1) + 0x10) = 0;
        *(int64_t*)(call_107_1) = &vtable_std_shared_ptr_emplace_KeyAwardFulfiller_std_allocator_KeyAwardFulfiller;
        *(int64_t*)((call_107_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_107_1) + 0x20) = x22;
        sub_5ba788((call_107_1 + 40), arg1);
        local_m60 = (int64_t)((call_107_1 + 0x18));
        local_m58 = (int64_t)(call_107_1);
        *(int64_t*)((char*)(call_107_1) + 0x18) = &vtable_KeyAwardFulfiller;
        sub_d642c4(&local_m60, (call_107_1 + 0x18), (call_107_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1c0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1c0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60b9c: // loop header
            uint64_t excl_109_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_109_1 - 1);
            x9 = (int64_t)(excl_109_1);
            if (0 != 0) goto loc_d60b9c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60bd4: // loop header
            uint64_t excl_114_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_114_1 - 1);
            x9 = (int64_t)(excl_114_1);
            if (0 != 0) goto loc_d60bd4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_117_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_117_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_117_1) + 0x10) = 0;
        *(int64_t*)(call_117_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_117_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_117_1 + 24));
        local_m58 = (int64_t)(call_117_1);
        sub_d64be8(&local_m60, (call_117_1 + 24), (call_117_1 + 24));
        *(__int128*)(&local_1b0) = *(__int128*)(&local_m60);
        auto call_117_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_1b0);
        x0 = (int64_t)(call_117_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60c78: // loop header
            uint64_t excl_119_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_119_1 - 1);
            x9 = (int64_t)(excl_119_1);
            if (0 != 0) goto loc_d60c78;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60c8c:
        auto call_121_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_121_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_121_1) + 0x10) = 0;
        *(int64_t*)(call_121_1) = &vtable_std_shared_ptr_emplace_SeasonCrownsAwardFulfiller_std_allocator_SeasonCrownsAwardFulfiller;
        *(int64_t*)((call_121_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_121_1) + 0x20) = x22;
        sub_5ba788((call_121_1 + 40), arg1);
        local_m60 = (int64_t)((call_121_1 + 0x18));
        local_m58 = (int64_t)(call_121_1);
        *(int64_t*)((char*)(call_121_1) + 0x18) = &vtable_SeasonCrownsAwardFulfiller;
        sub_d647d8(&local_m60, (call_121_1 + 0x18), (call_121_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_f0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_f0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60d1c: // loop header
            uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
            x9 = (int64_t)(excl_123_1);
            if (0 != 0) goto loc_d60d1c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60d54: // loop header
            uint64_t excl_128_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_128_1 - 1);
            x9 = (int64_t)(excl_128_1);
            if (0 != 0) goto loc_d60d54;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("season progress %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_131_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_131_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_131_2) + 0x10) = 0;
        *(int64_t*)(call_131_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_131_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_131_2 + 24), (call_131_2 + 24));
        *(__int128*)(&local_e0) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_e0);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d60e10: // loop header
            uint64_t excl_133_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_133_1 - 1);
            x9 = (int64_t)(excl_133_1);
            if (0 != 0) goto loc_d60e10;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d08;
        auto call_138_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_138_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v139_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v139_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_d0) = *(__int128*)(&local_m60);
        auto call_140_2 = sub_d0cc04(x23, &local_d0);
        x0 = (int64_t)(call_140_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60ec8: // loop header
            uint64_t excl_142_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_142_1 - 1);
            x9 = (int64_t)(excl_142_1);
            if (0 != 0) goto loc_d60ec8;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d60edc:
        auto call_144_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_144_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_144_1) + 0x10) = 0;
        *(int64_t*)(call_144_1) = &vtable_std_shared_ptr_emplace_GemsAwardFulfiller_std_allocator_GemsAwardFulfiller;
        *(int64_t*)((call_144_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_144_1) + 0x20) = x22;
        sub_5ba788((call_144_1 + 40), arg1);
        local_m60 = (int64_t)((call_144_1 + 0x18));
        local_m58 = (int64_t)(call_144_1);
        *(int64_t*)((char*)(call_144_1) + 0x18) = &vtable_GemsAwardFulfiller;
        sub_d640bc(&local_m60, (call_144_1 + 0x18), (call_144_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_210) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_210);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60f6c: // loop header
            uint64_t excl_146_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_146_1 - 1);
            x9 = (int64_t)(excl_146_1);
            if (0 != 0) goto loc_d60f6c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d60fa4: // loop header
            uint64_t excl_151_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_151_1 - 1);
            x9 = (int64_t)(excl_151_1);
            if (0 != 0) goto loc_d60fa4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("gems %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_154_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_154_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_154_2) + 0x10) = 0;
        *(int64_t*)(call_154_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_154_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_154_2 + 24), (call_154_2 + 24));
        *(__int128*)(&local_200) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_200);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61060: // loop header
            uint64_t excl_156_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_156_1 - 1);
            x9 = (int64_t)(excl_156_1);
            if (0 != 0) goto loc_d61060;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d00;
        auto call_161_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_161_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v162_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v162_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_1f0) = *(__int128*)(&local_m60);
        auto call_163_2 = sub_d0cc04(x23, &local_1f0);
        x0 = (int64_t)(call_163_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61118: // loop header
            uint64_t excl_165_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_165_1 - 1);
            x9 = (int64_t)(excl_165_1);
            if (0 != 0) goto loc_d61118;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d612a0:
        auto call_186_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_186_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_186_1) + 0x10) = 0;
        *(int64_t*)(call_186_1) = &vtable_std_shared_ptr_emplace_CoinsAwardFulfiller_std_allocator_CoinsAwardFulfiller;
        *(int64_t*)((call_186_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_186_1) + 0x20) = x22;
        sub_5ba788((call_186_1 + 40), arg1);
        local_m60 = (int64_t)((call_186_1 + 0x18));
        local_m58 = (int64_t)(call_186_1);
        *(int64_t*)((char*)(call_186_1) + 0x18) = &vtable_CoinsAwardFulfiller;
        sub_d63fb8(&local_m60, (call_186_1 + 0x18), (call_186_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_240) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_240);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61330: // loop header
            uint64_t excl_188_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_188_1 - 1);
            x9 = (int64_t)(excl_188_1);
            if (0 != 0) goto loc_d61330;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61368: // loop header
            uint64_t excl_193_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_193_1 - 1);
            x9 = (int64_t)(excl_193_1);
            if (0 != 0) goto loc_d61368;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("coins %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_196_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_196_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_196_2) + 0x10) = 0;
        *(int64_t*)(call_196_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_196_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_196_2 + 24), (call_196_2 + 24));
        *(__int128*)(&local_230) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_230);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61424: // loop header
            uint64_t excl_198_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_198_1 - 1);
            x9 = (int64_t)(excl_198_1);
            if (0 != 0) goto loc_d61424;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25cfc;
        auto call_203_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_203_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v204_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v204_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_220) = *(__int128*)(&local_m60);
        auto call_205_2 = sub_d0cc04(x23, &local_220);
        x0 = (int64_t)(call_205_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d614dc: // loop header
            uint64_t excl_207_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_207_1 - 1);
            x9 = (int64_t)(excl_207_1);
            if (0 != 0) goto loc_d614dc;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d614f0:
        auto call_209_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_209_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_209_1) + 0x10) = 0;
        *(int64_t*)(call_209_1) = &vtable_std_shared_ptr_emplace_GameFeatureAwardFulfiller_std_allocator_GameFeatureAwardFulfiller;
        sub_113a5ec((call_209_1 + 24), x22, arg1);
        local_m60 = (int64_t)((call_209_1 + 24));
        local_m58 = (int64_t)(call_209_1);
        sub_d63bc0(&local_m60, (call_209_1 + 24), (call_209_1 + 24));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_mb0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_mb0);
        x22 = (int64_t)(local_ma8);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61560: // loop header
            uint64_t excl_211_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_211_1 - 1);
            x9 = (int64_t)(excl_211_1);
            if (0 != 0) goto loc_d61560;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61598: // loop header
            uint64_t excl_216_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_216_1 - 1);
            x9 = (int64_t)(excl_216_1);
            if (0 != 0) goto loc_d61598;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto call_219_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_219_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_219_1) + 0x10) = 0;
        *(int64_t*)(call_219_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_219_1 + 24), 0x133d460, *(int32_t*)(arg2), (arg1 + 8), *(int32_t*)((char*)(arg1) + 0x38));
        local_m60 = (int64_t)((call_219_1 + 24));
        local_m58 = (int64_t)(call_219_1);
        sub_d64be8(&local_m60, (call_219_1 + 24), (call_219_1 + 24));
        *(__int128*)(&local_270) = *(__int128*)(&local_m60);
        auto call_219_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_270);
        x0 = (int64_t)(call_219_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6163c: // loop header
            uint64_t excl_221_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_221_1 - 1);
            x9 = (int64_t)(excl_221_1);
            if (0 != 0) goto loc_d6163c;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d61650:
        auto call_223_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_223_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_223_1) + 0x10) = 0;
        *(int64_t*)(call_223_1) = &vtable_std_shared_ptr_emplace_CostumeAwardFulfiller_std_allocator_CostumeAwardFulfiller;
        *(int64_t*)((call_223_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_223_1) + 0x20) = x22;
        sub_5ba788((call_223_1 + 40), arg1);
        local_m60 = (int64_t)((call_223_1 + 0x18));
        local_m58 = (int64_t)(call_223_1);
        *(int64_t*)((char*)(call_223_1) + 0x18) = &vtable_CostumeAwardFulfiller;
        sub_d643c8(&local_m60, (call_223_1 + 0x18), (call_223_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_1a0) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_1a0);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d616e0: // loop header
            uint64_t excl_225_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_225_1 - 1);
            x9 = (int64_t)(excl_225_1);
            if (0 != 0) goto loc_d616e0;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61718: // loop header
            uint64_t excl_230_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_230_1 - 1);
            x9 = (int64_t)(excl_230_1);
            if (0 != 0) goto loc_d61718;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m60 = -1;
        x22 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            x0 = (int64_t)((x22 + 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        }
        sub_14d0ec8(x0, &local_m60);
        auto call_350_2 = sub_14a0984(local_m60);
        if (call_350_2 != 0) {
            sub_14a00d4(/* sret_x8= */ &local_m60);
        } else {
            local_m58 = 0;
            local_m50 = 0;
            local_m60 = 0;
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                local_m50 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                *(__int128*)(&local_m60) = *(__int128*)(x22);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d622fc;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_m60 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_m60 | 1));
                    if (x22 != 0) goto loc_d62218;
                    goto loc_d62228;
                }
                auto call_358_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_m58 = (int64_t)(x22);
                local_m50 = (int64_t)(call_358_1);
                local_m60 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_358_1);
                loc_d62218:
                memcpy@plt(x24, x23, x22);
                loc_d62228:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
        }
        auto call_361_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_361_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_361_1) + 0x10) = 0;
        *(int64_t*)(call_361_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_361_1 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((char*)(arg1) + 0x38));
        sub_d64be8(&local_30, (call_361_1 + 24), (call_361_1 + 24));
        *(__int128*)(&local_190) = *(__int128*)(&local_30);
        auto call_361_4 = sub_d0cc04(*(int64_t*)(sret_x8), &local_190);
        x0 = (int64_t)(call_361_4);
        x22 = (int64_t)(*(int64_t*)(sret_x8));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d622a4: // loop header
            uint64_t excl_363_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_363_1 - 1);
            x9 = (int64_t)(excl_363_1);
            if (0 != 0) goto loc_d622a4;
            if (x9 == 0) {
                x22->vfunc_2();
                auto call_365_2 = std_shared_weak_count_release_weak@plt(x22);
                x0 = (int64_t)(call_365_2);
            }
        }
        if (((local_m60) & 1) == 0) goto loc_d61e7c;
        auto call_367_1 = operator_delete@plt(local_m50);
        x0 = (int64_t)(call_367_1);
        goto loc_d61e7c;
        loc_d61760:
        auto call_235_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_235_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_235_1) + 0x10) = 0;
        *(int64_t*)(call_235_1) = &vtable_std_shared_ptr_emplace_TicketsAwardFulfiller_std_allocator_TicketsAwardFulfiller;
        *(int64_t*)((call_235_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_235_1) + 0x20) = x22;
        sub_5ba788((call_235_1 + 40), arg1);
        local_m60 = (int64_t)((call_235_1 + 0x18));
        local_m58 = (int64_t)(call_235_1);
        *(int64_t*)((char*)(call_235_1) + 0x18) = &vtable_TicketsAwardFulfiller;
        sub_d645d0(&local_m60, (call_235_1 + 0x18), (call_235_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_150) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_150);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d617f0: // loop header
            uint64_t excl_237_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_237_1 - 1);
            x9 = (int64_t)(excl_237_1);
            if (0 != 0) goto loc_d617f0;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61828: // loop header
            uint64_t excl_242_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_242_1 - 1);
            x9 = (int64_t)(excl_242_1);
            if (0 != 0) goto loc_d61828;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("tickets %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_245_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_245_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_245_2) + 0x10) = 0;
        *(int64_t*)(call_245_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_245_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_245_2 + 24), (call_245_2 + 24));
        *(__int128*)(&local_140) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_140);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d618e4: // loop header
            uint64_t excl_247_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_247_1 - 1);
            x9 = (int64_t)(excl_247_1);
            if (0 != 0) goto loc_d618e4;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d1c;
        auto call_252_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_252_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v253_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v253_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_130) = *(__int128*)(&local_m60);
        auto call_254_2 = sub_d0cc04(x23, &local_130);
        x0 = (int64_t)(call_254_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d6199c: // loop header
            uint64_t excl_256_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_256_1 - 1);
            x9 = (int64_t)(excl_256_1);
            if (0 != 0) goto loc_d6199c;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d619b0:
        auto call_258_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_258_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_258_1) + 0x10) = 0;
        *(int64_t*)(call_258_1) = &vtable_std_shared_ptr_emplace_SproutsAwardFulfiller_std_allocator_SproutsAwardFulfiller;
        *(int64_t*)((call_258_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_258_1) + 0x20) = x22;
        sub_5ba788((call_258_1 + 40), arg1);
        local_m60 = (int64_t)((call_258_1 + 0x18));
        local_m58 = (int64_t)(call_258_1);
        *(int64_t*)((char*)(call_258_1) + 0x18) = &vtable_SproutsAwardFulfiller;
        sub_d644cc(&local_m60, (call_258_1 + 0x18), (call_258_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_180) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_180);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61a40: // loop header
            uint64_t excl_260_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_260_1 - 1);
            x9 = (int64_t)(excl_260_1);
            if (0 != 0) goto loc_d61a40;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        x24 = (int64_t)(&local_m60);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61a7c: // loop header
            uint64_t excl_265_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_265_1 - 1);
            x9 = (int64_t)(excl_265_1);
            if (0 != 0) goto loc_d61a7c;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m60 = 12;
        local_m58 = 0;
        local_m50 = 0;
        *(uint16_t*)((char*)(x24) + 0x5) = 29813;
        *(int32_t*)((char*)(x24) + 0x1) = 0x6f727073;
        auto call_268_1 = operator_new@plt(80);
        *(int64_t*)((char*)(call_268_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_268_1) + 0x10) = 0;
        *(int64_t*)(call_268_1) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_268_1 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 56)));
        sub_d64be8(&local_30, (call_268_1 + 24), (call_268_1 + 24));
        *(__int128*)(&local_170) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_170);
        x22 = (int64_t)((arg1 + 56));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61b48: // loop header
            uint64_t excl_270_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_270_1 - 1);
            x9 = (int64_t)(excl_270_1);
            if (0 != 0) goto loc_d61b48;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d20;
        auto call_275_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_275_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v276_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v276_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_160) = *(__int128*)(&local_m60);
        auto call_277_2 = sub_d0cc04(x23, &local_160);
        x0 = (int64_t)(call_277_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61c00: // loop header
            uint64_t excl_279_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_279_1 - 1);
            x9 = (int64_t)(excl_279_1);
            if (0 != 0) goto loc_d61c00;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d61c14:
        auto call_281_1 = operator_new@plt(104);
        *(int64_t*)((char*)(call_281_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_281_1) + 0x10) = 0;
        *(int64_t*)(call_281_1) = &vtable_std_shared_ptr_emplace_ZPSAwardFulfiller_std_allocator_ZPSAwardFulfiller;
        *(int64_t*)((call_281_1 + 0x18)) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(call_281_1) + 0x20) = x22;
        sub_5ba788((call_281_1 + 40), arg1);
        local_m60 = (int64_t)((call_281_1 + 0x18));
        local_m58 = (int64_t)(call_281_1);
        *(int64_t*)((char*)(call_281_1) + 0x18) = &vtable_ZPSAwardFulfiller;
        sub_d649e0(&local_m60, (call_281_1 + 0x18), (call_281_1 + 0x18));
        local_m60 = 0;
        local_m58 = 0;
        *(__int128*)(&local_90) = *(__int128*)(&local_m60);
        sub_d0cc50(*(int64_t*)(sret_x8), &local_90);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61ca4: // loop header
            uint64_t excl_283_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_283_1 - 1);
            x9 = (int64_t)(excl_283_1);
            if (0 != 0) goto loc_d61ca4;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x22 = (int64_t)(local_m58);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61cdc: // loop header
            uint64_t excl_288_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_288_1 - 1);
            x9 = (int64_t)(excl_288_1);
            if (0 != 0) goto loc_d61cdc;
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        sub_14d5764("zps %d", *(int32_t*)((arg1 + 0x38)), /* sret_x8= */ &local_m60);
        auto call_291_2 = operator_new@plt(80);
        *(int64_t*)((char*)(call_291_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_291_2) + 0x10) = 0;
        *(int64_t*)(call_291_2) = &vtable_std_shared_ptr_emplace_EnumContextAwardBroadcaster_std_allocator_EnumContextAwardBroadcaster;
        sub_1324770((call_291_2 + 24), 0x133d460, *(int32_t*)(arg2), &local_m60, *(int32_t*)((arg1 + 0x38)));
        sub_d64be8(&local_30, (call_291_2 + 24), (call_291_2 + 24));
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        sub_d0cc04(*(int64_t*)(sret_x8), &local_80);
        x22 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (x23 != 0) {
            x8 = (int64_t)((x23 + 8));
            loc_d61d98: // loop header
            uint64_t excl_293_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_293_1 - 1);
            x9 = (int64_t)(excl_293_1);
            if (0 != 0) goto loc_d61d98;
            if (x9 == 0) {
                x23->vfunc_2();
                std_shared_weak_count_release_weak@plt(x23);
            }
        }
        if (((local_m60) & 1) != 0) {
            operator_delete@plt(local_m50);
        }
        local_30 = 0xa25d0c;
        auto call_298_1 = sub_5e9cc8(*(int32_t*)(arg2));
        local_m68 = (int64_t)(call_298_1);
        x23 = (int64_t)(*(int64_t*)(sret_x8));
        if (((int32_t)(*(int32_t*)(arg2))) == 12) {
            auto v299_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? (arg2 + 9) : *(int64_t*)((char*)(arg2) + 0x18));
            local_m68 = (int64_t)(v299_1);
        }
        sub_d64ccc(&local_30, &local_m68, (arg1 + 8), x22, (arg2 + 32), /* sret_x8= */ &local_m60);
        *(__int128*)(&local_70) = *(__int128*)(&local_m60);
        auto call_300_2 = sub_d0cc04(x23, &local_70);
        x0 = (int64_t)(call_300_2);
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            loc_d61e50: // loop header
            uint64_t excl_302_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_302_1 - 1);
            x9 = (int64_t)(excl_302_1);
            if (0 != 0) goto loc_d61e50;
            goto loc_d61e60;
        }
        goto loc_d61e7c;
        loc_d6213c:
        sret_x8->vfunc_2();
        auto call_345_2 = std_shared_weak_count_release_weak@plt(sret_x8);
        x0 = (int64_t)(call_345_2);
        if (((local_m30) & 1) == 0) goto loc_d620f4;
        loc_d6215c:
        auto call_346_1 = operator_delete@plt(local_m20);
        x0 = (int64_t)(call_346_1);
        if (((local_m48) & 1) == 0) goto loc_d620fc;
        loc_d6216c:
        auto call_347_1 = operator_delete@plt(local_m38);
        x0 = (int64_t)(call_347_1);
        if (((local_m60) & 1) != 0) goto loc_d62104;
        goto loc_d6210c;
        loc_d622e8:
        throw_length_error_0x5ac64c(x23);
        loc_d622f0:
        throw_length_error_0x5ac64c(&local_m60);
        loc_d622f8:
        throw_length_error_0x5ac64c();
        loc_d622fc:
        throw_length_error_0x5ac64c(&local_m60);
        // 0xd5fff0..0xd62f7c: 3043 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 107 stack-frame save/restore/adjust; 728 basic blocks (111 unwind)
    }

    // helper @ 0xd62fec (468 bytes, 117 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d62fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_d6319c;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_d63094;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_d63094:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_d6309c: // loop header
            *(int64_t*)((x0 + (x23 << 4))) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((x0 + (x23 << 4))) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x9 = (int64_t)((x0 + (x23 << 4)));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 + 1);
                } while (0 != 0);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x0 + (x24 << 4)));
            x10 = (int64_t)((x9 + 16));
            if (x22 != x19) {
                x9 = (int64_t)(((x23 - 1) - ((uint64_t)(((x22 - 16) - x19)) >> 4)));
                x11 = (int64_t)((x0 + ((x23 - 1) << 4)));
                do {
                    *(__int128*)(x11) = *(__int128*)((x22 - 0x10));
                    *(int64_t*)((x22 - 0x10)) = 0;
                    *(int64_t*)((char*)((x22 - 0x10)) + 0x8) = 0;
                    x11 = (int64_t)((x11 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x19 != x22);
                x9 = (int64_t)((x0 + (x9 << 4)));
                x19 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x22 != x19) {
                loc_d6311c: // loop header
                bool cond_16 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                x22 = (int64_t)((x22 - 16));
                if (!cond_16) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                        x9 = (int64_t)(excl_18_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_d6314c;
                }
                if (x22 != x19) goto loc_d6311c;
            }
            loc_d6316c:
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d6314c:
        x20->vfunc_2();
        auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_22_2);
        if (x22 != x19) goto loc_d6311c;
        goto loc_d6316c;
        loc_d6319c:
        x0 = 0;
        goto loc_d6309c;
        // 0xd62fec..0xd631c0: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0xd631c0 (44 bytes, 11 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d631c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd631c0..0xd631ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd634a8 (44 bytes, 11 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d634a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd634a8..0xd634d4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6350c (44 bytes, 11 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6350c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd6350c..0xd63538: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63610 (44 bytes, 11 instructions, role=helper_d6, classCallers=26)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63610..0xd6363c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63970 (44 bytes, 11 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63970..0xd6399c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63abc (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63abc..0xd63ae8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63bc0 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63bc0..0xd63bec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63cc4 (352 bytes, 88 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_PlantAwardFulfiller_std_allocator_PlantAwardFulfiller;
        local_8 = (int64_t)(*(int64_t*)(arg2));
        x1 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 24));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        sub_139a798(x21, x1, arg1, &local_8);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        auto call_8_1 = sub_d63e24(sret_x8, x21, x21);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd63cc4..0xd63e24: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd63e24 (44 bytes, 11 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63e24..0xd63e50: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd63fb8 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d63fb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd63fb8..0xd63fe4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd640bc (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d640bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd640bc..0xd640e8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd641c0 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d641c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd641c0..0xd641ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd642c4 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d642c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd642c4..0xd642f0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd643c8 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d643c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd643c8..0xd643f4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd644cc (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d644cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd644cc..0xd644f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd645d0 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d645d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd645d0..0xd645fc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd646d4 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d646d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd646d4..0xd64700: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd647d8 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d647d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd647d8..0xd64804: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd648dc (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d648dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd648dc..0xd64908: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd649e0 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d649e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd649e0..0xd64a0c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64ae4 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd64ae4..0xd64b10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64be8 (44 bytes, 11 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd64be8..0xd64c14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd64ccc (440 bytes, 110 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_std_shared_ptr_emplace_StringContextAwardBroadcaster_std_allocator_StringContextAwardBroadcaster;
        local_10 = 0;
        local_20 = 0;
        auto call_0_2 = strlen@plt(*(int64_t*)(arg1));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x28 = (int64_t)(arg4);
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((&local_10 | 1));
                if (x25 != 0) goto loc_d64dbc;
                goto loc_d64dcc;
            }
            auto call_4_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(x24);
            x22 = (int64_t)(arg2);
            x23 = (int64_t)(arg3);
            x27 = (int64_t)(call_4_1);
            x28 = (int64_t)(arg4);
            loc_d64dbc:
            memcpy@plt(x27, x26, x25);
            loc_d64dcc:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            sub_1324910((x19 + 24), x24, &local_10, x22, *(int32_t*)(x23), x28);
            x23 = (int64_t)((x19 + 24));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            *(int64_t*)(sret_x8) = x23;
            *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
            auto call_8_1 = sub_d64e84(sret_x8, x23, x23);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_10);
        // 0xd64ccc..0xd64e84: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd64e84 (44 bytes, 11 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d64e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0xd64e84..0xd64eb0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104053c (500 bytes, 125 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_104053c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)(v0_1);
        if (x10 != 7) {
            if (x10 != 10) {
                if (x10 != 9) goto loc_1040654;
                auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "sunflower", 9);
                if (((int32_t)(call_3_1)) != 0) goto loc_1040654;
                auto call_4_1 = operator_new@plt(40);
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                *(int64_t*)(call_4_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
                sub_139a778((call_4_1 + 24), 10);
                x21 = (int64_t)((call_4_1 + 24));
                goto loc_10406c8;
            }
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "potatomine", 10);
            if (((int32_t)(call_5_1)) != 0) goto loc_1040654;
            auto call_6_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_6_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x10) = 0;
            *(int64_t*)(call_6_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
            sub_139a778((call_6_1 + 24), 21);
            x21 = (int64_t)((call_6_1 + 24));
            goto loc_10406c8;
        }
        auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "wallnut", 7);
        if (((int32_t)(call_7_1)) != 0) {
            loc_1040654:
            auto call_8_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
            *(int64_t*)(call_8_1) = &vtable_std_shared_ptr_emplace_NullTutorialFunnelTrigger_std_allocator_NullTutorialFunnelTrigger;
            *(int64_t*)((call_8_1 + 0x18)) = &vtable_NullTutorialFunnelTrigger;
            local_0 = (int64_t)((call_8_1 + 0x18));
            auto call_8_2 = sub_1040794(sp, (call_8_1 + 0x18), (call_8_1 + 0x18));
            x0 = (int64_t)(call_8_2);
        } else {
            auto call_9_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            *(int64_t*)(call_9_1) = &vtable_std_shared_ptr_emplace_TutorialFunnelTriggerImpl_std_allocator_TutorialFunnelTriggerImpl;
            sub_139a778((call_9_1 + 24), 15);
            x21 = (int64_t)((call_9_1 + 24));
            loc_10406c8:
            auto call_10_1 = sub_1040730(sp, x21, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        return x0;
        // 0x104053c..0x1040730: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1040730 (44 bytes, 11 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1040730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x1040730..0x104075c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1040794 (44 bytes, 11 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1040794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x1040794..0x10407c0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1054fd0 (300 bytes, 75 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d4) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e672c(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1054fd0..0x10550fc: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1055240 (3012 bytes, 753 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1055240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894d4));
        x19 = (int64_t)(arg0);
        x25 = (int64_t)(&local_b0);
        if (((int32_t)(x2)) >= 1) {
            local_148 = 0;
            local_150 = 0;
            local_140 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_150 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)((char*)(x25) + 0x90) = *(__int128*)(arg0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1055ca0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_140 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_140 | 1));
                    if (x20 != 0) goto loc_10552f8;
                    goto loc_1055308;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_148 = (int64_t)(x20);
                local_150 = (int64_t)(call_7_1);
                local_140 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_10552f8:
                memcpy@plt(x22, x21, x20);
                loc_1055308:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x26) + 0x4d4));
            }
            local_128 = 0;
            local_138 = 0;
            sub_5e9f44(12, &local_140, x2, &local_128, 9, 1);
            if (((local_128) & 1) != 0) {
                operator_delete@plt(local_138);
            }
            if (((local_140) & 1) != 0) {
                operator_delete@plt(local_150);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_15_1 = operator_new@plt(72);
                memset@plt(call_15_1, 0, 72);
                *(int64_t*)(call_15_1) = &vtable_AudioMgr;
                *(int64_t*)((call_15_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_15_1;
                *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_15_1) + 0x10) = (call_15_1 + 0x18);
                auto call_15_3 = operator_new@plt(16);
                *(int32_t*)(call_15_3) = 0;
                *(int64_t*)((char*)(call_15_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_15_1 + 56)), call_15_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_15_1 + 48)), call_15_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_15_1) + 0x28) = call_15_3;
                *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_16_1 = sub_a38d18(x8, "Play_UI_Game_Give_Gems", 0);
            *(int32_t*)((char*)(x26) + 0x4d4) = 0;
            x0 = (int64_t)(call_16_1);
        }
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894d8));
        if (((int32_t)(x2)) >= 1) {
            local_118 = 0;
            local_120 = 0;
            local_110 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_120 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)((char*)(x25) + 0x60) = *(__int128*)(arg0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1055ca8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_110 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_110 | 1));
                    if (x20 != 0) goto loc_1055460;
                    goto loc_1055470;
                }
                auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_118 = (int64_t)(x20);
                local_120 = (int64_t)(call_24_1);
                local_110 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_24_1);
                loc_1055460:
                memcpy@plt(x22, x21, x20);
                loc_1055470:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x26) + 0x4d8));
            }
            local_f8 = 0;
            local_108 = 0;
            sub_5e9f44(30, &local_110, x2, &local_f8, 9, 1);
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_32_1 = operator_new@plt(72);
                memset@plt(call_32_1, 0, 72);
                *(int64_t*)(call_32_1) = &vtable_AudioMgr;
                *(int64_t*)((call_32_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_32_1;
                *(int64_t*)((char*)(call_32_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_32_1) + 0x10) = (call_32_1 + 0x18);
                auto call_32_3 = operator_new@plt(16);
                *(int32_t*)(call_32_3) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_32_1 + 56)), call_32_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_32_1 + 48)), call_32_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_32_1) + 0x28) = call_32_3;
                *(int64_t*)((char*)(call_32_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_33_1 = sub_a38d18(x8, "Play_UI_Game_Give_Gems", 0);
            *(int32_t*)((char*)(x26) + 0x4d8) = 0;
            x0 = (int64_t)(call_33_1);
        }
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894dc));
        if (((int32_t)(x2)) >= 1) {
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_f0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)((char*)(x25) + 0x30) = *(__int128*)(arg0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1055cb0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_e0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_e0 | 1));
                    if (x20 != 0) goto loc_10555c8;
                    goto loc_10555d8;
                }
                auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_e8 = (int64_t)(x20);
                local_f0 = (int64_t)(call_41_1);
                local_e0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_41_1);
                loc_10555c8:
                memcpy@plt(x22, x21, x20);
                loc_10555d8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x26) + 0x4dc));
            }
            local_c8 = 0;
            local_d8 = 0;
            sub_5e9f44(34, &local_e0, x2, &local_c8, 9, 1);
            if (((local_c8) & 1) != 0) {
                operator_delete@plt(local_d8);
            }
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_49_1 = operator_new@plt(72);
                memset@plt(call_49_1, 0, 72);
                *(int64_t*)(call_49_1) = &vtable_AudioMgr;
                *(int64_t*)((call_49_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_49_1;
                *(int64_t*)((char*)(call_49_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_49_1) + 0x10) = (call_49_1 + 0x18);
                auto call_49_3 = operator_new@plt(16);
                *(int32_t*)(call_49_3) = 0;
                *(int64_t*)((char*)(call_49_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_49_1 + 56)), call_49_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_49_1 + 48)), call_49_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_49_1) + 0x28) = call_49_3;
                *(int64_t*)((char*)(call_49_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_50_1 = sub_a38d18(x8, "Play_UI_Game_Give_Gems", 0);
            *(int32_t*)((char*)(x26) + 0x4dc) = 0;
            x0 = (int64_t)(call_50_1);
        }
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894d0));
        if (((int32_t)(x2)) >= 1) {
            local_c0 = 0;
            local_b0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_c0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(x25) = *(__int128*)(arg0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1055cb8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_b0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_b0 | 1));
                    if (x20 != 0) goto loc_1055730;
                    goto loc_1055740;
                }
                auto call_58_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_b0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_58_1);
                loc_1055730:
                memcpy@plt(x22, x21, x20);
                loc_1055740:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x26) + 0x4d0));
            }
            local_98 = 0;
            local_a8 = 0;
            sub_5e9f44(11, &local_b0, x2, &local_98, 9, 1);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_66_1 = operator_new@plt(72);
                memset@plt(call_66_1, 0, 72);
                *(int64_t*)(call_66_1) = &vtable_AudioMgr;
                *(int64_t*)((call_66_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_66_1;
                *(int64_t*)((char*)(call_66_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_66_1) + 0x10) = (call_66_1 + 0x18);
                auto call_66_3 = operator_new@plt(16);
                *(int32_t*)(call_66_3) = 0;
                *(int64_t*)((char*)(call_66_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_66_1 + 56)), call_66_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_66_1 + 48)), call_66_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_66_1) + 0x28) = call_66_3;
                *(int64_t*)((char*)(call_66_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_67_1 = sub_a38d18(x8, "Play_UI_Game_Give_Coins", 0);
            *(int32_t*)((char*)(x26) + 0x4d0) = 0;
            x0 = (int64_t)(call_67_1);
        }
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894e0));
        if (((int32_t)(x2)) >= 1) {
            local_90 = 0;
            local_80 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1055cc0;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_1055898;
                    goto loc_10558a8;
                }
                auto call_75_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_75_1);
                loc_1055898:
                memcpy@plt(x22, x21, x20);
                loc_10558a8:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4e0));
            }
            local_68 = 0;
            local_78 = 0;
            sub_5e9f44(27, &local_80, x2, &local_68, 9, 1);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_83_1 = operator_new@plt(72);
                memset@plt(call_83_1, 0, 72);
                *(int64_t*)(call_83_1) = &vtable_AudioMgr;
                *(int64_t*)((call_83_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_83_1;
                *(int64_t*)((char*)(call_83_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_83_1) + 0x10) = (call_83_1 + 0x18);
                auto call_83_3 = operator_new@plt(16);
                *(int32_t*)(call_83_3) = 0;
                *(int64_t*)((char*)(call_83_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_83_1 + 56)), call_83_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_83_1 + 48)), call_83_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_83_1) + 0x28) = call_83_3;
                *(int64_t*)((char*)(call_83_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_84_1 = sub_a38d18(x8, "Play_UI_Game_Give_Tickets", 0);
            *(int32_t*)((char*)(x25) + 0x4e0) = 0;
            x0 = (int64_t)(call_84_1);
        }
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894e4));
        if (((int32_t)(x2)) >= 1) {
            local_60 = 0;
            local_50 = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_60 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_50) = *(__int128*)(arg0);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1055cc8;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_50 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_50 | 1));
                    if (x20 != 0) goto loc_1055a00;
                    goto loc_1055a10;
                }
                auto call_92_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_92_1);
                loc_1055a00:
                memcpy@plt(x22, x21, x20);
                loc_1055a10:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4e4));
            }
            local_38 = 0;
            local_48 = 0;
            sub_5e9f44(28, &local_50, x2, &local_38, 9, 1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_100_1 = operator_new@plt(72);
                memset@plt(call_100_1, 0, 72);
                *(int64_t*)(call_100_1) = &vtable_AudioMgr;
                *(int64_t*)((call_100_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_100_1;
                *(int64_t*)((char*)(call_100_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_100_1) + 0x10) = (call_100_1 + 0x18);
                auto call_100_3 = operator_new@plt(16);
                *(int32_t*)(call_100_3) = 0;
                *(int64_t*)((char*)(call_100_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_100_1 + 56)), call_100_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_100_1 + 48)), call_100_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_100_1) + 0x28) = call_100_3;
                *(int64_t*)((char*)(call_100_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_101_1 = sub_a38d18(x8, "Play_UI_Game_Give_Mints", 0);
            *(int32_t*)((char*)(x25) + 0x4e4) = 0;
            x0 = (int64_t)(call_101_1);
        }
        x2 = (int64_t)(*(int32_t*)(&g_data_0x25894e8));
        if (((int32_t)(x2)) >= 1) {
            local_30 = 0;
            local_20 = 0;
            auto v103_1 = ((((int32_t)(*(int32_t*)(&g_data_0x25894ec))) == 2) ? 33 : ((int32_t)(((((int32_t)(*(int32_t*)(&g_data_0x25894ec))) != 1) ? 31 : (31 + 1)))));
            x20 = (int64_t)(v103_1);
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(arg0);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1055cd0;
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_1055b88;
                    goto loc_1055b98;
                }
                auto call_109_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_109_1);
                loc_1055b88:
                memcpy@plt(x22, x19, x21);
                loc_1055b98:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                x2 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4e8));
            }
            local_8 = 0;
            local_18 = 0;
            sub_5e9f44(((int32_t)x20), &local_20, x2, &local_8, 9, 1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_117_1 = operator_new@plt(72);
                memset@plt(call_117_1, 0, 72);
                *(int64_t*)(call_117_1) = &vtable_AudioMgr;
                *(int64_t*)((call_117_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_117_1;
                *(int64_t*)((char*)(call_117_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_117_1) + 0x10) = (call_117_1 + 0x18);
                auto call_117_3 = operator_new@plt(16);
                *(int32_t*)(call_117_3) = 0;
                *(int64_t*)((char*)(call_117_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_117_1 + 56)), call_117_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_117_1 + 48)), call_117_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_117_1) + 0x28) = call_117_3;
                *(int64_t*)((char*)(call_117_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_118_1 = sub_a38d18(x8, "Play_UI_Game_Give_Gems", 0);
            *(int32_t*)((char*)(x25) + 0x4e8) = 0;
            x0 = (int64_t)(call_118_1);
        }
        return x0;
        loc_1055ca0:
        throw_length_error_0x5ac64c(&local_140);
        loc_1055ca8:
        throw_length_error_0x5ac64c(&local_110);
        loc_1055cb0:
        throw_length_error_0x5ac64c(&local_e0);
        loc_1055cb8:
        throw_length_error_0x5ac64c(&local_b0);
        loc_1055cc0:
        throw_length_error_0x5ac64c(&local_80);
        loc_1055cc8:
        throw_length_error_0x5ac64c(&local_50);
        loc_1055cd0:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1055240..0x1055e04: 753 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 164 basic blocks (11 unwind)
    }

    // helper @ 0x113a5ec (72 bytes, 18 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113a5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto call_0_1 = sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_GameFeatureAwardFulfiller;
        return call_0_1;
        // 0x113a5ec..0x113a634: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113a814 (512 bytes, 128 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113a814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_UpgradeAwardFulfiller;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a820));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a820) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_CollectableType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5eb91c((x21 + 8), (arg2 + 8));
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x0 = (int64_t)((arg0 + 24));
        x8 = (int64_t)((x20 + 352));
        if (x0 != x8) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x160))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x170) : (x8 + 1));
            auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x160))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x160)) >> 1) : *(int64_t*)((char*)(x20) + 0x168));
            sub_5afa28(x0, v10_1, v10_2);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x113a814..0x113aa14: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x11f50b0 (224 bytes, 56 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f50b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(call_0_2)) == 12) {
            x8 = 0x258d820;
        } else {
            sub_ce4dc8();
            auto call_2_2 = sub_cabc68();
            if (((int32_t)(call_2_2)) == 22) {
                x8 = 0x258da18;
            } else {
                sub_ce4dc8();
                auto call_4_2 = sub_cabc68();
                if (((int32_t)(call_4_2)) == 15) {
                    x8 = 0x258d988;
                } else {
                    sub_ce4dc8();
                    auto call_6_2 = sub_cabc68();
                    if (((int32_t)(call_6_2)) != 23) goto loc_11f513c;
                    x8 = 0x258d908;
                }
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        loc_11f5130: // loop header
        return x0;
        loc_11f513c:
        auto call_10_1 = sub_ce4e14();
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            x8 = (int64_t)(((int32_t)(x19)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x288)) + 0x80))) == 0) goto loc_11f5180;
            x0 = (int64_t)(*(int64_t*)((char*)(0x258d8a0) + (x8 << 3)));
            goto loc_11f5130;
        }
        x0 = (int64_t)(((((int32_t)x19) == 5) ? g_data_0x258da00 : g_data_0x258db78));
        goto loc_11f5130;
        loc_11f5180:
        x0 = (int64_t)(*(int64_t*)((char*)(0x258d7a8) + (x8 << 3)));
        goto loc_11f5130;
        // 0x11f50b0..0x11f5190: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x12c427c (120 bytes, 30 instructions, role=helper_d4, classCallers=20)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c427c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StackImageGems";
        auto call_0_1 = sub_12c585c(sp, ((int32_t)(((int32_t)(arg0)))));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x12c427c..0x12c42f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1324770 (212 bytes, 53 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg2));
        *(int64_t*)(arg0) = &vtable_EnumContextAwardBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_132483c;
            x23 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1324810;
                goto loc_1324820;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_1324810:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_1324820:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)x20);
        return x0;
        loc_132483c:
        throw_length_error_0x5ac64c(arg0);
        // 0x1324770..0x1324844: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1324910 (600 bytes, 150 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_StringContextAwardBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(arg5);
        x22 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1324b00;
            x25 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_13249c0;
                goto loc_13249d0;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_13249c0:
            auto call_7_1 = memcpy@plt(x26, x25, x23);
            x0 = (int64_t)(call_7_1);
            loc_13249d0:
            *(uint8_t*)((char*)(x26) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg3);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1324b08;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x25 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x25 != 0) goto loc_1324a48;
                goto loc_1324a58;
            }
            auto call_15_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x25;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_15_1);
            loc_1324a48:
            auto call_16_1 = memcpy@plt(x26, x24, x25);
            x0 = (int64_t)(call_16_1);
            loc_1324a58:
            *(uint8_t*)((char*)(x26) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int32_t*)((char*)((arg0 + 0x48)) - 0x8) = ((int32_t)x22);
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x24 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x24) = *(__int128*)(arg5);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1324b10;
            x21 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x22 != 0) goto loc_1324ad0;
                goto loc_1324ae0;
            }
            auto call_24_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x22;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_24_1);
            loc_1324ad0:
            auto call_25_1 = memcpy@plt(x24, x21, x22);
            x0 = (int64_t)(call_25_1);
            loc_1324ae0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        return x0;
        loc_1324b00:
        throw_length_error_0x5ac64c(arg0);
        loc_1324b08:
        throw_length_error_0x5ac64c(x23);
        loc_1324b10:
        throw_length_error_0x5ac64c(x24);
        // 0x1324910..0x1324b68: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1324c70 (32 bytes, 8 instructions, role=helper_d6, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324c70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EpicQuestRewardedBroadcaster;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        return sub_1324c90((arg0 + 16), arg2);
        // 0x1324c70..0x1324c90: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1324c90 (572 bytes, 143 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1324c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1324e68;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_1324d20;
                goto loc_1324d30;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_1324d20:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_1324d30:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1324e70;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1324dac;
                goto loc_1324dbc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_1324dac:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_1324dbc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1324e78;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_1324e34;
                goto loc_1324e44;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_1324e34:
            auto call_25_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_1324e44:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x48) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        return x0;
        loc_1324e68:
        throw_length_error_0x5ac64c(arg0);
        loc_1324e70:
        throw_length_error_0x5ac64c(x21);
        loc_1324e78:
        throw_length_error_0x5ac64c(x22);
        // 0x1324c90..0x1324ecc: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x139a778 (24 bytes, 6 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_TutorialFunnelTriggerImpl;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg1));
        return;
        // 0x139a778..0x139a790: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x139a798 (116 bytes, 29 instructions, role=helper_d8, classCallers=710)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139a798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = &vtable_BaseAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        auto call_0_1 = sub_5ba788((arg0 + 16), arg2);
        *(int64_t*)(arg0) = &vtable_PlantAwardFulfiller;
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)(arg3);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg3) + 0x8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x139a798..0x139a80c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x13e4400 (692 bytes, 173 instructions, role=helper_d2, classCallers=23)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e4400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIAwardScreen + 784);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAwardScreen;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int32_t*)((char*)(arg0) + 0x178) = 1;
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_OwnedResourceManager;
        *(int64_t*)((char*)(arg0) + 0x188) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        x8 = (int64_t)(&vtable_PVZ2UIAwardScreen);
        x20 = (int64_t)((arg0 + 304));
        if (*(int64_t*)(&g_data_0x2593c98) == 0) {
            auto call_1_1 = sub_1674d14();
            *(int64_t*)((char*)(x21) + 0xc98) = ((((call_1_1) & 1) != 0) ? g_data_0x2593c78 : g_data_0x2593c88);
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x24 = 0x2593760;
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_3_1);
        }
        *(int32_t*)((char*)(arg0) + 0x168) = -1;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        *(int64_t*)((arg0 + 293)) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        sub_5afa28(x20, g_data_0x1c7dc30, 0);
        *(int32_t*)((char*)(arg0) + 0x148) = 0;
        auto call_4_2 = sub_947870(*(int64_t*)(x24), 4);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 2) {
                std::string sso_0 = "Grass_Transition";
                auto call_6_1 = sub_94d55c(*(int64_t*)(x24), sp);
                x0 = (int64_t)(call_6_1);
            }
            *(int32_t*)((char*)(arg0) + 0x148) = 3;
            goto loc_13e45dc;
        }
        auto call_9_1 = sub_13e46b4(arg0, 2);
        x0 = (int64_t)(call_9_1);
        loc_13e45dc:
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x16c) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        return x0;
        // 0x13e4400..0x13e46b4: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x13e507c (12 bytes, 3 instructions, role=helper_d2, classCallers=32)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e507c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x13e507c..0x13e5088: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e5840 (388 bytes, 97 instructions, role=helper_d4, classCallers=24)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
        sub_14a2e4c(arg2, /* sret_x8= */ &local_38);
        sub_14a2e4c(arg3, /* sret_x8= */ &local_20);
        sub_14a2e4c(arg4, /* sret_x8= */ &local_8);
        sub_13e59c4(arg0, &local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_13e5928;
            loc_13e58d8: // loop header
            if (((local_38) & 1) != 0) {
                loc_13e58e0: // loop header
                operator_delete@plt(local_48);
            }
            loc_13e58e8: // loop header
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_4_1);
            return x0;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_13e58d8;
        loc_13e5928:
        operator_delete@plt(local_30);
        if (((local_38) & 1) != 0) goto loc_13e58e0;
        goto loc_13e58e8;
        // 0x13e5840..0x13e59c4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x13e59c4 (364 bytes, 91 instructions, role=helper_d5, classCallers=24)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e59c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_148 = 0;
        sub_13e51b0(sp);
        *(double*)(&local_148) = 7.872604387297e-312;
        RtWeakPtr_CopyAssign_0x14d920c((sp + 344), arg1);
        x0 = (int64_t)((sp + 352));
        x22 = (int64_t)(arg2);
        if (x0 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v1_1);
        }
        x0 = (int64_t)((sp + 376));
        x22 = (int64_t)(sp);
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v3_1);
        }
        x0 = (int64_t)((x22 + 400));
        if (x0 != arg4) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? (arg4 + 4) : *(int64_t*)((char*)(arg4) + 0x10)), v5_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x158));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x160)) {
            sub_13ed774(x0, sp);
            *(int64_t*)((char*)(arg0) + 0x158) = (*(int64_t*)((char*)(arg0) + 0x158) + 456);
        } else {
            sub_13ed5cc((arg0 + 336), sp);
        }
        auto call_9_1 = sub_13e549c(sp);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x13e59c4..0x13e5b30: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13e5c58 (296 bytes, 74 instructions, role=helper_d3, classCallers=19)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c427c(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg2, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg3, arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5c58..0x13e5d80: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e672c (544 bytes, 136 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e672c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 19);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 29);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e6850;
            loc_13e67fc: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6860;
            loc_13e6804: // loop header
            if (((local_48) & 1) != 0) goto loc_13e6870;
            loc_13e680c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e6814: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e681c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e67fc;
        loc_13e6850:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e6804;
        loc_13e6860:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e680c;
        loc_13e6870:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e6814;
        goto loc_13e681c;
        // 0x13e672c..0x13e694c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13eb96c (104 bytes, 26 instructions, role=helper_d2, classCallers=37)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eb96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x148))) == 3) {
            sub_940cb0(*(int64_t*)(0x2593760));
        }
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x158) - *(int64_t*)((char*)(arg0) + 0x150))) >> 3))) * 0xb823ee09);
        if (((int32_t)(v2_1)) >= 1) {
        } else {
        }
        return sub_13e4b6c(arg0);
        // 0x13eb96c..0x13eb9d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x13f7794 (128 bytes, 32 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5bcd64(arg0);
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)(arg0) = &vtable_SlidingWidget;
        *(double*)((arg0 + 412)) = 3.8146993075471864e-7;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(double*)((char*)(arg0) + 0x1a8) = 4.2439915834e-314;
        *(uint16_t*)((char*)(arg0) + 0x1f0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0;
        return call_0_1;
        // 0x13f7794..0x13f7814: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1423f2c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto EASquaredGemBankButton_getRtClass_0x1423f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25945a8) = call_1_1;
            auto call_1_2 = EASquaredBankButton_getRtClass_0xa3da7c();
            call_1_1->vfunc_8("EASquaredGemBankButton", call_1_2, &EASquaredGemBankButton_construct_0x1423ffc);
            EASquaredGemBankButton_registerClass_0x1424060();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        }
        return x0;
        // 0x1423f2c..0x1423f94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1423ffc (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto EASquaredGemBankButton_construct_0x1423ffc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(552);
        sub_a3dde8();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_EASquaredGemBankButton + 472)), 1, (&vtable_EASquaredGemBankButton + 520));
        *(int64_t*)(call_0_1) = &vtable_EASquaredGemBankButton;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        return call_0_1;
        // 0x1423ffc..0x1424060: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1424060 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto EASquaredGemBankButton_registerClass_0x1424060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EASquaredGemBankButton";
                auto vcall_2_1 = x0->vfunc_5(sp, &EASquaredGemBankButton_buildSymbols_0x1424128, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1424060..0x1424120: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1424128 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto EASquaredGemBankButton_buildSymbols_0x1424128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25945a8) = call_1_1;
            auto call_1_2 = EASquaredBankButton_getRtClass_0xa3da7c();
            call_1_1->vfunc_8("EASquaredGemBankButton", call_1_2, &EASquaredGemBankButton_construct_0x1423ffc);
            EASquaredGemBankButton_registerClass_0x1424060();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25945a8) = call_3_1;
            auto call_3_2 = EASquaredBankButton_getRtClass_0xa3da7c();
            call_3_1->vfunc_8("EASquaredGemBankButton", call_3_2, &EASquaredGemBankButton_construct_0x1423ffc);
            EASquaredGemBankButton_registerClass_0x1424060();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25945a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "EASquaredBankButton";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x1424128..0x14242b4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1424b28 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto EASquaredGemBankButton_0x10_vfunc_0_0x1424b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredBankButton_vfunc_2_0xa3df44((this - 16));
        // 0x1424b28..0x1424b30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1424b30 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto EASquaredGemBankButton_0x10_vfunc_1_0x1424b30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1424b30..0x1424b58: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1424b58 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto EASquaredGemBankButton_0x18_vfunc_0_0x1424b58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredBankButton_vfunc_2_0xa3df44((this - 24));
        // 0x1424b58..0x1424b60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1424b60 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto EASquaredGemBankButton_0x18_vfunc_1_0x1424b60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44((this - 24));
        return operator_delete@plt((this - 24));
        // 0x1424b60..0x1424b88: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1424b88 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1424b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1424b88..0x1424ba4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14545bc (32 bytes, 8 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14545bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x190) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x190))) + 1)));
        return sub_1453978();
        // 0x14545bc..0x14545dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a00d4 (72 bytes, 18 instructions, role=helper_d7, classCallers=710)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a00d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x28)) - 0x8));
        x9 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            x2 = (int64_t)((x9 + 1));
        } else {
            x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        }
        x9 = (int64_t)((x0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            return sub_14d5764("%04d_%s_%s", x1, x2, (x9 + 1));
        }
        return sub_14d5764("%04d_%s_%s", x1, x2, *(int64_t*)((char*)(x0) + 0x50));
        // 0x14a00d4..0x14a011c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (55 slots of 0x24d5000) ---
    //   [0] 0x1423f94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1424120  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3df44  inherited, implemented by EASquaredBankButton; introduced by Sexy::RtObject
    //   [3] 0x1424b04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xa3e07c  inherited, implemented by EASquaredBankButton; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xa3e838  inherited, implemented by EASquaredBankButton; introduced by UIWidget
    //   [16] 0xa3e828  inherited, implemented by EASquaredBankButton; introduced by UIWidget
    //   [17] 0xa3e848  inherited, implemented by EASquaredBankButton; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0xa3e718  inherited, implemented by EASquaredBankButton; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x13f7f54  inherited, implemented by SlidingWidget; introduced by UIWidget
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
    //   [46] 0x933080  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [47] 0x933084  inherited, implemented by SlidingWidget; introduced by SlidingWidget
    //   [48] 0xa3e634  inherited, implemented by EASquaredBankButton; introduced by EASquaredBankButton
    //   [49] 0x14242b4  own implementation (rendered above); introduced by EASquaredBankButton
    //   [50] 0x1424874  own implementation (rendered above); introduced by EASquaredBankButton
    //   [51] 0x1424a78  own implementation (rendered above); introduced by EASquaredBankButton
    //   [52] 0x14244a4  own implementation (rendered above); introduced by EASquaredBankButton
    //   [53] 0x1424724  own implementation (rendered above); introduced by EASquaredBankButton
    //   [54] 0xa3e858  inherited, implemented by EASquaredBankButton; introduced by EASquaredBankButton
};
