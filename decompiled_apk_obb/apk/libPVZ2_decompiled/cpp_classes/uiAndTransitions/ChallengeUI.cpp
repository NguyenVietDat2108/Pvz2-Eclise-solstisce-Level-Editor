// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChallengeUI | VTable: 0x23a1410 (48 virtual slots) | type_info 0x23a15f0 | sizeof: 0x1e0 (480 bytes)
// C++ name: ChallengeUI
// Inheritance (RTTI primary bases): ChallengeUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23a15a0 (offset_to_top -16, 4 slots): 0x810d38, 0x810e40, 0x81154c, 0x5c2384
// Secondary vtable 0x23a15d0 (offset_to_top -24, 3 slots): 0x810d90, 0x810ea0, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ChallengeUI : public UIWidget {
public:
    // Member Fields (31 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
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
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    int64_t ptr_1a8; // +0x1a8
    uint64_t m_icon; // +0x1b0 (ChallengeUI :: RtWeakPtr<Image>)
    int32_t m_succeeded; // +0x1b8 (ChallengeUI :: long, default=0)
    int64_t m_textColor; // +0x1bc (ChallengeUI :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    uint64_t m_stateIcon; // +0x1d0 (ChallengeUI :: RtWeakPtr<Image>)
    float m_failTime; // +0x1d8 (ChallengeUI :: float, default=3.4028235e+38)
    bool m_drawBox; // +0x1dc (ChallengeUI :: bool, default=true)

    // vtable[0] @ 0x810470 (104 bytes, 26 instructions)
    // strings: ["ChallengeUI"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718a8) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("ChallengeUI", call_1_2, &ChallengeUI_construct_0x8104d8);
            ChallengeUI_registerClass_0x810518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        }
        return x0;
        // 0x810470..0x8104d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8105e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8105e0..0x8105e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x810ce4 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ChallengeUI;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        RtWeakPtr_Reset_0x14d9154(&this->m_stateIcon);
        RtWeakPtr_Reset_0x14d9154(&this->m_icon);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x810ce4..0x810d38: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x810de4 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ChallengeUI;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        RtWeakPtr_Reset_0x14d9154(&this->m_stateIcon);
        RtWeakPtr_Reset_0x14d9154(&this->m_icon);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x810de4..0x810e40: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x810efc (1616 bytes, 404 instructions)
    // floats: [-5,1,255]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_64 = 0, local_68 = 0, local_70 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        x21 = (int64_t)TimeMgr::GetInstance();
        local_38 = 0;
        nzcv = arm64_fcmp_nzcv((((((TimeMgr*)(x21))->m_curTime - this->m_failTime) / -5.0f) + 1.0f), 0.0f); // 0x810fa8
        *(float*)(&local_64) = (((((TimeMgr*)(x21))->m_curTime - this->m_failTime) / -5.0f) + 1.0f);
        auto v2_1 = (((((((TimeMgr*)(x21))->m_curTime - this->m_failTime) / -5.0f) + 1.0f) < 0.0f) ? &local_38 : &local_64);
        local_50 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(*(float*)(v2_1), 1.0f); // 0x810fc4
        float fv2_2 = (std::bit_cast<float>(((int32_t)(*(int32_t*)(((*(float*)(v2_1) > 1.0f) ? &local_50 : v2_1))))) * 255.0f);
        local_64 = (int64_t)(((int32_t)(*(int32_t*)(((*(float*)(v2_1) > 1.0f) ? &local_50 : v2_1)))));
        sub_153bbe4(&local_50, 0xffffff, ((int32_t)(((int32_t)(fv2_2)))), fv2_2, std::bit_cast<float>(((int32_t)(*(int32_t*)(((*(float*)(v2_1) > 1.0f) ? &local_50 : v2_1))))));
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_50);
        x21 = (int64_t)(((int32_t)(fv2_2)));
        if (((int32_t)(this->m_drawBox)) != 0) {
            local_38 = 0;
            local_40 = (int64_t)(this->m_boundingRect_mWidth);
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571830, /* sret_x8= */ &local_68);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_68, /* sret_x8= */ &local_70);
            auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x22 = (int64_t)(call_3_1);
            if (((call_3_4) & 1) == 0) {
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 != 0) {
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x22 = (int64_t)(call_5_1);
                    goto loc_811078;
                }
            }
            x22 = 0;
            loc_811078:
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (x22 != 0) {
                auto call_8_1 = sub_152282c();
                auto vcall_8_2 = x22->vfunc_4(call_8_1);
                x22 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_68);
            sub_1551d3c(arg1, &local_38, x22);
        }
        auto call_10_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_icon);
        x22 = (int64_t)(&this->m_icon);
        if (((call_10_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                auto call_20_2 = sub_6d0e74(*(int64_t*)(0x25a4618), this->i32_19c);
                auto call_20_3 = sub_6d0e74(*(int64_t*)(0x25a4618), this->i32_1a0);
                sub_154fec4(arg1, x23, ((int32_t)(((int32_t)(call_20_2)))), ((int32_t)(call_20_3)));
            }
        }
        auto call_21_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_stateIcon);
        x23 = (int64_t)(&this->m_stateIcon);
        if (((call_21_1) & 1) != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(x23);
            if (x24 != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_31_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0xfffffffb);
                auto call_31_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
                sub_154fec4(arg1, x23, ((int32_t)(((int32_t)(call_31_2)))), ((int32_t)(call_31_3)));
            }
        }
        if (((int32_t)x21) >= 1) {
            this->vfunc_46(/* sret_x8= */ &local_38) /* ChallengeUI::vfunc_46 */;
            if (((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40) != 0) {
                sub_6d0e74(*(int64_t*)(0x25a4618), (((int32_t)(this->i32_1a4)) + ((int32_t)(this->i32_19c))));
                x23 = (int64_t)(call_34_2);
                x24 = 0x25a4618;
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                auto call_38_2 = sub_1523624(x22);
                auto call_38_3 = sub_6d0e74(*(int64_t*)(x24), 5);
                local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_38_2)))) + ((int32_t)x21)))));
                auto v38_4 = (((int32_t)(this->m_boundingRect_mWidth)) - ((int32_t)((((int32_t)(((int32_t)(call_38_2)))) + ((int32_t)x21)))));
                local_20 = 0;
                local_10 = 0;
                x21 = (int64_t)(this->ptr_1a8);
                if (((local_38) & 1) == 0) {
                    local_20 = (int64_t)(local_48);
                    *(__int128*)(&local_10) = *(__int128*)(&local_38);
                } else {
                    sub_5b5b84(&local_10, local_48, local_40);
                }
                sub_153bdf4(&this->m_textColor, &local_50, /* sret_x8= */ sp);
                sub_16b41f4(x21, arg1, &local_28, &local_10, 0, 1, sp);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
        }
        this->vfunc_47(arg1) /* ChallengeUI::vfunc_47 */;
        auto call_45_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_45_2);
        return x0;
        // 0x810efc..0x81154c: 404 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 78 basic blocks (18 unwind)
    }

    // vtable[46] @ 0x8117c8 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x8117c8..0x8117e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x8117e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8117e4..0x8117e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x810408 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ChallengeUI_getRtClass_0x810408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25718a8) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("ChallengeUI", call_1_2, &ChallengeUI_construct_0x8104d8);
            ChallengeUI_registerClass_0x810518();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        }
        return x0;
        // 0x810408..0x810470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8104d8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeUI_construct_0x8104d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1e0);
        sub_810b80();
        return call_0_1;
        // 0x8104d8..0x810518: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x810518 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ChallengeUI_registerClass_0x810518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeUI";
                auto vcall_2_1 = x0->vfunc_5(sp, &ChallengeUI_buildSymbols_0x8105e8, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x810518..0x8105e0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8105e8 (1432 bytes, 358 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ChallengeUI_buildSymbols_0x8105e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25718a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8a8) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("ChallengeUI", call_1_2, &ChallengeUI_construct_0x8104d8);
            ChallengeUI_registerClass_0x810518();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8a8) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("ChallengeUI", call_3_2, &ChallengeUI_construct_0x8104d8);
            ChallengeUI_registerClass_0x810518();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 0;
        local_40 = 16;
        local_50 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_28 = 12;
        local_2d = 28271;
        local_29 = 0x63695f6d;
        local_30 = 0;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<Image>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Image>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 432, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        std::string sso_40 = "m_succeeded";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 440, vcall_12_1);
        sso_40 = "m_textColor";
        local_28 = 0;
        local_30 = 0;
        local_29 = 0x6f6c6f43;
        local_28 = 10;
        local_38 = 0;
        local_2d = 114;
        auto call_14_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 444, call_14_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_10 = 0;
        local_10 = 32;
        local_38 = 0;
        local_20 = 0;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        std::string sso_28 = "m_stateIcon";
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_18_2 = sub_161b22c(arg0, &local_40);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 464, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_failTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 472, vcall_24_1);
        sso_40 = "m_drawBox";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        auto vcall_26_2 = arg0->vfunc_13(arg1, &sso_40, 476, vcall_26_1);
        x0 = (int64_t)(vcall_26_2);
        return x0;
        // 0x8105e8..0x810b80: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 52 basic blocks (5 unwind)
    }

    // helper @ 0x810b80 (356 bytes, 89 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x810d38 (88 bytes, 22 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeUI_0x10_vfunc_0_0x810d38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        *(int64_t*)((this - 0x10)) = &vtable_ChallengeUI;
        RtWeakPtr_Reset_0x14d9154((this + 448));
        RtWeakPtr_Reset_0x14d9154((this + 416));
        return UIWidget_vfunc_2_0x5bd120((this - 0x10));
        // 0x810d38..0x810d90: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x810d90 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeUI_0x18_vfunc_0_0x810d90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_ChallengeUI;
        *(__int128*)((char*)((this - 0x18)) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        RtWeakPtr_Reset_0x14d9154(((this - 0x18) + 464));
        RtWeakPtr_Reset_0x14d9154(((this - 0x18) + 432));
        return UIWidget_vfunc_2_0x5bd120((this - 0x18));
        // 0x810d90..0x810de4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x810e40 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeUI_0x10_vfunc_1_0x810e40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        *(int64_t*)((this - 0x10)) = &vtable_ChallengeUI;
        RtWeakPtr_Reset_0x14d9154((this + 448));
        RtWeakPtr_Reset_0x14d9154((this + 416));
        UIWidget_vfunc_2_0x5bd120((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x810e40..0x810ea0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x810ea0 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeUI_0x18_vfunc_1_0x810ea0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_ChallengeUI;
        *(__int128*)((char*)((this - 0x18)) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        RtWeakPtr_Reset_0x14d9154(((this - 0x18) + 464));
        RtWeakPtr_Reset_0x14d9154(((this - 0x18) + 432));
        UIWidget_vfunc_2_0x5bd120((this - 0x18));
        return operator_delete@plt((this - 0x18));
        // 0x810ea0..0x810efc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81154c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeZombieComboUI_0x10_vfunc_2_0x81154c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_13_0x810efc((this - 16));
        // 0x81154c..0x811554: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153bbe4 (44 bytes, 11 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153bbf8
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg1))), d0)); // 0x153bbfc
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bc00
        *(double*)(arg0) = d0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 255)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x153bbe4..0x153bc10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153bdf4 (132 bytes, 33 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bdf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_2 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_3 = (((int32_t)(((uint64_t)(v0_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg1))) * ((int32_t)(*(int32_t*)(arg0)))))));
        auto v0_4 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_5 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))) * (int64_t)(int32_t)(0x80808081));
        auto v0_6 = (((int32_t)(((uint64_t)(v0_2) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        auto v0_7 = (((int32_t)(((uint64_t)(v0_4) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))));
        auto v0_8 = (((int32_t)(((uint64_t)(v0_5) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_3))) >> 7))) + ((uint32_t)(((int32_t)(v0_3))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_6))) >> 7))) + ((uint32_t)(((int32_t)(v0_6))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_7))) >> 7))) + ((uint32_t)(((int32_t)(v0_7))) >> 31))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(((int32_t)(((int32_t)(v0_8))) >> 7))) + ((uint32_t)(((int32_t)(v0_8))) >> 31))));
        return;
        // 0x153bdf4..0x153be78: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x16b41f4 (392 bytes, 98 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b41f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x3 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        s11 = (float)(simd_scvtf(*(float*)(arg2))); // 0x16b4254
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x4))); // 0x16b4258
        s9 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0x8))); // 0x16b425c
        s10 = (float)(simd_scvtf(*(float*)((char*)(arg2) + 0xc))); // 0x16b4260
        x3 = (int64_t)(arg3);
        x22 = (int64_t)(arg6);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x3);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x3) + 0x10), *(int64_t*)((char*)(x3) + 0x8));
        }
        auto call_3_1 = sub_16b3f6c(arg0, sp, ((int32_t)x24), ((int32_t)x23), arg6, d11, d8, d9, d10);
        x22 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (arg7 != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)(arg7), 1.0f); // 0x16b42d8
            s0 = (float)(*(float*)(arg7));
            s1 = (float)(*(float*)((char*)(arg7) + 0x4));
            s2 = (float)(*(float*)(arg2));
            s3 = (float)(*(float*)((char*)(arg2) + 0x4));
            s4 = (float)(*(float*)((char*)(arg2) + 0x8));
            s5 = (float)(*(float*)((char*)(arg2) + 0xc));
            s6 = (float)(1.0f);
            if (s0 == s6) {
                nzcv = arm64_fcmp_nzcv(s1, s6); // 0x16b42e0
                if (s1 == s6) goto loc_16b4300;
            }
            s2 = (float)(simd_scvtf(s2)); // 0x16b42e8
            s3 = (float)(simd_scvtf(s3)); // 0x16b42ec
            s4 = (float)(simd_scvtf(s4)); // 0x16b42f0
            s5 = (float)(simd_scvtf(s5)); // 0x16b42f4
            sub_16b613c(x22, s0, s1, s2, s3);
        }
        loc_16b4300:
        auto call_9_1 = sub_16b6be0(x22, arg1, 0, -1);
        x0 = (int64_t)(call_9_1);
        if (x22 != 0) {
            sub_16b5c2c(x22);
            auto call_10_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_10_2);
        }
        return x0;
        // 0x16b41f4..0x16b437c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x23a1410) ---
    //   [0] 0x810470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8105e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x810ce4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x810de4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x810efc  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0x8117c8  own implementation (rendered above); introduced by ChallengeUI
    //   [47] 0x8117e4  own implementation (rendered above); introduced by ChallengeUI
};
