// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_BackButton | VTable: 0x23c4df0 (49 virtual slots) | type_info 0x23c4fd0 | sizeof: 0x200 (512 bytes)
// C++ name: WorldMap_BackButton
// Inheritance (RTTI primary bases): WorldMap_BackButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23c4f88 (offset_to_top -16, 4 slots): 0xa404dc, 0xa40510, 0xd117f0, 0x5c2384
// Secondary vtable 0x23c4fb8 (offset_to_top -24, 3 slots): 0xa404e4, 0xa40538, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_BackButton : public UIButtonWidget {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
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
    __int128 u8_1b0; // +0x1b0
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int32_t i32_1f8; // +0x1f8
    float f32_1fc; // +0x1fc

    // vtable[0] @ 0xa3ff48 (104 bytes, 26 instructions)
    // strings: ["WorldMap_BackButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776a0) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_BackButton", call_1_2, &WorldMap_BackButton_construct_0xa3ffb0);
            WorldMap_BackButton_registerClass_0xa3fff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        }
        return x0;
        // 0xa3ff48..0xa3ffb0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa400b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa400b8..0xa400c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa4042c (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_BackButton + 424)), 1, (&vtable_WorldMap_BackButton + 472));
        this->vtable = &vtable_WorldMap_BackButton;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_3;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xa4042c..0xa404dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa404ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_BackButton_vfunc_2_0xa4042c(this);
        return operator_delete@plt(this);
        // 0xa404ec..0xa40510: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xa4171c (168 bytes, 42 instructions)
    // strings: ["UI_WorldMap"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_WorldMap";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0xa4171c..0xa417c4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[25] @ 0xa40560 (476 bytes, 119 instructions)
    // floats: [0.25,4,1,255,4,1,255,0]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        sub_153bc10(&local_20, 255, 255, 255);
        auto call_0_2 = sub_153bc10(&local_10, 255, 255, 255);
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(this->i32_1f8);
        if (((int32_t)(x22)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x20) + 0x18) - this->f32_1fc), 0.25f); // 0xa40600
            s0 = (float)((*(float*)((char*)(x20) + 0x18) - this->f32_1fc));
            if (s0 < 0.25f) {
                if (((int32_t)x22) != 2) goto loc_a4065c;
                nzcv = arm64_fcmp_nzcv((s0 * 4.0f), 0.0f); // 0xa40618
                s0 = (float)((s0 * 4.0f));
                if (s0 <= 0.0f) goto loc_a406a4;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa40624
                if (s0 >= 1.0f) goto loc_a406c4;
                auto call_7_1 = sub_7ca638(1);
                s0 = (float)((255.0f - (call_7_1 * 255.0f)));
                goto loc_a4069c;
            }
            if (((int32_t)x22) == 2) {
                this->i32_1f8 = 3;
                goto loc_a40710;
            }
            if (((int32_t)x22) == 3) goto loc_a40710;
            if (((int32_t)x22) == 1) {
                this->i32_1f8 = 0;
            }
        }
        loc_a40708:
        this->u8_1b0 = *(__int128*)(&local_10);
        loc_a40710:
        return x0;
        loc_a4065c:
        if (((int32_t)x22) == 1) {
            nzcv = arm64_fcmp_nzcv((s0 * 4.0f), 0.0f); // 0xa4066c
            s0 = (float)((s0 * 4.0f));
            if (s0 <= 0.0f) goto loc_a406c4;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa40678
            if (s0 < 1.0f) {
                auto call_13_1 = sub_7ca638(1);
                s0 = (float)(((call_13_1 * 255.0f) + 0.0f));
                loc_a4069c:
                x20 = (int64_t)(((int32_t)(s0)));
                goto loc_a406c8;
            }
        }
        loc_a406a4:
        x20 = 255;
        loc_a406c8:
        sub_153bc20(sp, 255, 255, 255, ((int32_t)x20));
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        auto call_20_2 = sub_153bc20(sp, 255, 255, 255, ((int32_t)x20));
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_20_2);
        goto loc_a40708;
        loc_a406c4:
        x20 = 0;
        goto loc_a406c8;
        // 0xa40560..0xa4073c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[47] @ 0xa4083c (3504 bytes, 876 instructions)
    // strings: ["GameModeSelection","ZenGarden","GameModeSelection","GameModeSelection"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_180 = 0, local_190 = 0, local_1a0 = 0, local_1a8 = 0, local_1b8 = 0, local_1c0 = 0, local_1d0 = 0, local_1d8 = 0, local_1e8 = 0, local_1f0 = 0, local_20 = 0, local_200 = 0, local_208 = 0, local_218 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m18 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m98 = 0, local_ma0 = 0, local_mb0 = 0;
        auto call_0_1 = sub_cabd0c(*(int64_t*)(0x2574520));
        x0 = (int64_t)(call_0_1);
        x21 = 0x2574520;
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_9425d4(*(int64_t*)(0x2593760));
            auto call_1_2 = sub_cabc68(*(int64_t*)(x21));
            x8 = (int64_t)(*(int64_t*)(x21));
            x19 = (int64_t)(call_1_1);
            x24 = 0x2593760;
            if (((int32_t)(call_1_2)) == 22) {
                sub_caca6c(x8, 2, 2);
                local_m18 = 0;
                local_m10 = 0;
                local_m20 = 0;
                x24 = (int64_t)(&local_m50);
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_a40928;
                local_m10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                *(__int128*)((char*)(x24) + 0x30) = *(__int128*)(x19);
                goto loc_a409fc;
            }
            auto call_4_1 = sub_cabc68(x8);
            x26 = (int64_t)(&local_190);
            if (((int32_t)(call_4_1)) == 23) {
                sub_cabd54(*(int64_t*)(x21), 2, 2);
                local_m78 = 0;
                local_m70 = 0;
                local_m80 = 0;
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_a40998;
                local_m70 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                *(__int128*)((char*)(x26) + 0xc0) = *(__int128*)(x19);
                goto loc_a40bbc;
            }
            x8 = (int64_t)(*(int64_t*)(x24));
            if (*(int64_t*)((char*)(x8) + 0xae8) != 0) {
                sub_cae438(*(int64_t*)(x21), 5, 5);
                local_200 = 0;
                local_1f0 = 0;
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_a40b58;
                local_200 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                *(__int128*)((char*)(x26) + 0x60) = *(__int128*)(x19);
                goto loc_a40cb4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0xac8));
            x25 = (int64_t)(&local_80);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x288)) + 0x80))) == 0) goto loc_a40da4;
            auto call_31_1 = sub_75c2b8();
            local_190 = 0;
            local_1a0 = 0;
            local_190 = 10;
            *(int32_t*)((char*)(x26) + 0x1) = 0x73756f4a;
            *(uint16_t*)((char*)(x26) + 0x5) = 116;
            auto call_31_2 = sub_75c7c0(call_31_1, &local_190);
            if (((call_31_2) & 1) == 0) goto loc_a40de4;
            auto call_32_1 = sub_93ee80(*(int64_t*)(x24));
            x20 = (int64_t)(((int32_t)(call_32_1)));
            if (((local_190) & 1) != 0) {
                operator_delete@plt(local_1a0);
            }
            if ((((int32_t)x20) & 1) == 0) goto loc_a40df4;
            sub_caca6c(*(int64_t*)(x21), 5, 5);
            local_180 = 0;
            local_170 = 0;
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_a40fd4;
            local_180 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)((char*)(x25) + 0xf0) = *(__int128*)(x19);
            goto loc_a41220;
        }
        loc_a40d74: // loop header
        return x0;
        loc_a40928:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_m20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m20 | 1));
                if (x20 != 0) goto loc_a409e8;
                goto loc_a409f8;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_m18 = (int64_t)(x20);
            local_m10 = (int64_t)(call_18_1);
            local_m20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_18_1);
            loc_a409e8:
            memcpy@plt(x21, x19, x20);
            loc_a409f8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            loc_a409fc:
            local_m38 = 0;
            local_m38 = 8;
            local_m28 = 0;
            *(int32_t*)((char*)(x24) + 0x19) = 0x6b636142;
            local_m50 = 0;
            local_m50 = 34;
            local_m40 = 0;
            local_m68 = 0;
            *(uint16_t*)((char*)(x24) + 0x11) = 110;
            *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("GameModeSelection");
            local_m58 = 0;
            auto call_21_1 = sub_115f60c(&local_m20, &local_m38, &local_m50, &local_m68);
            x0 = (int64_t)(call_21_1);
            if (((local_m68) & 1) == 0) {
                if (((local_m50) & 1) != 0) goto loc_a40a94;
                loc_a40a70: // loop header
                if (((local_m38) & 1) != 0) goto loc_a40aa4;
                loc_a40a78: // loop header
                if (((local_m20) & 1) != 0) goto loc_a40ab4;
                goto loc_a40d74;
            }
            auto call_26_1 = operator_delete@plt(local_m58);
            x0 = (int64_t)(call_26_1);
            if (((local_m50) & 1) == 0) goto loc_a40a70;
            loc_a40a94:
            auto call_27_1 = operator_delete@plt(local_m40);
            x0 = (int64_t)(call_27_1);
            if (((local_m38) & 1) == 0) goto loc_a40a78;
            loc_a40aa4:
            auto call_28_1 = operator_delete@plt(local_m28);
            x0 = (int64_t)(call_28_1);
            if (((local_m20) & 1) != 0) {
                loc_a40ab4:
                x0 = (int64_t)(local_m10);
                loc_a40d70: // loop header
                auto call_65_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_65_1);
            }
            goto loc_a40d74;
        }
        throw_length_error_0x5ac64c(&local_m20);
        loc_a40998:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_m80 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_m80 | 1));
                if (x20 != 0) goto loc_a40ba8;
                goto loc_a40bb8;
            }
            auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_m78 = (int64_t)(x20);
            local_m70 = (int64_t)(call_41_1);
            local_m80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_41_1);
            loc_a40ba8:
            memcpy@plt(x21, x19, x20);
            loc_a40bb8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            loc_a40bbc:
            local_m98 = 0;
            local_m98 = 8;
            local_m88 = 0;
            *(int32_t*)((char*)(x26) + 0xa9) = 0x6b636142;
            local_mb0 = 0;
            local_mb0 = 16;
            local_ma0 = 0;
            local_218 = 0;
            *(int64_t*)((char*)(x26) + 0x91) = 0x756e654d6e69614d;
            local_208 = 0;
            auto call_44_1 = sub_115f60c(&local_m80, &local_m98, &local_mb0, &local_208);
            x0 = (int64_t)(call_44_1);
            if (((local_208) & 1) == 0) {
                if (((local_mb0) & 1) != 0) goto loc_a40c58;
                loc_a40c34: // loop header
                if (((local_m98) & 1) != 0) goto loc_a40c68;
                loc_a40c3c: // loop header
                if (((local_m80) & 1) != 0) goto loc_a40c78;
                goto loc_a40d74;
            }
            auto call_49_1 = operator_delete@plt(local_218);
            x0 = (int64_t)(call_49_1);
            if (((local_mb0) & 1) == 0) goto loc_a40c34;
            loc_a40c58:
            auto call_50_1 = operator_delete@plt(local_ma0);
            x0 = (int64_t)(call_50_1);
            if (((local_m98) & 1) == 0) goto loc_a40c3c;
            loc_a40c68:
            auto call_51_1 = operator_delete@plt(local_m88);
            x0 = (int64_t)(call_51_1);
            if (((local_m80) & 1) != 0) {
                loc_a40c78:
                x0 = (int64_t)(local_m70);
                goto loc_a40d70;
            }
            goto loc_a40d74;
        }
        throw_length_error_0x5ac64c(&local_m80);
        loc_a40b58:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_1f0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_1f0 | 1));
                if (x20 != 0) goto loc_a40ca0;
                goto loc_a40cb0;
            }
            auto call_53_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_1f0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_53_1);
            loc_a40ca0:
            memcpy@plt(x21, x19, x20);
            loc_a40cb0:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            loc_a40cb4:
            local_1d8 = 0;
            local_1d8 = 8;
            local_1e8 = 0;
            *(int32_t*)((char*)(x26) + 0x49) = 0x6b636142;
            local_1c0 = 0;
            local_1c0 = 18;
            local_1d0 = 0;
            *(uint16_t*)((char*)(x26) + 0x39) = 110;
            local_1a8 = 0;
            local_1b8 = 0;
            *(int64_t*)((char*)(x26) + 0x31) = *(int64_t*)("ZenGarden");
            auto call_56_1 = sub_115f60c(&local_1f0, &local_1d8, &local_1c0, &local_1a8);
            x0 = (int64_t)(call_56_1);
            if (((local_1a8) & 1) == 0) {
                if (((local_1c0) & 1) != 0) goto loc_a40d4c;
                loc_a40d28: // loop header
                if (((local_1d8) & 1) != 0) goto loc_a40d5c;
                loc_a40d30: // loop header
                if (((local_1f0) & 1) != 0) goto loc_a40d6c;
                goto loc_a40d74;
            }
            auto call_61_1 = operator_delete@plt(local_1b8);
            x0 = (int64_t)(call_61_1);
            if (((local_1c0) & 1) == 0) goto loc_a40d28;
            loc_a40d4c:
            auto call_62_1 = operator_delete@plt(local_1d0);
            x0 = (int64_t)(call_62_1);
            if (((local_1d8) & 1) == 0) goto loc_a40d30;
            loc_a40d5c:
            auto call_63_1 = operator_delete@plt(local_1e8);
            x0 = (int64_t)(call_63_1);
            if (((local_1f0) & 1) != 0) {
                loc_a40d6c:
                x0 = (int64_t)(local_200);
                goto loc_a40d70;
            }
            goto loc_a40d74;
        }
        throw_length_error_0x5ac64c(&local_1f0);
        loc_a40da4:
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x448))) == 2) {
            sub_caca6c(*(int64_t*)(x21), 5, 5);
            local_c0 = 0;
            local_b0 = 0;
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) goto loc_a40f74;
            local_c0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)((char*)(x25) + 0x30) = *(__int128*)(x19);
            goto loc_a41038;
        }
        sub_7977d0();
        sub_7abaa4(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0xac8));
        local_60 = 0;
        local_50 = 0;
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x19);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a41320;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_50 | 1));
                if (x20 != 0) goto loc_a41118;
                goto loc_a41128;
            }
            auto call_117_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_117_1);
            loc_a41118:
            memcpy@plt(x21, x19, x20);
            loc_a41128:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        local_38 = 0;
        local_38 = 8;
        local_20 = 0;
        local_20 = 16;
        local_48 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        auto call_120_1 = sub_115f60c(&local_50, &local_38, &local_20, &local_8);
        x0 = (int64_t)(call_120_1);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_a411c4;
            loc_a411a0: // loop header
            if (((local_38) & 1) != 0) goto loc_a411d4;
            loc_a411a8: // loop header
            if (((local_50) & 1) == 0) goto loc_a40d74;
            goto loc_a411e4;
        }
        auto call_125_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_125_1);
        if (((local_20) & 1) == 0) goto loc_a411a0;
        loc_a411c4:
        auto call_126_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_126_1);
        if (((local_38) & 1) == 0) goto loc_a411a8;
        loc_a411d4:
        auto call_127_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_127_1);
        if (((local_50) & 1) == 0) goto loc_a40d74;
        loc_a411e4:
        x0 = (int64_t)(local_60);
        goto loc_a40d70;
        loc_a40de4:
        if (((local_190) & 1) != 0) {
            operator_delete@plt(local_1a0);
        }
        loc_a40df4:
        sub_a41604();
        local_120 = 0;
        local_110 = 0;
        if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
            local_120 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            *(__int128*)((char*)(x25) + 0x90) = *(__int128*)(x19);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_a41310;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_110 | 1));
                if (x20 != 0) goto loc_a40ea0;
                goto loc_a40eb0;
            }
            auto call_81_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_110 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_81_1);
            loc_a40ea0:
            memcpy@plt(x21, x19, x20);
            loc_a40eb0:
            *(uint8_t*)((char*)(x21) + x20) = 0;
        }
        local_f8 = 0;
        local_f8 = 8;
        local_108 = 0;
        *(int32_t*)((char*)(x25) + 0x79) = 0x6b636142;
        local_e0 = 0;
        local_e0 = 16;
        local_f0 = 0;
        local_d8 = 0;
        *(int64_t*)((char*)(x25) + 0x61) = 0x756e654d6e69614d;
        local_c8 = 0;
        sub_115f60c(&local_110, &local_f8, &local_e0, &local_c8);
        if (((local_c8) & 1) == 0) {
            if (((local_e0) & 1) != 0) goto loc_a40f4c;
            loc_a40f28: // loop header
            if (((local_f8) & 1) != 0) goto loc_a40f5c;
            loc_a40f30: // loop header
            if (((local_110) & 1) != 0) goto loc_a40f6c;
            goto loc_a412e0;
        }
        operator_delete@plt(local_d8);
        if (((local_e0) & 1) == 0) goto loc_a40f28;
        loc_a40f4c:
        operator_delete@plt(local_f0);
        if (((local_f8) & 1) == 0) goto loc_a40f30;
        loc_a40f5c:
        operator_delete@plt(local_108);
        if (((local_110) & 1) != 0) {
            loc_a40f6c:
            x0 = (int64_t)(local_120);
            loc_a412dc:
            operator_delete@plt(x0);
        }
        loc_a412e0:
        auto call_142_1 = sub_798014(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0xac8)) + 0x288));
        x0 = (int64_t)(call_142_1);
        goto loc_a40d74;
        loc_a40f74:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_b0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_b0 | 1));
                if (x20 != 0) goto loc_a41024;
                goto loc_a41034;
            }
            auto call_105_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_b0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_105_1);
            loc_a41024:
            memcpy@plt(x21, x19, x20);
            loc_a41034:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            loc_a41038:
            local_98 = 0;
            local_98 = 8;
            local_a8 = 0;
            *(int32_t*)((char*)(x25) + 0x19) = 0x6b636142;
            local_80 = 0;
            local_80 = 34;
            local_90 = 0;
            local_68 = 0;
            *(uint16_t*)((char*)(x25) + 0x11) = 110;
            std::string sso_80 = "GameModeSelection";
            local_78 = 0;
            auto call_108_1 = sub_115f60c(&local_b0, &local_98, &sso_80, &local_68);
            x0 = (int64_t)(call_108_1);
            if (((local_68) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_a410d0;
                loc_a410ac: // loop header
                if (((local_98) & 1) != 0) goto loc_a410e0;
                loc_a410b4: // loop header
                if (((local_b0) & 1) == 0) goto loc_a40d74;
                goto loc_a410f0;
            }
            auto call_113_1 = operator_delete@plt(local_78);
            x0 = (int64_t)(call_113_1);
            if (((local_80) & 1) == 0) goto loc_a410ac;
            loc_a410d0:
            auto call_114_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_114_1);
            if (((local_98) & 1) == 0) goto loc_a410b4;
            loc_a410e0:
            auto call_115_1 = operator_delete@plt(local_a8);
            x0 = (int64_t)(call_115_1);
            if (((local_b0) & 1) == 0) goto loc_a40d74;
            loc_a410f0:
            x0 = (int64_t)(local_c0);
            goto loc_a40d70;
        }
        throw_length_error_0x5ac64c(&local_b0);
        loc_a40fd4:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_170 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_170 | 1));
                if (x20 != 0) goto loc_a4120c;
                goto loc_a4121c;
            }
            auto call_129_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_170 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_129_1);
            loc_a4120c:
            memcpy@plt(x21, x19, x20);
            loc_a4121c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            loc_a41220:
            local_158 = 0;
            local_158 = 8;
            local_168 = 0;
            *(int32_t*)((char*)(x25) + 0xd9) = 0x6b636142;
            local_140 = 0;
            local_140 = 34;
            local_150 = 0;
            local_128 = 0;
            *(uint16_t*)((char*)(x25) + 0xd1) = 110;
            *(__int128*)((char*)(x25) + 0xc1) = *(__int128*)("GameModeSelection");
            local_138 = 0;
            sub_115f60c(&local_170, &local_158, &local_140, &local_128);
            if (((local_128) & 1) == 0) {
                if (((local_140) & 1) != 0) goto loc_a412b8;
                loc_a41294: // loop header
                if (((local_158) & 1) != 0) goto loc_a412c8;
                loc_a4129c: // loop header
                if (((local_170) & 1) != 0) goto loc_a412d8;
                goto loc_a412e0;
            }
            operator_delete@plt(local_138);
            if (((local_140) & 1) == 0) goto loc_a41294;
            loc_a412b8:
            operator_delete@plt(local_150);
            if (((local_158) & 1) == 0) goto loc_a4129c;
            loc_a412c8:
            operator_delete@plt(local_168);
            if (((local_170) & 1) != 0) {
                loc_a412d8:
                x0 = (int64_t)(local_180);
                goto loc_a412dc;
            }
            goto loc_a412e0;
        }
        throw_length_error_0x5ac64c(&local_170);
        loc_a41310:
        throw_length_error_0x5ac64c(&local_110);
        loc_a41320:
        throw_length_error_0x5ac64c(&local_50);
        // 0xa4083c..0xa415ec: 876 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 217 basic blocks (9 unwind)
    }

    // vtable[48] @ 0xa4081c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_47() /* WorldMap_BackButton::vfunc_47 */;
        return 1;
        // 0xa4081c..0xa4083c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66511c (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2))) == 3);
        // 0x66511c..0x665130: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70dd9c (476 bytes, 119 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70dd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_70de2c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_70de24;
                goto loc_70de9c;
            }
            if ((nzcv & 2u) != 0u) goto loc_70de60;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_70de60;
            x25 = (int64_t)(x8);
            goto loc_70de2c;
        }
        x25 = (int64_t)(x24);
        loc_70de60:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_70de68: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_70dec4:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_70ded0: // loop header
            auto call_21_1 = sub_7110a4(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_70ded0;
                goto loc_70df44;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_70df78(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_70df44:
        return x19;
        loc_70de24: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_70de2c;
        loc_70de9c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_70de68;
        }
        goto loc_70dec4;
        // 0x70dd9c..0x70df78: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x70df78 (372 bytes, 93 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70df78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_70e068;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_70e0c4;
        }
        return sub_712004(arg0, x2);
        loc_70e068:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_70e0b0;
                goto loc_70e0c0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_70e0b0:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_70e0c0:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_70e0c4:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x70df78..0x70e0ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x70e90c (532 bytes, 133 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_5();
        auto call_2_2 = sub_7110a4(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_70eb00;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_70ea94;
                goto loc_70eaa4;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_70ea94:
            memcpy@plt(x22, x21, x20);
            loc_70eaa4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_711134((arg0 + 216), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_70eb00:
        throw_length_error_0x5ac64c();
        // 0x70e90c..0x70eb20: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x7110a4 (144 bytes, 36 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7110a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_711124;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_7110a4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_711128:
                return x0;
            }
            auto call_7_1 = sub_70dd9c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_711128;
        }
        x0 = 0;
        goto loc_711128;
        loc_711124:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_711128;
        // 0x7110a4..0x711134: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x711134 (256 bytes, 64 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_711188;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_711188:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_711220;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_711220:
            x0 = 1;
        }
        return x0;
        // 0x711134..0x711234: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x711e90 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_70e90c(arg0, 3);
        // 0x711e90..0x711e98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x712004 (804 bytes, 201 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_712004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_7122f8;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_7120ac: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_ZenGardenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_712308;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_7121a0;
                    goto loc_7121b0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_7121a0:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_7121b0:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_ZenGardenState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7122f8:
        x21 = 0;
        goto loc_7120ac;
        loc_712308:
        throw_length_error_0x5ac64c(x23);
        // 0x712004..0x712328: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x74770c (1008 bytes, 252 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 104));
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            if (*(int64_t*)((char*)(call_1_1) + 0x318) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = sub_ce4d8c();
                x0 = (int64_t)((call_2_2 + 864));
                x22 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x318));
                if (x0 != arg1) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v3_1);
                }
                auto call_4_1 = sub_ce4d8c();
                *(int32_t*)((char*)(call_4_1) + 0x378) = 0;
            }
        }
        sub_142ec4c(x22, arg1, ((int32_t)x20));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(x22) + 0x20c) + *(float*)((char*)(arg0) + 0x10));
        *(float*)((char*)(arg0) + 0x18) = *(float*)((char*)(x22) + 0x20c);
        x0 = (int64_t)((arg0 + 64));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v6_1);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x20);
        sub_14cfd64(arg1, /* sret_x8= */ &local_30);
        local_60 = 0;
        local_50 = 0;
        auto call_7_2 = strlen@plt(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x21 = (int64_t)(call_7_2);
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_747868;
                goto loc_747878;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_747868:
            memcpy@plt(x23, x22, x21);
            loc_747878:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sprintf@plt(&local_68, "%s %d", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60), ((int32_t)x20));
            local_18 = 0;
            local_28 = 0;
            local_0 = 0;
            local_8 = 0;
            local_18 = 14;
            local_10 = 0;
            auto call_15_2 = strlen@plt(&local_68);
            x20 = (int64_t)(call_15_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_747a54;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_747944;
                goto loc_747954;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_19_1);
            x22 = (int64_t)((sp | 1));
            loc_747944:
            memcpy@plt(x21, &local_68, x20);
            loc_747954:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_21_1 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? x22 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_21_1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_21_1);
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = 0;
            x0 = (int64_t)((arg0 + 32));
            x9 = (int64_t)(&local_30);
            if (x0 != x9) {
                auto call_22_1 = sub_5afa28(x0, ((((local_30) & 1) == 0) ? (x9 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                x0 = (int64_t)(call_22_1);
            }
            if (((local_30) & 1) == 0) {
                if (((local_0) & 1) != 0) goto loc_747a28;
                loc_7479d4: // loop header
                if (((local_18) & 1) != 0) goto loc_747a38;
                loc_7479dc: // loop header
                if (((local_50) & 1) != 0) {
                    loc_7479e4: // loop header
                    auto call_27_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_27_1);
                }
                loc_7479ec: // loop header
                return x0;
            }
            auto call_30_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) == 0) goto loc_7479d4;
            loc_747a28:
            auto call_31_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_31_1);
            if (((local_18) & 1) == 0) goto loc_7479dc;
            loc_747a38:
            auto call_32_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_32_1);
            if (((local_50) & 1) != 0) goto loc_7479e4;
            goto loc_7479ec;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_747a54:
        throw_length_error_0x5ac64c(sp);
        // 0x74770c..0x747afc: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (4 unwind)
    }

    // helper @ 0x794bc8 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_794bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x794bc8..0x794bcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7977d0 (240 bytes, 60 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7977d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto call_0_1 = sub_12b2cdc((arg0 + 608));
        auto v0_2 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (((int64_t)(int32_t)(((int32_t)(call_0_1)))) << 3));
        *(int32_t*)((char*)(v0_2) + 0x25c) = 255;
        auto call_0_3 = sub_12b2cdc((arg0 + 608));
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + (((int64_t)(int32_t)(((int32_t)(call_0_3)))) << 3));
        *(uint8_t*)((char*)(v0_4) + 0x268) = 0;
        *(int32_t*)((char*)(v0_4) + 0x26c) = 255;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x240) - *(int64_t*)((char*)(arg0) + 0x238)));
        if ((*(int64_t*)((char*)(arg0) + 0x240) - x8) != 0) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 3));
            x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_1) >> 3)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_1) >> 3) : (0 + 1)));
            if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) < (uint64_t)(2)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x8 + 8));
                x13 = 255;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    *(int32_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x264) = ((int32_t)x13);
                    *(int32_t*)((char*)(*(int64_t*)(x12)) + 0x264) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == x10) goto loc_797888;
            }
            x11 = 255;
            do {
                *(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x264) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x10) < (uint64_t)(x9));
        }
        loc_797888:
        arg0->vfunc_19(6);
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x794bc8);
        // 0x7977d0..0x7978c0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x798014 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_798014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x209))) != 0) {
            if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8)) + 0x288) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x208) = 0;
                auto call_2_1 = sub_8bf6fc();
                sub_12458dc(call_2_1, 17);
                std::string sso_0 = "nar_quest_intro";
                sub_1245e5c(call_2_1, sp);
                x19 = (int64_t)(call_2_1);
                auto call_4_1 = sub_147d6e4();
                if (((call_4_1) & 1) != 0) {
                    sub_1245aec(x19, 19);
                }
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_8_1 = x0->vfunc_3();
            *(uint8_t*)((char*)(arg0) + 0x209) = 0;
            auto call_8_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_8_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("nar_universe_intro_tutorial") + 0xb);
            *(__int128*)(call_8_2) = *(__int128*)("nar_universe_intro_tutorial");
            *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
            sub_1245f5c(vcall_8_1, sp);
            x19 = (int64_t)(vcall_8_1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_10_1 = sub_147d6e4();
            if (((call_10_1) & 1) != 0) {
                sso_0 = "nar_elder_quest_intro";
                sub_1245f5c(x19, sp);
                goto loc_7981e8;
            }
            sso_0 = "nar_quest_intro";
            sub_1245f5c(x19, sp);
            loc_7981e8:
            auto call_17_1 = sub_1245a78(x19);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x798014..0x798250: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x7a81dc (1844 bytes, 461 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a81dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_74770c(*(int64_t*)((char*)(arg0) + 0x260), &local_10, 0);
        x20 = (int64_t)(vcall_2_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x23 = (int64_t)(call_4_1);
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 616));
        sub_ac4638(x23, 0);
        *(uint8_t*)((char*)(arg0) + 0x270) = 0;
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))));
        *(int32_t*)((char*)(arg0) + 0x424) = 0;
        *(int32_t*)((char*)(arg0) + 0x410) = 0x7f7fffff;
        *(uint8_t*)((char*)(arg0) + 0x414) = 0;
        *(uint16_t*)((char*)(arg0) + 0x420) = 0;
        *(int64_t*)((char*)(arg0) + 0x418) = 0;
        auto call_8_3 = sub_142ca90(&local_c);
        x0 = (int64_t)(call_8_3);
        x8 = (int64_t)((((int32_t)(local_c)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(22)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba8020) + (x8 << 2)) + g_data_0x1ba8020)))))) { // jump table @ 0x1ba8020
                case 0: goto loc_7a84f0;
                case 1: goto loc_7a84f8;
                case 2: goto loc_7a8560;
                case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 13: case 14: case 17: case 18: goto loc_7a8850;
                case 8: case 21: goto loc_7a8330;
                case 12: goto loc_7a8578;
                case 15: goto loc_7a83f8;
                case 16: goto loc_7a85c8;
                case 19: goto loc_7a8440;
                case 20: goto loc_7a8638;
                case 22: goto loc_7a84a8;
                default: goto loc_7a8850;
            }
            loc_7a84f0:
            loc_7a8564:
            auto call_31_1 = sub_12458dc(x20);
            x0 = (int64_t)(call_31_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) != 0) goto loc_7a8858;
            loc_7a861c: // loop header
            auto call_38_1 = sub_96c79c(*(int64_t*)(0x2513070), 0xc2cff8);
            x0 = (int64_t)(call_38_1);
            goto loc_7a8858;
        }
        loc_7a8850:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) == 0) goto loc_7a861c;
        loc_7a8858:
        return x0;
        loc_7a8330:
        std::string sso_10 = "UIWorldMapStoreButton";
        auto call_10_1 = sub_5beb44(&sso_10);
        x21 = (int64_t)(call_10_1);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) != 0) {
            sso_10 = "nar_elder_store_intro";
            sub_1245e5c(x20, &sso_10);
            sub_5afa28((arg0 + 744), "Pinatas", 7);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2b9))) == 0) {
                *(int32_t*)((char*)(arg0) + 0x2bc) = 15;
                *(uint8_t*)((char*)(arg0) + 0x2b9) = 1;
            }
            loc_7a860c:
            auto call_37_1 = sub_7b4df8(arg0);
            x0 = (int64_t)(call_37_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) != 0) goto loc_7a8858;
            goto loc_7a861c;
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        loc_7a8844:
        auto vcall_56_1 = arg0->vfunc_96();
        x0 = (int64_t)(vcall_56_1);
        goto loc_7a8850;
        loc_7a83f8:
        sub_12458dc(x20, 16);
        sso_10 = "nar_minigame_intro";
        sub_1245e5c(x20, &sso_10);
        loc_7a85fc:
        goto loc_7a860c;
        loc_7a8440:
        auto call_18_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_18_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("UIWorldMapAlmanacButton");
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        auto call_18_2 = sub_5beb44(&local_10);
        x20 = (int64_t)(call_18_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1f8))) == 0) {
            if ((((int32_t)x21) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7a8844;
            }
        }
        sub_7b4df8(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_1041708(x20, 0.0f);
        auto call_51_3 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_51_3) + 0x8) = 0;
        *(int32_t*)((char*)(call_51_3) + 0xc) = ((int32_t)(0x461c4000 /* 10000.0f */));
        *(int64_t*)(call_51_3) = &vtable_ActionDelay;
        sub_7b0bf0((arg0 + 824), *(int64_t*)((char*)(arg0) + 0x338), &local_10);
        auto call_51_6 = sub_8c538c(37);
        x0 = (int64_t)(call_51_6);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) == 0) {
            goto loc_7a861c;
        }
        goto loc_7a8858;
        loc_7a84a8:
        sub_12458dc(x20, 23);
        sso_10 = "nar_elder_store_outro";
        auto call_23_2 = sub_1245e5c(x20, &sso_10);
        x0 = (int64_t)(call_23_2);
        loc_7a8684:
        if (((local_10) & 1) != 0) {
            auto call_41_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_41_1);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x424))) != 0) goto loc_7a8858;
            goto loc_7a861c;
        }
        goto loc_7a8850;
        loc_7a84f8:
        auto call_25_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_25_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_25_1) + 0xf) = *(int64_t*)((char*)("UIWorldMapAlmanacButton") + 0xf);
        *(__int128*)(call_25_1) = *(__int128*)("UIWorldMapAlmanacButton");
        *(uint8_t*)((char*)(call_25_1) + 0x17) = 0;
        auto call_25_2 = sub_5beb44(&local_10);
        x23 = (int64_t)(call_25_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x1f8))) == 0) {
            if ((((int32_t)x21) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(arg0));
                goto loc_7a8844;
            }
        }
        sub_7b4df8(arg0);
        sub_12458dc(x20, 2);
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_1041708(x21, 0.0f);
        auto call_54_3 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_54_3) + 0x8) = 0;
        *(int32_t*)((char*)(call_54_3) + 0xc) = ((int32_t)(0x461c4000 /* 10000.0f */));
        *(int64_t*)(call_54_3) = &vtable_ActionDelay;
        sub_7b0bf0((arg0 + 824), *(int64_t*)((char*)(arg0) + 0x338), &local_10);
        auto call_54_6 = sub_1245b9c(x20, 3);
        x0 = (int64_t)(call_54_6);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            goto loc_7a8844;
        }
        goto loc_7a8850;
        loc_7a8560:
        goto loc_7a8564;
        loc_7a8578:
        sub_12458dc(x20, 13);
        auto call_33_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_33_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_33_2) + 0xd) = *(__int128*)((char*)("nar_sprout_world_map_tutorial") + 0xd);
        *(__int128*)(call_33_2) = *(__int128*)("nar_sprout_world_map_tutorial");
        *(uint8_t*)((char*)(call_33_2) + 0x1d) = 0;
        sub_1245e5c(x20, &local_10);
        goto loc_7a85fc;
        loc_7a85c8:
        sso_10 = "nar_quest_intro";
        sub_1245e5c(x20, &sso_10);
        goto loc_7a85fc;
        loc_7a8638:
        sub_12458dc(x20, 21);
        auto call_39_2 = operator_new@plt(32);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_39_2) + 0xf) = *(int64_t*)((char*)("nar_elder_almanac_outro") + 0xf);
        *(__int128*)(call_39_2) = *(__int128*)("nar_elder_almanac_outro");
        *(uint8_t*)((char*)(call_39_2) + 0x17) = 0;
        auto call_39_3 = sub_1245e5c(x20, &local_10);
        x0 = (int64_t)(call_39_3);
        goto loc_7a8684;
        // 0x7a81dc..0x7a8910: 461 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (16 unwind)
    }

    // helper @ 0x7abaa4 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7abaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x440))) != 0) {
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8) != 0) {
                sub_7a81dc(arg0, 0);
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_5_1 = x0->vfunc_3();
            *(uint16_t*)((char*)(arg0) + 0x440) = 0x100;
            auto call_5_2 = sub_147d6e4();
            x19 = (int64_t)(vcall_5_1);
            if (((call_5_2) & 1) != 0) {
                std::string sso_0 = "nar_elder_quest_intro";
                sub_1245f5c(x19, sp);
                goto loc_7abbc8;
            }
            sso_0 = "nar_quest_intro";
            sub_1245f5c(x19, sp);
            loc_7abbc8:
            auto call_12_1 = sub_1245a78(x19);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x7abaa4..0x7abc28: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x7b0bf0 (712 bytes, 178 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b0bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x10)) {
            if (arg1 == x8) goto loc_7b0db0;
            x2 = (int64_t)((x8 - (arg1 + 8)));
            x9 = (int64_t)((x8 - 8));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(int64_t*)(x10) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x9 = (int64_t)((x9 + 0x8));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            goto loc_7b0e1c;
        }
        x9 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + 1));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x9) >> 61) == 0) {
            x8 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((x10 - x24));
            if ((uint64_t)(((int64_t)(x10) >> 3)) < (uint64_t)(0xfffffffffffffff)) {
                local_18 = 0;
                local_20 = (int64_t)(x8);
                x23 = (int64_t)((sp + 24));
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x10) >> 2)));
                if (x25 == 0) goto loc_7b0e4c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_7b0d30;
                auto call_12_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_12_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_12_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_12_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = 0x1fffffffffffffff;
            loc_7b0d30:
            auto call_14_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_14_1);
            loc_7b0d38: // loop header
            local_10 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
            local_18 = (int64_t)((x0 + (x25 << 3)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
            sub_7bd704(sp, arg2);
            local_8 = (int64_t)((x24 - (arg1 - *(int64_t*)(arg0))));
            if ((arg1 - *(int64_t*)(arg0)) >= 1) {
                memcpy@plt();
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if ((x8 - arg1) > 0) {
                memcpy@plt(local_10, arg1, x21);
                local_10 = (int64_t)((local_10 + x21));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x9 = (int64_t)((local_10 + x21));
            } else {
                x9 = (int64_t)(local_10);
            }
            *(int64_t*)(arg0) = local_8;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            local_8 = (int64_t)(*(int64_t*)(arg0));
            local_10 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(*(int64_t*)(arg0));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != x0) {
                local_10 = (int64_t)((x8 + ((~((x8 - 8) - x0)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x20 = (int64_t)(x24);
            loc_7b0e1c:
            return x20;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7b0db0:
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        goto loc_7b0e1c;
        loc_7b0e4c:
        x0 = 0;
        goto loc_7b0d38;
        // 0x7b0bf0..0x7b0eb8: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x7b1860 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x23c))) == 0) {
                return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc0))) == 4);
            }
        }
        return 0;
        // 0x7b1860..0x7b1888: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7b1888 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b1888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b9))) != 0) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x2bc) = ((int32_t)x1);
        *(uint8_t*)((char*)(x0) + 0x2b9) = 1;
        return x0;
        // 0x7b1888..0x7b18a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7b4df8 (424 bytes, 106 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7b4df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x22 = (int64_t)((arg0 + 448));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
        loc_7b4e30: // loop header
        if (x23 != x22) {
            auto call_3_1 = sub_14d8788();
            auto call_3_2 = sub_14d896c(call_3_1, *(int32_t*)((char*)(x23) + 0x20));
            local_18 = 0;
            local_8 = 0;
            auto call_3_3 = wcslen@plt();
            sub_5b5b84(&local_8, call_3_2, call_3_3);
            sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
            auto call_3_6 = sub_5beb44(&local_20);
            auto v3_7 = ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x30))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) & 0xfffffffb))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x90))) | 4))));
            *(int32_t*)((char*)(call_3_6) + 0x90) = ((int32_t)(v3_7));
            if (((local_20) & 1) == 0) {
                if (((local_8) & 1) != 0) goto loc_7b4ec4;
                loc_7b4ea8: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x8 != 0) goto loc_7b4ed4;
                goto loc_7b4ee4;
            }
            operator_delete@plt(local_30);
            if (((local_8) & 1) == 0) goto loc_7b4ea8;
            loc_7b4ec4:
            operator_delete@plt(local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                loc_7b4ed4: // loop header
                int64_t prev_x8_9 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_9);
                if (x23 != 0) goto loc_7b4ed4;
                goto loc_7b4e30;
            }
            loc_7b4ee4:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_7b4e2c;
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_12 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_12) + 0x10)));
            } while (cond_12);
            goto loc_7b4e30;
        }
        auto call_14_1 = sub_7bc034((arg0 + 440), *(int64_t*)((char*)(arg0) + 0x1c0));
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = x22;
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_7b4e2c: // loop header
        x23 = (int64_t)(x9);
        goto loc_7b4e30;
        // 0x7b4df8..0x7b4fa0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x7bc034 (92 bytes, 23 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bc034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7bc034(arg0, *(int64_t*)(arg1));
            sub_7bc034(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_3 = sub_14d8788();
            sub_14d89ec(call_1_3, *(int32_t*)((char*)(arg1) + 0x20));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7bc034..0x7bc090: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x7bd704 (516 bytes, 129 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bd704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_7bd7a0;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_7bd7a4;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_7bd8b4;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_7bd7b4;
            }
            x0 = 0;
            loc_7bd7b4:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_7bd7f8;
                x11 = (int64_t)(x9);
                goto loc_7bd85c;
            }
            x23 = (int64_t)(x9);
            loc_7bd874:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_7bd88c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_7bd7a0:
        x8 = (int64_t)(x22);
        loc_7bd7a4:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_7bd88c;
        loc_7bd7f8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_7bd85c;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_7bd85c: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_7bd85c;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_7bd874;
        loc_7bd8b4:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x7bd704..0x7bd908: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x8c7f38 (48 bytes, 12 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c7f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1459ed4();
        sub_12a3de4();
        auto call_0_3 = sub_12a3fb0();
        return (((int32_t)((((int32_t)(((int32_t)(call_0_1)))) & ((int32_t)(call_0_3))))) & 1);
        // 0x8c7f38..0x8c7f68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9425d4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9425d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 3264);
        // 0x9425d4..0x9425dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3fee0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto WorldMap_BackButton_getRtClass_0xa3fee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776a0) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_BackButton", call_1_2, &WorldMap_BackButton_construct_0xa3ffb0);
            WorldMap_BackButton_registerClass_0xa3fff0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        }
        return x0;
        // 0xa3fee0..0xa3ff48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3ffb0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_BackButton_construct_0xa3ffb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x200);
        sub_a40248();
        return call_0_1;
        // 0xa3ffb0..0xa3fff0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa3fff0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto WorldMap_BackButton_registerClass_0xa3fff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_BackButton";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMap_BackButton_buildSymbols_0xa400c0, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3fff0..0xa400b8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa400c0 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto WorldMap_BackButton_buildSymbols_0xa400c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776a0) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_BackButton", call_1_2, &WorldMap_BackButton_construct_0xa3ffb0);
            WorldMap_BackButton_registerClass_0xa3fff0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25776a0) = call_3_1;
            auto call_3_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_3_1->vfunc_8("WorldMap_BackButton", call_3_2, &WorldMap_BackButton_construct_0xa3ffb0);
            WorldMap_BackButton_registerClass_0xa3fff0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25776a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "UIButtonWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa400c0..0xa40248: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa40248 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a40248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_d11350(arg0);
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0x7f7fffff00000000;
        *(int64_t*)(arg0) = &vtable_WorldMap_BackButton;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x2577650), 1, g_data_0x2577678);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_BackButton + 424)), 1, (&vtable_WorldMap_BackButton + 472));
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        local_20 = 0;
        local_30 = 0;
        auto call_0_3 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xd) = *(__int128*)((char*)("Play_UI_Map_Select_Menu_Press") + 0xd);
        *(__int128*)(call_0_3) = *(__int128*)("Play_UI_Map_Select_Menu_Press");
        sub_5afa28((arg0 + 448), call_0_3, 29);
        x20 = (int64_t)((arg0 + 448));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("Play_UI_Map_Select_Menu_Release") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("Play_UI_Map_Select_Menu_Release");
        *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
        auto call_2_2 = sub_5afa28(x20, call_2_1, 31);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xa40248..0xa4042c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xa404dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_BackButton_0x10_vfunc_0_0xa404dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_BackButton_vfunc_2_0xa4042c((this - 16));
        // 0xa404dc..0xa404e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa404e4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_BackButton_0x18_vfunc_0_0xa404e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_BackButton_vfunc_2_0xa4042c((this - 24));
        // 0xa404e4..0xa404ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa40510 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_BackButton_0x10_vfunc_1_0xa40510(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_BackButton_vfunc_2_0xa4042c((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa40510..0xa40538: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa40538 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto WorldMap_BackButton_0x18_vfunc_1_0xa40538(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldMap_BackButton_vfunc_2_0xa4042c((this - 24));
        return operator_delete@plt((this - 24));
        // 0xa40538..0xa40560: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa41604 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a41604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_7b1860(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
        x20 = 0x2593760;
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            x19 = (int64_t)(vcall_3_1);
            if (x19 != 0) {
                auto call_4_1 = sub_1242988(x19);
                sub_1242904(x19, (((int32_t)(call_4_1)) & 1), *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xac8)) + 0x318));
            }
            sub_cabd54(*(int64_t*)(0x2574520), 2, 2);
            ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x380)))->vfunc_22(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xaf8));
            return sub_9402d4(*(int64_t*)(x20));
        }
        return sub_7b1888(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xac8), 9);
        // 0xa41604..0xa41704: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc2cff8 (4 bytes, 1 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2cff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2cff8..0xc2cffc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcabd0c (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_66511c(*(int64_t*)((char*)(arg0) + 0x8));
        // 0xcabd0c..0xcabd14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcabd54 (272 bytes, 68 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cabd54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x76e768);
        std::string sso_0 = "menu_carousel";
        sub_104f22c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0), sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = 0x2593760;
        sub_104fc24(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9b0));
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        auto call_2_2 = sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 9, ((int32_t)x20), ((int32_t)x19));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xcabd54..0xcabe64: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xcae438 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cae438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_711e90(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12bc));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 17)))) <= (uint64_t)(1)) {
            *(int32_t*)((char*)(arg0) + 0x12bc) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12d0)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x12d0));
        }
        if (((int32_t)x8) != -1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((arg0 + 4824)))) & 1) == 0) ? (arg0 + 4825) : *(int64_t*)((char*)(arg0) + 0x12e8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((arg0 + 4824)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 4824))) >> 1) : *(int64_t*)((char*)(arg0) + 0x12e0));
            sub_5afa28((arg0 + 4936), v3_1, v3_2);
            *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
            sub_665140(*(int64_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0x12bc), ((int32_t)x20), ((int32_t)x19));
            *(int32_t*)((char*)(arg0) + 0x12bc) = -1;
            auto call_3_5 = sub_5afa28((arg0 + 4824), g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_3_5);
        } else {
            auto call_4_1 = operator_new@plt(64);
            local_10 = (int64_t)(call_4_1);
            *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1ba5f10: i32x4={65, 0, 57, 0} */;
            *(__int128*)((char*)(call_4_1) + 0x29) = *(__int128*)((char*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.") + 0x29);
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.") + 0x10);
            *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)((char*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.") + 0x20);
            *(__int128*)(call_4_1) = *(__int128*)("[#43966] GameStateMgr::ExitZenGarden - Showing world map.");
            *(uint8_t*)((char*)(call_4_1) + 0x39) = 0;
            sub_1687d10(sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_6_1 = sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xcae438..0xcae5c4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xce6f3c (1248 bytes, 312 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x40)))->vfunc_6(3);
        x20 = 0x2599998;
        x21 = (int64_t)(((uint64_t)(vcall_0_1)));
        if (x21 == 0) {
            auto call_1_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_1_1) + 0x128))); // 0xce6fa8
            x21 = (int64_t)(((uint64_t)((d0) * 1048576.0)));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(2);
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x40)))->vfunc_6(1);
        x22 = (int64_t)(((uint64_t)(vcall_2_2)));
        x25 = (int64_t)(&local_90);
        d8 = (double)(vcall_2_1);
        if (x22 == 0) {
            auto call_3_1 = sub_87d38c();
            d0 = (double)(simd_ucvtf(*(double*)((char*)(call_3_1) + 0x128))); // 0xce6ffc
            x22 = (int64_t)((((uint64_t)((d0) * 1048576.0)) - ((uint64_t)(d8))));
        }
        auto call_4_1 = sub_87d38c();
        auto call_4_2 = sub_87d38c();
        auto call_4_3 = sub_87d38c();
        auto call_4_4 = sub_87d38c();
        auto call_4_5 = sub_75c2b8();
        auto call_4_6 = operator_new@plt(32);
        local_a0 = (int64_t)(call_4_6);
        *(__int128*)(x25) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x10) = *(int64_t*)((char*)("DraperMemoryLimitAndroid") + 0x10);
        *(__int128*)(call_4_6) = *(__int128*)("DraperMemoryLimitAndroid");
        *(uint8_t*)((char*)(call_4_6) + 0x18) = 0;
        auto call_4_7 = sub_75c7c0(call_4_5, &local_90);
        x20 = (int64_t)(((int32_t)(call_4_7)));
        d9 = (double)(*(double*)((char*)(call_4_4) + 0x110));
        d10 = (double)(*(double*)((char*)(call_4_1) + 0x120));
        d11 = (double)(*(double*)((char*)(call_4_2) + 0x128));
        d12 = (double)(*(double*)((char*)(call_4_3) + 0x118));
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if ((((int32_t)x20) & 1) != 0) {
            d2 = (double)(simd_ucvtf(d10)); // 0xce7088
            d3 = (double)(simd_ucvtf(d11)); // 0xce708c
            d4 = (double)(simd_ucvtf(d12)); // 0xce7090
            nzcv = arm64_fcmp_nzcv((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))), d9); // 0xce70b4
            d0 = (double)(((double)((uint64_t)(x21))));
            d1 = (double)(((double)((uint64_t)(x22))));
            d2 = (double)(((double)((uint64_t)(((uint64_t)((d2) * 1048576.0))))));
            d3 = (double)(((double)((uint64_t)(((uint64_t)((d3) * 1048576.0))))));
            double prev_d4_7 = d4;
            d4 = (double)((((double)((uint64_t)(x22))) / ((double)((uint64_t)(x21)))));
            d5 = (double)(((double)((uint64_t)(((uint64_t)((prev_d4_7) * 1048576.0))))));
            if ((d1 / d0) < d9) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce70c0
            if (d8 > d2) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce70c8
            if (d0 < d3) goto loc_ce70e0;
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce70d0
            if (d1 < d5) goto loc_ce70e0;
        }
        x0 = 1;
        loc_ce72a0:
        return x0;
        loc_ce70e0:
        auto v12_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        if (v12_1 != 0) {
            nzcv = arm64_fcmp_nzcv(d4, d9); // 0xce70f8
            nzcv = arm64_fcmp_nzcv(d1, d5); // 0xce7100
            nzcv = arm64_fcmp_nzcv(d0, d3); // 0xce7108
            nzcv = arm64_fcmp_nzcv(d8, d2); // 0xce7114
            sub_1688c38("enabledDraperMemoryLimit", 1);
            sub_1688c38("appMemoryUseTooHigh", ((int32_t)((d8 > d2))));
            sub_1688c38("appTooLowMaxMemory", ((int32_t)((d0 < d3))));
            sub_1688c38("appTooLowAvailableMemory", ((int32_t)((d1 < d5))));
            sub_1688c38("appTooLowAvailablePercent", ((int32_t)((d4 < d9))));
            auto call_13_6 = operator_new@plt(96);
            *(__int128*)(&local_50) = *(__int128*)(&"a") /* rodata 0x1beb6b0: i32x4={97, 0, 85, 0} */;
            memcpy@plt(call_13_6, "bool LawnAppUtils::PlayerMeetsMemoryRequirementsForInterstitials(const std::string &)", 85);
            *(uint8_t*)((char*)(call_13_6) + 0x55) = 0;
            local_38 = 0;
            local_48 = 0;
            local_38 = 14;
            auto call_13_8 = sub_60fb50(&local_50, (&local_38 | 1), 7);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_13_8) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_13_8);
            *(int64_t*)(call_13_8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_8) + 0x10) = 0;
            std_to_string@plt(949, /* sret_x8= */ &local_20);
            auto call_13_10 = sub_60fb50(&local_70, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_13_10) + 0x10));
            *(__int128*)(x25) = *(__int128*)(call_13_10);
            *(int64_t*)(call_13_10) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_10) + 0x10) = 0;
            sub_14d5764("Player does not meet memory requirements for interstitial ad: %s placement", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_8);
            sub_1687f68(10, &local_90, &local_8);
            if (((local_8) & 1) != 0) goto loc_ce72d8;
            if (((local_90) & 1) != 0) goto loc_ce72e8;
            loc_ce7274: // loop header
            if (((local_20) & 1) != 0) goto loc_ce72f8;
            loc_ce727c: // loop header
            if (((local_70) & 1) != 0) goto loc_ce7308;
            loc_ce7284: // loop header
            if (((local_38) & 1) != 0) goto loc_ce7318;
            loc_ce728c: // loop header
            if (((local_50) & 1) != 0) {
                loc_ce7294: // loop header
                operator_delete@plt(local_60);
            }
        }
        loc_ce729c: // loop header
        x0 = 0;
        goto loc_ce72a0;
        loc_ce72d8:
        operator_delete@plt(local_18);
        if (((local_90) & 1) == 0) goto loc_ce7274;
        loc_ce72e8:
        operator_delete@plt(local_a0);
        if (((local_20) & 1) == 0) goto loc_ce727c;
        loc_ce72f8:
        operator_delete@plt(local_30);
        if (((local_70) & 1) == 0) goto loc_ce7284;
        loc_ce7308:
        operator_delete@plt(local_80);
        if (((local_38) & 1) == 0) goto loc_ce728c;
        loc_ce7318:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_ce7294;
        goto loc_ce729c;
        // 0xce6f3c..0xce741c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 54 basic blocks (7 unwind)
    }

    // helper @ 0xd11350 (144 bytes, 36 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d11350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(int64_t*)(arg0) = &vtable_UIButtonWidget;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x2583720), 1, g_data_0x2583748);
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        auto call_0_3 = sub_153bc90((arg0 + 432), 1);
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        return call_0_3;
        // 0xd11350..0xd113e0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd117f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto WorldMap_PerkLibraryButton_0x10_vfunc_2_0xd117f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIButtonWidget_vfunc_13_0xd115f0((this - 16));
        // 0xd117f0..0xd117f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd23684 (16 bytes, 4 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d23684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(&g_data_0x2583a78) = ((int32_t)((((int32_t)(arg0)) & 1)));
        return;
        // 0xd23684..0xd23694: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1041708 (8 bytes, 2 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1041708(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xbc) = farg0;
        return;
        // 0x1041708..0x1041710: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x104dfd0 (192 bytes, 48 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_104e090(arg0);
        sub_10483d4(arg0, (arg0 + 144));
        x0 = (int64_t)((arg0 + 376));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x108) = 1;
        *(int32_t*)((char*)(arg0) + 0x110) = 18;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x164) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        auto call_4_1 = sub_111b214(x20);
        *(int64_t*)((char*)(arg0) + 0x168) = call_4_1;
        return call_4_1;
        // 0x104dfd0..0x104e090: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x104e090 (3836 bytes, 959 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            sub_14d5a1c("Creating Marketing Component");
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            x25 = (int64_t)(&local_a0);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a8))) & 1) == 0) {
                local_e0 = (int64_t)(*(int64_t*)((char*)((arg0 + 424)) + 0x10));
                *(__int128*)((char*)(x25) + 0x30) = *(__int128*)((arg0 + 424));
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_104eb84;
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b8));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_d0 = (int64_t)(((int32_t)((x19 << 1))));
                    x22 = (int64_t)((&local_d0 | 1));
                    if (x19 != 0) goto loc_104e14c;
                    goto loc_104e15c;
                }
                auto call_7_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_d8 = (int64_t)(x19);
                local_e0 = (int64_t)(call_7_1);
                local_d0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_104e14c:
                memcpy@plt(x22, x21, x19);
                loc_104e15c:
                *(uint8_t*)((char*)(x22) + x19) = 0;
            }
            local_b8 = 0;
            local_c0 = 0;
            local_c8 = 0;
            sub_14d5a1c("Creating Marketing Component - PvZ2 Native Driver");
            auto call_10_2 = operator_new@plt(72);
            memset@plt(call_10_2, 0, 72);
            *(int64_t*)((char*)(call_10_2) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_2) + 0x30) = 0;
            *(int32_t*)((char*)(call_10_2) + 0x38) = 0;
            *(int64_t*)(call_10_2) = &vtable_DraperAdDriver;
            *(int64_t*)((char*)(call_10_2) + 0x18) = &vtable_Sexy_Delegate1_DraperAdImmediate_const;
            *(int64_t*)((char*)(call_10_2) + 0x20) = 0;
            auto call_10_4 = operator_new@plt(32);
            auto v10_5 = &vtable_std_shared_ptr_pointer_DraperAdDriver_std_default_delete_DraperAdDriver_std_allocator_DraperAdDriver;
            *(int64_t*)((char*)(call_10_4) + 0x10) = 0;
            *(int64_t*)((char*)(call_10_4) + 0x18) = call_10_2;
            *(int64_t*)((call_10_4 + 0x8)) = 0;
            *(int64_t*)(call_10_4) = (v10_5 + 16);
            x19 = (int64_t)(call_10_4);
            x21 = (int64_t)(call_10_2);
            x23 = (int64_t)((call_10_4 + 0x8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_11_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)((x19 + 16));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
            } while (0 != 0);
            *(int64_t*)((char*)(x21) + 0x8) = x21;
            *(int64_t*)((char*)(x21) + 0x10) = x19;
            do {
                uint64_t excl_15_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_15_1 - 1);
                x8 = (int64_t)(excl_15_1);
            } while (0 != 0);
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            *(int64_t*)((char*)(x21) + 0x30) = arg0;
            local_a0 = (int64_t)(x21);
            local_a8 = (int64_t)(x19);
            *(int32_t*)((char*)(x21) + 0x38) = 1;
            *(int64_t*)((char*)(x21) + 0x40) = g_data_0x10526f0;
            *(__int128*)((char*)(x21) + 0x20) = simd_insert_u64(0.0, 0, g_data_0x10504ec);
            do {
                uint64_t excl_19_1 = *(volatile uint64_t*)(x23);
                *(volatile uint64_t*)(x23) = (excl_19_1 + 1);
            } while (0 != 0);
            x8 = (int64_t)(local_c0);
            if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                *(int64_t*)(x8) = x21;
                *(int64_t*)((char*)(x8) + 0x8) = x19;
                local_a0 = 0;
                local_a8 = 0;
                local_c0 = (int64_t)((x8 + 0x10));
            } else {
                sub_105270c(&local_b8, &local_a0);
                x21 = (int64_t)(local_a8);
                if (x21 != 0) {
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                        x9 = (int64_t)(excl_24_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x21->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x21);
                    }
                }
            }
            auto call_27_1 = sub_75c2b8();
            local_a0 = 0;
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 32;
            *(__int128*)((char*)(x25) + 0x1) = *(__int128*)("DraperIronSource");
            auto call_27_2 = sub_75c7c0(call_27_1, &local_a0);
            x21 = (int64_t)(((int32_t)(call_27_2)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_14d5a1c("Creating Marketing Component - Third Party Drivers");
            if ((((int32_t)x21) & 1) != 0) {
                auto call_30_1 = sub_75c2b8();
                local_a0 = 0;
                local_a8 = 0;
                local_b0 = 0;
                auto call_30_2 = operator_new@plt(48);
                local_b0 = (int64_t)(call_30_2);
                *(__int128*)(x25) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_30_2) + 0x1a) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x1a);
                *(__int128*)(call_30_2) = *(__int128*)("DraperPreloadIronSourceInterstitialAndroid");
                *(__int128*)((char*)(call_30_2) + 0x10) = *(__int128*)((char*)("DraperPreloadIronSourceInterstitialAndroid") + 0x10);
                *(uint8_t*)((char*)(call_30_2) + 0x2a) = 0;
                auto call_30_3 = sub_75c7c0(call_30_1, &local_a0);
                x21 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
                sub_d23684((((int32_t)x21) & 1));
                auto call_32_2 = operator_new@plt(24);
                *(int64_t*)((char*)(call_32_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_32_2) + 0x10) = 0;
                *(int64_t*)(call_32_2) = &vtable_DraperAdDriverDoubleClick;
                auto call_32_3 = operator_new@plt(32);
                auto v32_4 = &vtable_std_shared_ptr_pointer_DraperAdDriverDoubleClick_std_default_delete_DraperAdDriverDoubleClick_std_allocator_DraperAdDriverDoubleClick;
                *(int64_t*)((char*)(call_32_3) + 0x10) = 0;
                *(int64_t*)((char*)(call_32_3) + 0x18) = call_32_2;
                *(int64_t*)((call_32_3 + 0x8)) = 0;
                *(int64_t*)(call_32_3) = (v32_4 + 16);
                x8 = (int64_t)((call_32_3 + 0x8));
                x21 = (int64_t)(call_32_2);
                x22 = (int64_t)(call_32_3);
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 + 1);
                } while (0 != 0);
                x9 = (int64_t)((x22 + 16));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_35_1 + 1);
                } while (0 != 0);
                *(int64_t*)((char*)(x21) + 0x8) = x21;
                *(int64_t*)((char*)(x21) + 0x10) = x22;
                do {
                    uint64_t excl_37_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_37_1 - 1);
                    x9 = (int64_t)(excl_37_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
                local_a0 = (int64_t)(x21);
                local_a8 = (int64_t)(x22);
                x8 = (int64_t)(local_c0);
                if ((uint64_t)(x8) < (uint64_t)(local_c8)) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(x8) + 0x8) = x22;
                    local_a0 = 0;
                    local_a8 = 0;
                    local_c0 = (int64_t)((x8 + 0x10));
                } else {
                    sub_105270c(&local_b8, &local_a0);
                    x21 = (int64_t)(local_a8);
                    if (x21 != 0) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e468: // loop header
                        uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                        x9 = (int64_t)(excl_44_1);
                        if (0 != 0) goto loc_104e468;
                        if (x9 == 0) {
                            x21->vfunc_2();
                            std_shared_weak_count_release_weak@plt(x21);
                        }
                    }
                }
            }
            sub_14d5a1c("Creating Marketing Component - Completion");
            auto call_47_2 = operator_new@plt(40);
            *(int64_t*)((char*)(call_47_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_47_2) + 0x20) = 0;
            *(int64_t*)(call_47_2) = &vtable_std_shared_ptr_emplace_DraperNetworkerImpl_std_allocator_DraperNetworkerImpl;
            *(int64_t*)((char*)(call_47_2) + 0x8) = 0;
            *(int64_t*)((call_47_2 + 0x18)) = &vtable_DraperNetworkerImpl;
            *(uint8_t*)((char*)(call_47_2) + 0x20) = 0;
            local_90 = (int64_t)((call_47_2 + 0x18));
            local_98 = (int64_t)(call_47_2);
            sub_10528cc(&local_90, (call_47_2 + 0x18), (call_47_2 + 0x18));
            auto call_47_4 = sub_87d38c();
            *(uint8_t*)((char*)(x21) + 0x8) = 1;
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)(*(int32_t*)((char*)(call_47_4) + 0xd4)));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x21 == 0) {
                auto call_48_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x22) + 0xd8) = call_48_1;
                *(int32_t*)((char*)(call_48_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_48_1) + 0x88) = 0;
                *(int64_t*)(call_48_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_48_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_48_1 + 0x80)) = 0;
                memset@plt((call_48_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_48_1) + 0x78) = (call_48_1 + 0x80);
                *(int64_t*)((call_48_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_48_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_48_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_48_1) + 0x90) = (call_48_1 + 0x98);
                *(int32_t*)((char*)(call_48_1) + 0xa8) = 141;
                x21 = (int64_t)(call_48_1);
                x22 = (int64_t)((call_48_1 + 0x80));
            }
            auto call_49_1 = sub_11beda0(x21, 93);
            auto call_49_2 = sub_14d8788();
            auto call_49_3 = sub_14d8934(call_49_2, "D");
            local_a0 = (int64_t)(((int32_t)(call_49_3)));
            auto call_49_4 = sub_14d8788();
            sub_14d89c4(call_49_4, local_a0);
            auto call_49_6 = sub_14d8788();
            auto call_49_7 = sub_14d896c(call_49_6, local_a0);
            local_a8 = (int64_t)(call_49_7);
            sub_14ee610(call_49_1, &local_a0, /* sret_x8= */ &local_78);
            auto call_49_9 = RtDbTable_ResolveWeakPtr_0x14ede00(call_49_1, &local_78);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            auto call_49_11 = sub_14d8788();
            sub_14d89ec(call_49_11, local_a0);
            sub_66f5bc((call_49_9 + 8), "/", /* sret_x8= */ &local_a0);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x208));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_104e624;
                goto loc_104e670;
            }
            if (*(int64_t*)((char*)(arg0) + 0x210) != 0) {
                loc_104e624:
                sub_66f5bc((arg0 + 520), "/", /* sret_x8= */ &local_78);
                if (((local_a0) & 1) == 0) {
                    local_a0 = 0;
                } else {
                    *(uint8_t*)(local_b0) = 0;
                    local_a8 = 0;
                }
                sub_5c4644(&local_a0, 0);
                local_b0 = (int64_t)(local_88);
                *(__int128*)(x25) = *(__int128*)(&local_78);
            }
            loc_104e670:
            sub_14cf3cc((*(int64_t*)(0x2599998) + 120), /* sret_x8= */ &local_78);
            local_60 = 0;
            local_70 = 0;
            local_60 = 14;
            auto call_57_2 = sub_75c2b8();
            std::string sso_48 = "DraperForceIOSEndpoint";
            auto call_57_3 = sub_75c7c0(call_57_2, &sso_48);
            x21 = (int64_t)(((int32_t)(call_57_3)));
            if ((((int32_t)x21) & 1) != 0) {
                sub_5afa28(&local_60, "ios", 3);
            }
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_62_1 = operator_new@plt(64);
                *(int64_t*)((call_62_1 + 0x10)) = 0;
                *(int64_t*)(call_62_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_62_1) + 0x8) = (call_62_1 + 0x10);
                *(int64_t*)((call_62_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_62_1;
                *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_62_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_62_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_62_1) + 0x20) = (call_62_1 + 0x28);
                *(uint8_t*)((char*)(call_62_1) + 0x3c) = 0;
            }
            sub_105093c(&local_28, &local_b8);
            local_18 = (int64_t)(local_90);
            x8 = (int64_t)(local_98);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                loc_104e770: // loop header
                uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_65_1 + 1);
                if (0 != 0) goto loc_104e770;
            }
            sub_14ae5a4(&local_28, &local_18, &local_a0, &local_78, &local_60, &local_d0, /* sret_x8= */ &local_40);
            auto call_66_2 = operator_new@plt(32);
            auto v66_3 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_Draper_std_default_delete_PopCap_ServicePlatform_Draper_std_allocator_PopCap_ServicePlatform_Draper;
            *(int64_t*)((char*)(call_66_2) + 0x10) = 0;
            *(int64_t*)((char*)(call_66_2) + 0x18) = x21;
            *(int64_t*)(call_66_2) = (v66_3 + 16);
            *(int64_t*)((char*)(call_66_2) + 0x8) = 0;
            local_50 = (int64_t)(call_66_2);
            sub_1052930(&local_48, x21, x21);
            local_40 = 0;
            local_48 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            *(int64_t*)((char*)(arg0) + 0x238) = local_48;
            *(int64_t*)((char*)(arg0) + 0x240) = local_50;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e800: // loop header
                uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
                x9 = (int64_t)(excl_68_1);
                if (0 != 0) goto loc_104e800;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            local_40 = 0;
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                x0->vfunc_18();
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e850: // loop header
                uint64_t excl_75_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_75_1 - 1);
                x9 = (int64_t)(excl_75_1);
                if (0 != 0) goto loc_104e850;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x22 != 0) {
                if (x25 != x22) {
                    loc_104e890: // loop header
                    bool cond_80 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                    x25 = (int64_t)((x25 - 16));
                    if (!cond_80) {
                        x8 = (int64_t)((x21 + 8));
                        loc_104e8a0: // loop header
                        uint64_t excl_82_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_82_1 - 1);
                        x9 = (int64_t)(excl_82_1);
                        if (0 != 0) goto loc_104e8a0;
                        if (x9 == 0) goto loc_104e8c0;
                    }
                    if (x25 != x22) goto loc_104e890;
                    loc_104e8e0:
                    x0 = (int64_t)(local_28);
                    goto loc_104e8ec;
                }
                x0 = (int64_t)(x22);
                loc_104e8ec:
                operator_delete@plt(x0);
            }
            auto call_90_1 = operator_new@plt(32);
            *(int64_t*)((char*)(call_90_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_90_1) + 0x10) = 0;
            *(int64_t*)(call_90_1) = &vtable_std_shared_ptr_emplace_PersistentMessagingThrottle_std_allocator_PersistentMessagingThrottle;
            *(int64_t*)((call_90_1 + 0x18)) = &vtable_PersistentMessagingThrottle;
            local_48 = (int64_t)((call_90_1 + 0x18));
            local_50 = (int64_t)(call_90_1);
            sub_10529b8(&local_48, (call_90_1 + 0x18), (call_90_1 + 0x18));
            local_8 = (int64_t)(local_48);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x238))) + 0x50));
            x9 = (int64_t)(local_50);
            if (x9 != 0) {
                x9 = (int64_t)((x9 + 8));
                loc_104e950: // loop header
                uint64_t excl_92_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_92_1 + 1);
                if (0 != 0) goto loc_104e950;
            }
            ((auto(*)(...))(x8))(x0, &local_8);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e974: // loop header
                uint64_t excl_95_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_95_1 - 1);
                x9 = (int64_t)(excl_95_1);
                if (0 != 0) goto loc_104e974;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                loc_104e9ac: // loop header
                uint64_t excl_100_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_100_1 - 1);
                x9 = (int64_t)(excl_100_1);
                if (0 != 0) goto loc_104e9ac;
                if (x9 == 0) goto loc_104e9e4;
            }
            if (((local_60) & 1) == 0) {
                loc_104e9c8: // loop header
                if (((local_78) & 1) != 0) goto loc_104ea14;
                loc_104e9d0: // loop header
                if (((local_a0) & 1) != 0) goto loc_104ea24;
                loc_104e9d8: // loop header
                if (x21 != 0) goto loc_104ea34;
                goto loc_104ea64;
            }
            loc_104ea04:
            operator_delete@plt(local_70);
            if (((local_78) & 1) == 0) goto loc_104e9d0;
            loc_104ea14:
            operator_delete@plt(local_88);
            if (((local_a0) & 1) == 0) goto loc_104e9d8;
            loc_104ea24:
            operator_delete@plt(local_b0);
            if (x21 != 0) {
                loc_104ea34:
                x8 = (int64_t)((x21 + 8));
                loc_104ea38: // loop header
                uint64_t excl_112_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_112_1 - 1);
                x9 = (int64_t)(excl_112_1);
                if (0 != 0) goto loc_104ea38;
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            loc_104ea64: // loop header
            uint64_t excl_115_1 = *(volatile uint64_t*)(x23);
            *(volatile uint64_t*)(x23) = (excl_115_1 - 1);
            x8 = (int64_t)(excl_115_1);
            if (0 != 0) goto loc_104ea64;
            if (x8 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
            x21 = (int64_t)(local_b8);
            if (x21 != 0) {
                x22 = (int64_t)(local_c0);
                if (x22 != x21) {
                    loc_104eaa4: // loop header
                    bool cond_120 = (*(int64_t*)((char*)(x22) - 0x8) == 0);
                    x19 = (int64_t)(*(int64_t*)((char*)(x22) - 0x8));
                    x22 = (int64_t)((x22 - 16));
                    if (!cond_120) {
                        x8 = (int64_t)((x19 + 8));
                        loc_104eab4: // loop header
                        uint64_t excl_122_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_122_1 - 1);
                        x9 = (int64_t)(excl_122_1);
                        if (0 != 0) goto loc_104eab4;
                        if (x9 == 0) goto loc_104ead4;
                    }
                    if (x22 != x21) goto loc_104eaa4;
                    loc_104eaf4:
                    x0 = (int64_t)(local_b8);
                    goto loc_104eb00;
                }
                x0 = (int64_t)(x21);
                loc_104eb00:
                local_c0 = (int64_t)(x21);
                operator_delete@plt(x0);
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        auto call_133_1 = sub_8c7f38();
        x19->vfunc_8((((int32_t)(call_133_1)) & 1));
        sub_12a3de4();
        auto call_133_4 = sub_12a3fb0();
        auto vcall_133_5 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x238)))->vfunc_9((((int32_t)(call_133_4)) & 1));
        x0 = (int64_t)(vcall_133_5);
        return x0;
        loc_104e8c0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x25 != x22) goto loc_104e890;
        goto loc_104e8e0;
        loc_104e9e4:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_60) & 1) == 0) goto loc_104e9c8;
        goto loc_104ea04;
        loc_104ead4:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x22 != x21) goto loc_104eaa4;
        goto loc_104eaf4;
        loc_104eb84:
        throw_length_error_0x5ac64c(&local_d0);
        // 0x104e090..0x104ef8c: 959 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 238 basic blocks (25 unwind)
    }

    // helper @ 0x104ef8c (672 bytes, 168 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104ef8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = (sret_x8 + 0x8);
        auto call_0_1 = sub_1632674((arg0 + 144));
        x20 = (int64_t)((arg0 + 144));
        x21 = (int64_t)((call_0_1 + 32));
        x28 = (int64_t)((sp | 1));
        loc_104eff0: // loop header
        auto call_2_1 = sub_1632674(x20);
        x0 = (int64_t)(call_2_1);
        if (x21 != (x0 + (*(int32_t*)((char*)(x0) + 0x14) << 5))) {
            sub_1636414(x21, /* sret_x8= */ &local_18);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_3_2 = strlen@plt(*(int64_t*)((char*)(x21) + 0x8));
            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x23 = (int64_t)(call_3_2);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104f1b8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)(x28);
                if (x23 != 0) goto loc_104f070;
                goto loc_104f080;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_104f070:
            memcpy@plt(x24, x22, x23);
            loc_104f080:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_9_1 = sub_5dc6b8(sret_x8, &local_30, sp);
            x22 = (int64_t)(*(int64_t*)(call_9_1));
            x23 = (int64_t)(call_9_1);
            if (x22 == 0) {
                auto call_10_1 = operator_new@plt(80);
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
                *(int64_t*)(call_10_1) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
                *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_0);
                *(int64_t*)((char*)(call_10_1) + 0x30) = local_10;
                *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x10) = local_30;
                *(int64_t*)(x23) = call_10_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(sret_x8)));
                x22 = (int64_t)(call_10_1);
                if (x8 != 0) {
                    *(int64_t*)(sret_x8) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(sret_x8) + 0x8));
                *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) + 1);
            }
            x23 = (int64_t)((x22 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                *(uint16_t*)(x23) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
                *(int64_t*)((char*)(x22) + 0x40) = 0;
            }
            sub_5c4644(x23, 0);
            *(int64_t*)((char*)(x23) + 0x10) = local_28;
            *(__int128*)(x23) = *(__int128*)(&local_18);
            local_18 = 0;
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
            if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - 5)))) > (uint64_t)(1)) goto loc_104efe8;
            x21 = (int64_t)((x21 + (*(int32_t*)((char*)(x21) + 0x14) << 5)));
            goto loc_104eff0;
        }
        return x0;
        loc_104efe8: // loop header
        x21 = (int64_t)((x21 + (1 << 5)));
        goto loc_104eff0;
        loc_104f1b8:
        throw_length_error_0x5ac64c(sp);
        // 0x104ef8c..0x104f22c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (5 unwind)
    }

    // helper @ 0x104f22c (568 bytes, 142 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f22c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x20 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_104f2c8: // loop header
        if (x23 != x22) {
            bool cond_5 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
            x23 = (int64_t)((x23 - 16));
            if (cond_5) goto loc_104f2c8;
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_104f2c8;
            goto loc_104f2b0;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_10_1 = sub_ce6f3c(x20);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            local_30 = 0;
            local_20 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104f420;
                x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_104f380;
                    goto loc_104f390;
                }
                auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_17_1);
                loc_104f380:
                memcpy@plt(x22, x20, x21);
                loc_104f390:
                *(uint8_t*)((char*)(x22) + x21) = 0;
            }
            std::string sso_8 = "Persistent";
            auto call_20_1 = sub_104f464(arg0, arg0, &local_20, &sso_8);
            x0 = (int64_t)(call_20_1);
            if (((local_20) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_104f2b0: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104f2c8;
        loc_104f420:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104f22c..0x104f464: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x104f464 (1860 bytes, 465 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104f464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_110 = 0, local_120 = 0, local_140 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            sub_104dfd0(arg1, arg2);
            sub_104ef8c(arg1, /* sret_x8= */ &local_b0);
            sub_66f5bc(arg3, "Request", /* sret_x8= */ &local_98);
            sub_8f5008(*(int64_t*)(0x2513070), g_data_0x1045670, g_data_0x1c7dc30, 0, &local_98);
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            *(int32_t*)((char*)(arg0) + 0x1c) = 2;
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x22 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x25 != x22) {
                loc_104f530: // loop header
                bool cond_4 = (*(int64_t*)((char*)(x25) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                x25 = (int64_t)((x25 - 16));
                if (!cond_4) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                        x9 = (int64_t)(excl_6_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_104f560;
                }
                if (x25 != x22) goto loc_104f530;
            }
            loc_104f580:
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x240));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x238));
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                } while (0 != 0);
            }
            local_90 = 0;
            local_80 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x28));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg2);
            } else {
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_104fa18;
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x25) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x25 << 1))));
                    x26 = (int64_t)((&local_80 | 1));
                    if (x25 != 0) goto loc_104f624;
                    goto loc_104f634;
                }
                auto call_20_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_20_1);
                x27 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
                loc_104f624:
                memcpy@plt(x26, x24, x25);
                loc_104f634:
                *(uint8_t*)((char*)(x26) + x25) = 0;
            }
            sub_1048054(arg1, /* sret_x8= */ &local_68);
            local_58 = 0;
            local_60 = 0;
            x23 = (int64_t)(((char*)(&local_50) + 8));
            x26 = (int64_t)(((char*)(&local_b0) + 8));
            if (x27 != x26) {
                loc_104f668: // loop header
                auto call_24_1 = sub_655e70(&local_50, x23, &local_d0, &local_c8, (x27 + 32));
                x24 = (int64_t)(call_24_1);
                x25 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x24) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_104f6ec;
                    goto loc_104f6fc;
                }
                sub_656138(&local_50, x25, /* sret_x8= */ &local_d8);
                *(int64_t*)(local_d8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x8) = 0;
                *(int64_t*)((char*)(local_d8) + 0x10) = local_d0;
                *(int64_t*)(x24) = local_d8;
                x8 = (int64_t)(*(int64_t*)(local_50));
                if (x8 != 0) {
                    local_50 = (int64_t)(x8);
                }
                sub_5ad004(local_58);
                local_60 = (int64_t)((local_60 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_104f6ec: // loop header
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_30);
                    if (x27 != 0) goto loc_104f6ec;
                    goto loc_104f728;
                }
                loc_104f6fc:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_33 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_33 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_33) + 0x10)));
                    } while (cond_33);
                    loc_104f728:
                    if (x27 != x26) goto loc_104f668;
                    goto loc_104f740;
                }
                x27 = (int64_t)(x9);
                if (x27 != x26) goto loc_104f668;
            }
            loc_104f740:
            local_48 = 0;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg3);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_104fa20;
                x25 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_38 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((x23 + 1));
                    if (x24 != 0) goto loc_104f7b8;
                    goto loc_104f7c8;
                }
                auto call_43_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_43_1);
                loc_104f7b8:
                memcpy@plt(x26, x25, x24);
                loc_104f7c8:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            local_140 = 0;
            auto call_46_1 = operator_new@plt(40);
            auto v46_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_3_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd;
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            local_140 = (int64_t)(call_46_1);
            local_28 = 0;
            *(int64_t*)(call_46_1) = (v46_2 + 16);
            *(int64_t*)((char*)(call_46_1) + 0x8) = local_30;
            *(int64_t*)((char*)(call_46_1) + 0x20) = *(int64_t*)((char*)(x23) + 0x10);
            *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)(x23);
            x21 = (int64_t)(((char*)(&local_10) + 8));
            if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg3);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_104fa28;
                x20 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x23 << 1))));
                    x24 = (int64_t)((x21 + 1));
                    if (x23 != 0) goto loc_104f880;
                    goto loc_104f890;
                }
                auto call_52_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_52_1);
                loc_104f880:
                memcpy@plt(x24, x20, x23);
                loc_104f890:
                *(uint8_t*)((char*)(x24) + x23) = 0;
            }
            local_110 = 0;
            auto call_55_1 = operator_new@plt(40);
            auto v55_2 = &vtable_std_function_func_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_std_allocator_PromoManager_PersistentAdSet_Fetch_PromoManager_std_string_std_string_4_void_PopCap_ServicePlatform_DRAPER_ERROR;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)(call_55_1) = (v55_2 + 16);
            *(int64_t*)((char*)(call_55_1) + 0x8) = local_10;
            *(int64_t*)((char*)(call_55_1) + 0x20) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(call_55_1) + 0x10) = *(__int128*)(x21);
            local_110 = (int64_t)(call_55_1);
            ((auto(*)(...))(local_8))(x22, &local_80, &local_68, &local_50, &local_120, &local_f0);
            x0 = (int64_t)(local_110);
            if (&local_f0 != x0) {
                if (x0 == 0) goto loc_104f91c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f918;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f918:
            ((auto(*)(...))(x8))(x0);
            loc_104f91c:
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            x0 = (int64_t)(local_140);
            if (&local_120 != x0) {
                if (x0 == 0) goto loc_104f958;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_104f954;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_104f954:
            ((auto(*)(...))(x8))(x0);
            loc_104f958:
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            sub_5afb78(&local_50, local_58);
            if (((local_68) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_104f99c;
                loc_104f984: // loop header
                if (x19 != 0) goto loc_104f9a8;
                goto loc_104f9d8;
            }
            operator_delete@plt(local_78);
            if (((local_80) & 1) == 0) goto loc_104f984;
            loc_104f99c:
            operator_delete@plt(local_90);
            if (x19 != 0) {
                loc_104f9a8:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_76_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_76_1 - 1);
                    x9 = (int64_t)(excl_76_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_104f9d8:
            auto call_79_1 = sub_5afb78(&local_b0, local_b8);
            x0 = (int64_t)(call_79_1);
        }
        return x0;
        loc_104f560:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x25 != x22) goto loc_104f530;
        goto loc_104f580;
        loc_104fa18:
        throw_length_error_0x5ac64c(&local_80);
        loc_104fa20:
        throw_length_error_0x5ac64c(x23);
        loc_104fa28:
        throw_length_error_0x5ac64c(x21);
        // 0x104f464..0x104fba8: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 125 basic blocks (9 unwind)
    }

    // helper @ 0x104fc24 (772 bytes, 193 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_104fc24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x48));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)((x0 + 0x48)) + 0x8) - *(int64_t*)((x0 + 0x48)))) >> 4))) <= 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x21) + 0xd0) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            auto call_3_1 = sub_75c2b8();
            std::string sso_40 = "DraperFeaturePlacement";
            auto call_3_2 = sub_75c7c0(call_3_1, &sso_40);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(((int32_t)(call_3_2)));
            if ((((int32_t)x21) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                loc_104fd24: // loop header
                if (x23 != x22) {
                    bool cond_9 = (*(int64_t*)((char*)(x23) - 0x8) == 0);
                    x21 = (int64_t)(*(int64_t*)((char*)(x23) - 0x8));
                    x23 = (int64_t)((x23 - 16));
                    if (cond_9) goto loc_104fd24;
                    x8 = (int64_t)((x21 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                        x9 = (int64_t)(excl_11_1);
                    } while (0 != 0);
                    if (x9 != 0) goto loc_104fd24;
                    goto loc_104fd0c;
                }
                *(int64_t*)((char*)(arg0) + 0x50) = x22;
                *(int32_t*)((char*)(arg0) + 0x64) = 0;
                sso_40 = "PopCap_Franchise";
                auto call_14_1 = sub_ce6f3c(&sso_40);
                x0 = (int64_t)(call_14_1);
                if (((x0) & 1) != 0) {
                    local_20 = 0;
                    local_30 = 0;
                    if (((local_40) & 1) == 0) {
                        local_30 = (int64_t)(local_50);
                        *(__int128*)(&local_20) = *(__int128*)(&sso_40);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_104feac;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_104fe00;
                            goto loc_104fe10;
                        }
                        auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_21_1);
                        loc_104fe00:
                        memcpy@plt(x23, x22, x21);
                        loc_104fe10:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    local_8 = 0;
                    local_18 = 0;
                    local_8 = 14;
                    auto call_24_1 = sub_104f464(x20, arg0, &local_20, &local_8);
                    x0 = (int64_t)(call_24_1);
                    if (((local_8) & 1) != 0) {
                        auto call_25_1 = operator_delete@plt(local_18);
                        x0 = (int64_t)(call_25_1);
                    }
                    if (((local_20) & 1) != 0) {
                        auto call_27_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_27_1);
                    }
                }
            }
        }
        return x0;
        loc_104fd0c: // loop header
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        goto loc_104fd24;
        loc_104feac:
        throw_length_error_0x5ac64c(&local_20);
        // 0x104fc24..0x104ff28: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x10504ec (604 bytes, 151 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10504ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 12;
        arg1->vfunc_6(/* sret_x8= */ sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 544));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x220))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x230)) = 0;
            *(int64_t*)((char*)(arg0) + 0x228) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10505ec;
                goto loc_10505fc;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_10505ec:
            memcpy@plt(x23, x22, x21);
            loc_10505fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)((arg0 + 280));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x128)) = 0;
            *(int64_t*)((char*)(arg0) + 0x120) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = local_10;
        *(__int128*)(x21) = *(__int128*)(&local_0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x8 = (int64_t)((arg1 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1050730;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_10506b4;
                goto loc_10506c4;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_10506b4:
            memcpy@plt(x22, x20, x21);
            loc_10506c4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        x20 = (int64_t)((arg0 + 304));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x140)) = 0;
            *(int64_t*)((char*)(arg0) + 0x138) = 0;
        }
        auto call_27_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_27_1);
        return x0;
        loc_1050730:
        throw_length_error_0x5ac64c(sp);
        // 0x10504ec..0x1050748: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x105093c (316 bytes, 79 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105093c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_10509ec;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                do {
                    *(int64_t*)(x8) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x9) + 0x8);
                    x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    if (x11 != 0) {
                        x8 = (int64_t)((x11 + 8));
                        do {
                            uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                            *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                        } while (0 != 0);
                    }
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                    x9 = (int64_t)((x9 + 16));
                } while (x9 != x10);
            }
        }
        return x0;
        loc_10509ec:
        throw_length_error_0x5ac8b8(arg0);
        // 0x105093c..0x1050a78: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x10526f0 (28 bytes, 7 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10526f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10526f0..0x105270c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105270c (448 bytes, 112 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105270c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x23 == 0) goto loc_10528a8;
                if (((uint64_t)(x23) >> 60) == 0) goto loc_10527b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0xfffffffffffffff;
            loc_10527b4:
            auto call_6_1 = operator_new@plt((x23 << 4));
            x0 = (int64_t)(call_6_1);
            loc_10527bc: // loop header
            *(__int128*)((x0 + (x22 << 4))) = *(__int128*)(arg1);
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)(((x0 + (x22 << 4)) + 0x10));
            x9 = (int64_t)((x0 + (x23 << 4)));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((x0 + (x22 << 4)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x21) {
                x11 = (int64_t)(((x22 - 1) - ((uint64_t)(((x10 - 16) - x21)) >> 4)));
                x12 = (int64_t)((x0 + ((x22 - 1) << 4)));
                do {
                    *(__int128*)(x12) = *(__int128*)((x10 - 0x10));
                    *(int64_t*)((x10 - 0x10)) = 0;
                    *(int64_t*)((char*)((x10 - 0x10)) + 0x8) = 0;
                    x10 = (int64_t)((x10 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                } while (x21 != x10);
                x11 = (int64_t)((x0 + (x11 << 4)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1052818;
            }
            x20 = (int64_t)(x21);
            loc_1052818:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                loc_1052828: // loop header
                bool cond_13 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_13) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                        x9 = (int64_t)(excl_15_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_1052858;
                }
                if (x21 != x20) goto loc_1052828;
            }
            loc_1052878:
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1052858:
        x19->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_19_2);
        if (x21 != x20) goto loc_1052828;
        goto loc_1052878;
        loc_10528a8:
        x0 = 0;
        goto loc_10527bc;
        // 0x105270c..0x10528cc: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x10528cc (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10528cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10528cc..0x10528f8: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1052930 (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1052930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x1052930..0x105295c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10529b8 (44 bytes, 11 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10529b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x10529b8..0x10529e4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1242988 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x2e0);
        // 0x1242988..0x1242990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12458dc (176 bytes, 44 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12458dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x12458dc..0x124598c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245aec (176 bytes, 44 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (*(int64_t*)((char*)(x0) + 0x228) != *(int64_t*)((char*)(x0) + 0x230)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x228) = (x8 + 0x4);
        } else {
            sub_1254b64((x0 + 544), &local_4);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        auto call_5_1 = sub_9ebcec();
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0x1245aec..0x1245b9c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1245e5c (256 bytes, 64 instructions, role=helper_d2, classCallers=25)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1179724(arg0);
        auto call_0_2 = sub_11761f0(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1179724();
            auto call_1_2 = sub_1175f18(call_1_1, arg1);
            local_4 = (int64_t)(((int32_t)(call_1_2)));
            x0 = (int64_t)(call_1_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
            if (x8 == x9) {
            } else {
                loc_1245ec4:
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) goto loc_1245eb8;
            }
            loc_1245ed0:
            if (x8 == x9) {
                if (x8 != *(int64_t*)((char*)(x19) + 0x218)) {
                    *(int32_t*)(x8) = ((int32_t)x0);
                    *(int64_t*)((char*)(x19) + 0x210) = (x8 + 0x4);
                } else {
                    sub_5ff174((x19 + 520), &local_4);
                }
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                auto call_11_1 = sub_9ebcec();
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        loc_1245eb8: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x8 == x9) goto loc_1245ed0;
        goto loc_1245ec4;
        // 0x1245e5c..0x1245f5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x12b2cdc (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12b2cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x28);
        // 0x12b2cdc..0x12b2ce4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459ed4 (28 bytes, 7 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        return *(uint8_t*)((char*)(call_0_1) + 0x14c);
        // 0x1459ed4..0x1459ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a6524 (132 bytes, 33 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        auto call_0_1 = sub_14a65a8((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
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
            if (x9 == 0) goto loc_14a6588;
        }
        return x0;
        loc_14a6588:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14a6524..0x14a65a8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14a65a8 (360 bytes, 90 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a65a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14a7844(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14a66f8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_14a666c;
                    goto loc_14a667c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_14a666c:
                memcpy@plt(x24, x23, x22);
                loc_14a667c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_14a66f8:
        throw_length_error_0x5ac64c();
        // 0x14a65a8..0x14a6710: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14a6710 (56 bytes, 14 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a6710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((x0 + 0x18)) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((x0 + 0x18)) - 0x8) = (x0 + 0x18);
        return (x0 + 0x18);
        // 0x14a6710..0x14a6748: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14a7844 (280 bytes, 70 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a7844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_14a7890:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a7904;
                    loc_14a78d0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14a7914;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14a7914;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a791c;
                    goto loc_14a7928;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14a78d0;
            loc_14a7904:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14a7938;
            x20 = (int64_t)(x22);
            goto loc_14a788c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14a7940:
        return x20;
        loc_14a788c: // loop header
        x22 = (int64_t)(x8);
        goto loc_14a7890;
        loc_14a7914:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14a791c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14a788c;
        }
        loc_14a7928:
        *(int64_t*)(arg1) = x22;
        goto loc_14a7940;
        loc_14a7938:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14a7940;
        // 0x14a7844..0x14a795c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14ae5a4 (604 bytes, 151 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = operator_new@plt(0x100);
        sub_105093c(&local_10, arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        auto call_3_1 = sub_14ae800(x19, &local_10, sp, arg2, arg3, arg4, arg5);
        *(int64_t*)(sret_x8) = x19;
        x0 = (int64_t)(call_3_1);
        if (arg5 != 0) {
            x8 = (int64_t)((arg5 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg5->vfunc_2();
                auto call_7_2 = std_shared_weak_count_release_weak@plt(arg5);
                x0 = (int64_t)(call_7_2);
            }
        }
        if (sret_x8 != 0) {
            if (arg5 != sret_x8) {
                loc_14ae69c: // loop header
                bool cond_10 = (*(int64_t*)((char*)(x21) - 0x8) == 0);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x8));
                x21 = (int64_t)((x21 - 16));
                if (!cond_10) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                        x9 = (int64_t)(excl_12_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14ae6cc;
                }
                if (x21 != sret_x8) goto loc_14ae69c;
                loc_14ae6ec:
                x0 = (int64_t)(local_10);
                goto loc_14ae6f8;
            }
            x0 = (int64_t)(sret_x8);
            loc_14ae6f8:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_14ae6cc:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (x21 != sret_x8) goto loc_14ae69c;
        goto loc_14ae6ec;
        // 0x14ae5a4..0x14ae800: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
    }

    // helper @ 0x14ae800 (2024 bytes, 506 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14ae800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        *(int64_t*)(arg0) = &vtable_PopCap_ServicePlatform_MarketingComponent;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x9) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_1 = operator_new@plt(16);
        auto call_0_2 = operator_new@plt(8);
        *(int64_t*)(call_0_2) = &vtable_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)(call_0_1) = call_0_2;
        auto call_0_3 = operator_new@plt(32);
        auto v0_4 = &vtable_std_shared_ptr_pointer_PopCap_ServicePlatform_NoAdImpl_std_default_delete_PopCap_ServicePlatform_NoAdImpl_std_allocator_PopCap_ServicePlatform_NoAdImpl;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x18) = call_0_2;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = call_0_3;
        sub_14b12fc(call_0_1, call_0_2, call_0_2);
        *(int64_t*)((arg0 + 40)) = call_0_1;
        auto call_0_6 = operator_new@plt(32);
        auto v0_7 = &vtable_std_shared_ptr_pointer_std_shared_ptr_PopCap_ServicePlatform_IAd_std_default_delete_std_shared_ptr_PopCap_ServicePlatform_IAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_IAd;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x18) = call_0_1;
        *(int64_t*)(call_0_6) = (v0_7 + 16);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_6;
        sub_14b1384((arg0 + 40), call_0_1, call_0_1);
        auto call_0_9 = operator_new@plt(32);
        auto v0_10 = &vtable_std_shared_ptr_emplace_PopCap_ServicePlatform_DefaultMarketingThrottle_std_allocator_PopCap_ServicePlatform_DefaultMarketingThrottle;
        *(int64_t*)((char*)(call_0_9) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_9) + 0x10) = 0;
        *(int64_t*)(call_0_9) = (v0_10 + 16);
        *(int64_t*)((call_0_9 + 0x18)) = &vtable_PopCap_ServicePlatform_DefaultMarketingThrottle;
        local_20 = (int64_t)((call_0_9 + 0x18));
        local_28 = (int64_t)(call_0_9);
        sub_14b145c(&local_20, (call_0_9 + 0x18), (call_0_9 + 0x18));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg2) + 0x8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg6);
        x25 = (int64_t)(arg5);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x20 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg3);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecd8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x20 + 0x1));
                if (x26 != 0) goto loc_14ae9e4;
                goto loc_14ae9f4;
            }
            auto call_9_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x26;
            *(int64_t*)((char*)(arg0) + 0x68) = call_9_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_9_1);
            loc_14ae9e4:
            memcpy@plt(x27, x21, x26);
            loc_14ae9f4:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x70)) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x70)) + 0x10) = 0;
        x21 = (int64_t)((arg0 + 0x70));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x21) = *(__int128*)(arg4);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece0;
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x21 + 0x1));
                if (x26 != 0) goto loc_14aea6c;
                goto loc_14aea7c;
            }
            auto call_18_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x78) = x26;
            *(int64_t*)((char*)(arg0) + 0x80) = call_18_1;
            *(int64_t*)((char*)(arg0) + 0x70) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_18_1);
            loc_14aea6c:
            memcpy@plt(x27, x23, x26);
            loc_14aea7c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        x23 = (int64_t)((arg0 + 0x88));
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg5) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg5);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aece8;
            x25 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x23 + 0x1));
                if (x26 != 0) goto loc_14aeaf4;
                goto loc_14aeb04;
            }
            auto call_27_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x90) = x26;
            *(int64_t*)((char*)(arg0) + 0x98) = call_27_1;
            *(int64_t*)((char*)(arg0) + 0x88) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_27_1);
            loc_14aeaf4:
            memcpy@plt(x27, x25, x26);
            loc_14aeb04:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(arg6))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(arg6) + 0x10);
            *(__int128*)(x25) = *(__int128*)(arg6);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14aecf0;
            x24 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x10));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x27 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_14aeb7c;
                goto loc_14aeb8c;
            }
            auto call_36_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_36_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_36_1);
            loc_14aeb7c:
            memcpy@plt(x27, x24, x26);
            loc_14aeb8c:
            *(uint8_t*)((char*)(x27) + x26) = 0;
        }
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x0 = (int64_t)((arg0 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 + 1);
            } while (0 != 0);
        }
        auto call_42_1 = sub_14a6710(x0, &local_10);
        x0 = (int64_t)(call_42_1);
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                x9 = (int64_t)(excl_44_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                auto call_46_2 = std_shared_weak_count_release_weak@plt(x24);
                x0 = (int64_t)(call_46_2);
            }
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint16_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xfa) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = (arg0 + 0xe8);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            do {
                local_20 = (int64_t)(*(int64_t*)(x26));
                local_28 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_51_1 + 1);
                    } while (0 != 0);
                }
                auto call_52_1 = sub_14b151c(&local_30, &local_20);
                x0 = (int64_t)(call_52_1);
                if (arg1 != 0) {
                    x8 = (int64_t)((arg1 + 8));
                    do {
                        uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                        x9 = (int64_t)(excl_54_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        arg1->vfunc_2();
                        auto call_56_2 = std_shared_weak_count_release_weak@plt(arg1);
                        x0 = (int64_t)(call_56_2);
                    }
                }
                x26 = (int64_t)((x26 + 16));
            } while (x26 != x27);
        }
        return x0;
        loc_14aecd8:
        throw_length_error_0x5ac64c(x20);
        loc_14aece0:
        throw_length_error_0x5ac64c(x21);
        loc_14aece8:
        throw_length_error_0x5ac64c(x23);
        loc_14aecf0:
        throw_length_error_0x5ac64c(x25);
        // 0x14ae800..0x14aefe8: 506 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 129 basic blocks (11 unwind)
    }

    // helper @ 0x14b12fc (44 bytes, 11 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b12fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b12fc..0x14b1328: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b1384 (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b1384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b1384..0x14b13b0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b145c (44 bytes, 11 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b145c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x14b145c..0x14b1488: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b151c (444 bytes, 111 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b151c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0;
        ((RtObject*)(*(int64_t*)(arg1)))->vfunc_3(/* sret_x8= */ &local_10);
        auto call_0_2 = sub_14a65a8((*(int64_t*)(arg0) + 224), &local_10);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = x8;
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)((x22 + 184));
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        auto call_11_1 = sub_14a6524(x0, &local_10, sp);
        x0 = (int64_t)(call_11_1);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b164c;
        }
        if (((local_10) & 1) != 0) {
            loc_14b1620: // loop header
            auto call_16_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_16_1);
        }
        loc_14b1628: // loop header
        return x0;
        loc_14b164c:
        arg1->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(arg1);
        x0 = (int64_t)(call_19_2);
        if (((local_10) & 1) != 0) goto loc_14b1620;
        goto loc_14b1628;
        // 0x14b151c..0x14b16d8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14b16d8 (160 bytes, 40 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b16d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14b16d8(arg0, *(int64_t*)(arg1));
            sub_14b16d8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_14b1754;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_14b1730: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_14b1738: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_14b1754:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_14b1730;
        goto loc_14b1738;
        // 0x14b16d8..0x14b1778: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1688c38 (304 bytes, 76 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1688c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1688cc8;
                goto loc_1688cd8;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            x23 = (int64_t)((sp | 1));
            loc_1688cc8:
            memcpy@plt(x22, arg0, x21);
            loc_1688cd8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto call_6_1 = sub_168793c(((((local_0) & 1) == 0) ? x23 : local_10), (((((int32_t)x19) & 1) != 0) ? "true" : "false"));
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1688c38..0x1688d68: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (49 slots of 0x23c4df0) ---
    //   [0] 0xa3ff48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa400b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa4042c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa404ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xd115f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0xa4171c  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0xa40560  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0xd11410  inherited, implemented by UIButtonWidget; introduced by UIButtonWidget
    //   [47] 0xa4083c  own implementation (rendered above); introduced by UIButtonWidget
    //   [48] 0xa4081c  own implementation (rendered above); introduced by WorldMap_BackButton
};
