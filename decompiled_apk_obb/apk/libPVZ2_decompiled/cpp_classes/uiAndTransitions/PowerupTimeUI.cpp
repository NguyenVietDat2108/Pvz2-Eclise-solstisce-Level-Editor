// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTimeUI | VTable: 0x249dfa0 (46 virtual slots) | type_info 0x249e170 | sizeof: 0x1d0 (464 bytes)
// C++ name: PowerupTimeUI
// Inheritance (RTTI primary bases): PowerupTimeUI -> PowerupUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x249e120 (offset_to_top -16, 4 slots): 0x116227c, 0x1162284, 0x1162130, 0x5c2384
// Secondary vtable 0x249e150 (offset_to_top -24, 3 slots): 0x11622ac, 0x11622b4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTimeUI : public PowerupUI {
public:
    // Member Fields (26 RtClass / accessed offsets):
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
    bool m_levelEnded; // +0x19a (PowerupUI :: bool, default=false)
    uint64_t m_powerupType; // +0x1a0 (PowerupUI :: RtWeakPtr<RtObject>)
    uint64_t m_powerupImage; // +0x1a8 (PowerupUI :: RtWeakPtr<RtObject>)
    uint64_t m_powerupDownImage; // +0x1b0 (PowerupUI :: RtWeakPtr<RtObject>)
    bool m_isLocked; // +0x1c8 (PowerupUI :: bool, default=false)
    bool m_forceDrawActiveState; // +0x1c9 (PowerupTimeUI :: bool, default=false)

    // vtable[0] @ 0x1161690 (104 bytes, 26 instructions)
    // strings: ["PowerupTimeUI"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c788) = call_1_1;
            auto call_1_2 = PowerupUI_getRtClass_0x119a7d0();
            call_1_1->vfunc_8("PowerupTimeUI", call_1_2, &PowerupTimeUI_construct_0x11616f8);
            PowerupTimeUI_registerClass_0x1161760();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        }
        return x0;
        // 0x1161690..0x11616f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1161828 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1161828..0x1161830: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1162258 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupUI_vfunc_2_0x119b048(this);
        return operator_delete@plt(this);
        // 0x1162258..0x116227c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1161ca4 (976 bytes, 244 instructions)
    // floats: [0,1]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_ce4d8c();
        sub_aa1348();
        auto call_0_5 = sub_8e5c6c();
        x21 = (int64_t)(call_0_5);
        if (x21 != 0) {
            auto call_1_1 = sub_7ef588(x21);
            auto call_1_2 = sub_6b6f38(this);
            x26 = (int64_t)((call_1_1 == call_1_2));
        } else {
            x26 = 0;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_powerupImage);
        x23 = (int64_t)RtWeakPtr_Resolve(&this->m_powerupDownImage);
        auto call_11_3 = sub_6b6f38(this);
        sub_153bb9c(&local_38, (call_11_3 + 80));
        sub_ce4d8c();
        auto call_11_6 = sub_aa1348();
        auto call_11_7 = sub_6b6f38(this);
        auto call_11_8 = sub_8e385c(call_11_6, call_11_7);
        x24 = (int64_t)(call_11_8);
        if (((int32_t)(this->m_forceDrawActiveState)) == 0) {
            if (((int32_t)(this->m_isLocked)) != 0) {
                do {
                    sub_153bc10(&local_28, 128, 128, 128);
                    *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                    *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_28);
                } else {
                    if ((((int32_t)(this->m_flags)) & (1ULL << 2)) != 0) {
                        auto call_15_1 = sub_1482b60((this + 24));
                        if (((call_15_1) & 1) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x20))) != 0) {
                                auto call_17_1 = sub_66a97c(x24);
                                if (((call_17_1) & 1) == 0) goto loc_1161eb0;
                            }
                        }
                    }
                } while (((int32_t)(this->m_levelEnded)) == 0);
            }
        }
        loc_1161eb0:
        auto call_19_1 = sub_5beae8();
        d8 = (double)(call_19_1);
        if (((int32_t)x26) != 0) {
            sub_15506a8(arg1, x23, 0, 0);
            auto call_20_2 = sub_66b38c(x21);
            auto v20_3 = ((((int32_t)(this->m_boundingRect_mWidth)) >= 0) ? ((int32_t)(this->m_boundingRect_mWidth)) : (((int32_t)(this->m_boundingRect_mWidth)) + 1));
            auto v20_4 = ((((int32_t)(this->m_boundingRect_mHeight)) >= 0) ? ((int32_t)(this->m_boundingRect_mHeight)) : (((int32_t)(this->m_boundingRect_mHeight)) + 1));
            auto call_20_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
            sub_153bb9c(&local_18, &local_38);
            sub_153bc20(&local_8, 0, 0, 0, 0);
            float fv20_8 = ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v20_3))) >> 1))) - ((int32_t)(((int32_t)(call_20_5))))))))));
            sub_6b1378(arg1, &local_18, &local_8, fminf(fmaxf((*(float*)((char*)(x21) + 0x1c) / call_20_2), 0.0f), 1.0f), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v20_3))) >> 1)))))), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v20_4))) >> 1)))))), fv20_8);
        } else {
            sub_15506a8(arg1, x22, 0, 0);
        }
        auto call_22_1 = sub_1162074(this);
        if (((int32_t)(*(uint8_t*)((char*)(call_22_1) + 0xba))) == 0) {
            if (((int32_t)(this->m_isLocked)) == 0) {
                sub_1161a6c(arg1, d8);
            }
        }
        PowerupUI_vfunc_13_0x119b328(this, arg1);
        auto call_25_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_25_2);
        return x0;
        // 0x1161ca4..0x1162074: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 48 basic blocks (15 unwind)
    }

    // vtable[18] @ 0x1162138 (288 bytes, 72 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x19->m_isLocked)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x1) + 0x30))) == 0) {
                auto call_2_1 = sub_ce4d8c();
                if (((int32_t)(*(int32_t*)((char*)(call_2_1) + 0xe0))) != 3) {
                    sub_ce4d8c();
                    sub_aa1348();
                    auto call_3_3 = sub_761118();
                    if (call_3_3 == 0) goto loc_1162190;
                }
            }
        }
        x0 = 0;
        loc_1162180: // loop header
        return x0;
        loc_1162190:
        auto call_6_1 = sub_6b6f38(this);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(call_6_1);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38b88(x8, (x19 + 96), 0);
        sub_ce4d8c();
        auto call_8_3 = sub_aa1348();
        sub_8e2704(call_8_3, x19, 0, 0.0f);
        x0 = 1;
        goto loc_1162180;
        // 0x1162138..0x1162258: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66a180 (476 bytes, 119 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_66a210: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_66a208;
                goto loc_66a280;
            }
            if ((nzcv & 2u) != 0u) goto loc_66a244;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_66a244;
            x25 = (int64_t)(x8);
            goto loc_66a210;
        }
        x25 = (int64_t)(x24);
        loc_66a244:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_66a24c: // loop header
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
        loc_66a2a8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_66a2b4: // loop header
            auto call_21_1 = sub_66abc0(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_66a2b4;
                goto loc_66a328;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_66a35c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_66a328:
        return x19;
        loc_66a208: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_66a210;
        loc_66a280:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_66a24c;
        }
        goto loc_66a2a8;
        // 0x66a180..0x66a35c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x66a35c (372 bytes, 93 instructions, role=helper_d6, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_66a44c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_66a4a8;
        }
        return sub_66bf7c(arg0, x2);
        loc_66a44c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66a494;
                goto loc_66a4a4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66a494:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_66a4a4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66a4a8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66a35c..0x66a4d0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66a584 (532 bytes, 133 instructions, role=helper_d3, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_66abc0(x21, vcall_2_1);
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
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_66a778;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_66a70c;
                goto loc_66a71c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_66a70c:
            memcpy@plt(x22, x21, x20);
            loc_66a71c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_66ac50((arg0 + 48), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_66a778:
        throw_length_error_0x5ac64c();
        // 0x66a584..0x66a798: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x66a7f0 (48 bytes, 12 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_66a584(arg0, 1);
        return arg0->vfunc_18();
        // 0x66a7f0..0x66a820: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a820 (12 bytes, 3 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        return sub_66a584(arg0, 0);
        // 0x66a820..0x66a82c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a97c (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x24), 3.4028235e+38f); // 0x66a9b0
        x19 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x24));
        if (*(float*)((char*)(x19) + 0x24) < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, (arg0 + 16), /* sret_x8= */ sp);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x20_3 = x20;
            x20 = (int64_t)(call_3_1);
            s9 = (float)(*(float*)((char*)(prev_x20_3) + 0x24));
            if (((call_3_3) & 1) != 0) goto loc_66aa44;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_66aa44;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_5_1);
            goto loc_66aa48;
        }
        x0 = 0;
        loc_66aa60:
        return x0;
        loc_66aa44:
        x19 = 0;
        loc_66aa48:
        RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv((s9 - s8), *(float*)((char*)(x19) + 0x9c)); // 0x66aa58
        x0 = (int64_t)(((s9 - s8) < *(float*)((char*)(x19) + 0x9c)));
        goto loc_66aa60;
        // 0x66a97c..0x66aaa4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x66abc0 (144 bytes, 36 instructions, role=helper_d4, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66abc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_66ac40;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_66abc0(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_66ac44:
                return x0;
            }
            auto call_7_1 = sub_66a180(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_66ac44;
        }
        x0 = 0;
        goto loc_66ac44;
        loc_66ac40:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_66ac44;
        // 0x66abc0..0x66ac50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x66ac50 (256 bytes, 64 instructions, role=helper_d4, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ac50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_66aca4;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_66aca4:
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
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_66ad3c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_66ad3c:
            x0 = 1;
        }
        return x0;
        // 0x66ac50..0x66ad50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66b38c (228 bytes, 57 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66b38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_66b400;
            }
        }
        x20 = 0;
        loc_66b400:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_a50408(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
        x0 = (int64_t)(call_4_2);
        s0 = (float)(call_4_2);
        s1 = (float)(*(float*)((char*)(arg0) + 0x28));
        s8 = (float)(*(float*)((char*)(x20) + 0x94));
        return ((s8 + s0) + s1);
        // 0x66b38c..0x66b470: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x66b470 (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66b470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x28) = (*(float*)((char*)(arg0) + 0x28) + farg0);
        return;
        // 0x66b470..0x66b480: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66bf7c (804 bytes, 201 instructions, role=helper_d7, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66bf7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_66c270;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_66c024: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_66c280;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_66c118;
                    goto loc_66c128;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_66c118:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_66c128:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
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
        loc_66c270:
        x21 = 0;
        goto loc_66c024;
        loc_66c280:
        throw_length_error_0x5ac64c(x23);
        // 0x66bf7c..0x66c2a0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x6b1378 (632 bytes, 158 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b1378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d11 = 0.0, d13 = 0.0, d14 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0;
        memset@plt(((char*)(&local_18) + 8), 0, 264);
        local_18 = (int64_t)(((int32_t)(((int32_t)(farg1)))));
        *(float*)(&local_10) = 3.1415927f;
        auto call_0_2 = cosf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f), -2.0f);
        auto call_0_3 = sinf@plt(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x6b1444
        *(float*)(&local_14) = farg0;
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((char*)(&local_18) + 8));
        x24 = (int64_t)(((int32_t)(((call_0_2 * farg3) + farg1))));
        x25 = (int64_t)(((int32_t)(((call_0_3 * farg3) + farg2))));
        s12 = (float)(((((1.0f - farg0) * -2.0f) * 3.1415927f) + -1.5707964f));
        s14 = (float)(-1.5707964f);
        if (farg0 != 1.0f) {
            x26 = 0;
            s11 = (float)(-0.19634955f);
            d13 = (double)(-1.5707964f);
            s15 = (float)(-1.5707964f);
            do {
                nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b1470
                bool cond_2 = (s13 <= s12);
                s13 = (float)(((((float)((int32_t)x26)) * s11) + s15));
                if (!cond_2) {
                    nzcv = arm64_fcmp_nzcv(s13, s12); // 0x6b147c
                    if (s13 <= s12) goto loc_6b14c8;
                }
                auto call_4_1 = cosf@plt(d13);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_4_1 * farg3) + farg1)))));
                auto call_4_2 = sinf@plt(d13);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_4_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_4_2);
                x22 = (int64_t)((x22 + 8));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(33));
        }
        loc_6b14f0:
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_14), 0.0f); // 0x6b14f4
        s0 = (float)(*(float*)(&local_14));
        if (s0 != 0.0f) {
            x21 = 0;
            x22 = (int64_t)(((char*)(&local_18) + 8));
            d11 = (double)(d14);
            s12 = (float)(0.19634955f);
            s13 = (float)((((s0 + s0) * *(float*)(&local_10)) + s14));
            do {
                nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b152c
                bool cond_9 = (s11 >= s13);
                s11 = (float)(((((float)((int32_t)x21)) * s12) + s14));
                if (!cond_9) {
                    nzcv = arm64_fcmp_nzcv(s11, s13); // 0x6b1538
                    if (s11 >= s13) goto loc_6b1584;
                }
                auto call_11_1 = cosf@plt(d11);
                *(int32_t*)(x22) = ((int32_t)(((int32_t)(((call_11_1 * farg3) + farg1)))));
                auto call_11_2 = sinf@plt(d11);
                *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)(((int32_t)(((call_11_2 * farg3) + farg2)))));
                x0 = (int64_t)(call_11_2);
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 8));
            } while ((uint64_t)(x21) < (uint64_t)(33));
        }
        loc_6b15ac:
        return x0;
        loc_6b14c8:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg1);
        auto call_6_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x26) + 2), 0);
        x0 = (int64_t)(call_6_1);
        goto loc_6b14f0;
        loc_6b1584:
        *(int64_t*)(x22) = (((uint64_t)(uint32_t)(((int32_t)x24))) | (((uint64_t)(uint32_t)(((int32_t)x25))) << 32));
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(arg2);
        auto call_13_1 = sub_154f4e8(arg0, &local_18, (((int32_t)x21) + 2), 0);
        x0 = (int64_t)(call_13_1);
        goto loc_6b15ac;
        // 0x6b1378..0x6b15f0: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x6b6f38 (188 bytes, 47 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b6f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_6b6fa8;
            }
        }
        x19 = 0;
        loc_6b6fa8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x6b6f38..0x6b6ff4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7ef588 (188 bytes, 47 instructions, role=helper_d1, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_7ef5f8;
            }
        }
        x19 = 0;
        loc_7ef5f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x7ef588..0x7ef644: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8e14dc (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14dc..0x8e14e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2704 (1884 bytes, 471 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8e2e60((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 40));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((x0) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x19);
            x24 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_66a820(x24);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(x19, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_6 = sub_7ef588(x23);
            x0 = (int64_t)(call_9_6);
            if (x0 == arg1) goto loc_8e28c8;
        }
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) != x27) {
            x24 = 0;
            x26 = 0;
            loc_8e2844: // loop header
            x23 = (int64_t)RtWeakPtr_Resolve((x27 + x26));
            auto call_16_2 = sub_7ef588(x23);
            x0 = (int64_t)(call_16_2);
            if (x0 != arg1) {
                x24 = (int64_t)((x24 + 1));
                x26 = (int64_t)((x26 + 8));
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x27)) >> 3)) > (uint64_t)(x24)) goto loc_8e2844;
                goto loc_8e2d90;
            }
            x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
            x0 = (int64_t)(call_28_1);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
                }
                auto vcall_31_1 = x0->vfunc_3();
                x23 = (int64_t)(vcall_31_1);
                if ((((int32_t)x22) & 1) == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x19))) == 0) goto loc_8e2be0;
                }
                x22 = 1;
                loc_8e2a34: // loop header
                sub_abc6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                RtWeakPtr_CopyAssign_0x14d920c(x19, (*(int64_t*)((char*)(arg0) + 0x10) + x26));
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_66b470(x21, farg0);
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_66a7f0(x21);
                *(uint8_t*)((char*)(arg0) + 0x38) = ((int32_t)x22);
                x21 = (int64_t)(call_46_3);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_50_2 = x20->vfunc_3(g_data_0x8e14dc);
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_50_2);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(vcall_50_2));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_50_2) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_51_1 = x21->vfunc_5(x19);
                        x0 = (int64_t)(vcall_51_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_54_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_54_1);
                }
            }
        }
        loc_8e2d90:
        return x0;
        loc_8e28c8:
        auto vcall_19_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8e14e8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_19_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_19_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_19_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_20_1 = x20->vfunc_5(x23);
                x0 = (int64_t)(vcall_20_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_23_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_23_1);
        }
        goto loc_8e2d90;
        loc_8e2be0:
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_56_1 = operator_new@plt(64);
            *(int64_t*)(call_56_1) = &vtable_CheatManager;
            *(int64_t*)((call_56_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x8) = (call_56_1 + 0x10);
            *(int64_t*)((call_56_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x22) + 0xd0) = call_56_1;
            *(int32_t*)((char*)(call_56_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_56_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x20) = (call_56_1 + 0x28);
            *(uint8_t*)((char*)(call_56_1) + 0x3c) = 0;
        }
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
        auto call_61_2 = sub_66a97c(x22);
        x0 = (int64_t)(call_61_2);
        if (((x0) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
            auto call_66_2 = sub_7ef588(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            x22 = (int64_t)(call_66_2);
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            }
            auto vcall_68_1 = x8->vfunc_3();
            x0 = (int64_t)(vcall_68_1);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb8))) != 0) {
                auto call_69_1 = sub_1243d94(x0, (x22 + 8));
                auto call_69_2 = sub_123e72c(x23);
                x0 = (int64_t)(call_69_2);
                if (((int32_t)(((int32_t)(call_69_1)))) != 0) goto loc_8e2dc4;
                goto loc_8e2d50;
            }
            auto call_71_1 = sub_123e72c(x23);
            x0 = (int64_t)(call_71_1);
            loc_8e2d50:
            if (((int32_t)x0) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90)))) goto loc_8e2dc4;
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_73_1 = sub_94334c(*(int64_t*)(0x2593760), 1, &local_8);
            x0 = (int64_t)(call_73_1);
        }
        goto loc_8e2d90;
        loc_8e2dc4:
        x22 = 0;
        goto loc_8e2a34;
        // 0x8e2704..0x8e2e60: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 98 basic blocks (19 unwind)
    }

    // helper @ 0x8e2e60 (208 bytes, 52 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_8e2ef0;
        // 0x8e2e60..0x8e2f30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e385c (380 bytes, 95 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e385c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x19) + 0x18) == *(int64_t*)((char*)(x19) + 0x10)) {
            loc_8e3898: // loop header
            x19 = 0;
            loc_8e389c: // loop header
            return x19;
        }
        x23 = 0;
        x24 = 0;
        loc_8e38d4: // loop header
        x21 = (int64_t)RtWeakPtr_Resolve((x25 + x23));
        auto call_9_2 = sub_7ef588(x21);
        if (call_9_2 != arg1) {
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x25)) >> 3)) > (uint64_t)(x24)) goto loc_8e38d4;
            goto loc_8e3898;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x23));
        goto loc_8e389c;
        // 0x8e385c..0x8e39d8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8e5c6c (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_8e5cdc;
            }
        }
        x19 = 0;
        loc_8e5cdc:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8e5c6c..0x8e5d28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x94334c (208 bytes, 52 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94334c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, (arg0 + 3264), (((int32_t)(arg1)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94334c..0x94341c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa50408 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_a502e4();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(0x2593760), 31);
            s9 = (float)(((((call_1_1) & 1) != 0) ? 1.0f : 0.0f)); // 0xa5044c
            auto call_1_2 = sub_947870(*(int64_t*)(0x2593760), 32, 0.0f);
            s0 = (float)(((((call_1_2) & 1) != 0) ? (s9 + 1.0f) : s9)); // 0xa5045c
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xa50408..0xa50470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa1370 (40 bytes, 10 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = ZombieThreatAlertSubSystem_getRtClass_0xdc304c(arg0);
        return sub_aab864(arg0, call_0_1);
        // 0xaa1370..0xaa1398: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbfe08 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbfe08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        sub_ce4d8c();
        auto call_0_2 = sub_aa1370();
        float fv0_3 = *(float*)((char*)(g_data_0x1bf5474) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x10))) == 1))))) << 2));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(fv0_3);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = fmodf@plt(*(float*)((char*)(x21) + 0x24), d8);
        nzcv = arm64_fcmp_nzcv((call_2_1 / s8), 0.0f); // 0xdbfe8c
        s0 = (float)((call_2_1 / s8));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xdbfe98
            if (s0 < 1.0f) {
                auto call_4_1 = sub_7ca638(12);
                float fv4_2 = ((call_4_1 * ((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x19)))))))) + ((float)((int32_t)x19)));
                x19 = (int64_t)(((int32_t)(fv4_2)));
            }
        }
        return ((int32_t)x19);
        // 0xdbfe08..0xdbfed8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1161628 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto PowerupTimeUI_getRtClass_0x1161628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c788) = call_1_1;
            auto call_1_2 = PowerupUI_getRtClass_0x119a7d0();
            call_1_1->vfunc_8("PowerupTimeUI", call_1_2, &PowerupTimeUI_construct_0x11616f8);
            PowerupTimeUI_registerClass_0x1161760();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        }
        return x0;
        // 0x1161628..0x1161690: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11616f8 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PowerupTimeUI_construct_0x11616f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(464);
        sub_119af08();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_PowerupTimeUI + 400)), 1, (&vtable_PowerupTimeUI + 448));
        *(int64_t*)(call_0_1) = &vtable_PowerupTimeUI;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x1c9) = 0;
        return call_0_1;
        // 0x11616f8..0x1161760: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1161760 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto PowerupTimeUI_registerClass_0x1161760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupTimeUI";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerupTimeUI_buildSymbols_0x1161830, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1161760..0x1161828: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1161830 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto PowerupTimeUI_buildSymbols_0x1161830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c788) = call_1_1;
            auto call_1_2 = PowerupUI_getRtClass_0x119a7d0();
            call_1_1->vfunc_8("PowerupTimeUI", call_1_2, &PowerupTimeUI_construct_0x11616f8);
            PowerupTimeUI_registerClass_0x1161760();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c788) = call_3_1;
            auto call_3_2 = PowerupUI_getRtClass_0x119a7d0();
            call_3_1->vfunc_8("PowerupTimeUI", call_3_2, &PowerupTimeUI_construct_0x11616f8);
            PowerupTimeUI_registerClass_0x1161760();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c788));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PowerupUI";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_forceDrawActiveState";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 457, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x1161830..0x1161a24: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1161a6c (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1161a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1370();
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) != 0) {
            auto call_1_1 = sub_dbfe08(&local_18, 128, 0x100);
            sub_153bc20(&local_8, 255, 255, 255, (255 - ((int32_t)(call_1_1))));
            *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&local_8);
            *(uint8_t*)((char*)(arg0) + 0x54) = 1;
            sub_5d7904(g_data_0x258c738);
            auto call_1_4 = sub_1523624();
            sub_5d7904(g_data_0x258c760);
            auto call_1_6 = sub_1523624();
            sub_5d7904(g_data_0x258c738);
            auto call_1_8 = sub_152362c();
            sub_5d7904(g_data_0x258c760);
            auto call_1_10 = sub_152362c();
            auto call_1_11 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x258c760, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_11, &local_20, /* sret_x8= */ &local_8);
            auto call_1_14 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(((int32_t)(call_1_4)));
            x21 = (int64_t)(((int32_t)(call_1_6)));
            x22 = (int64_t)(((int32_t)(call_1_8)));
            x23 = (int64_t)(((int32_t)(call_1_10)));
            x24 = (int64_t)(call_1_11);
            if (((call_1_14) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x24 = (int64_t)(call_3_1);
                    goto loc_1161b98;
                }
            }
            x24 = 0;
            loc_1161b98:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x24 != 0) {
                auto call_6_1 = sub_152282c();
                auto vcall_6_2 = x24->vfunc_4(call_6_1);
                x24 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x24 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20, ((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x23))))))) * farg0) * 0.5f), ((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x21))))))) * farg0) * 0.5f), (((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x23))))))) * farg0));
            sub_5d7904(g_data_0x258c760);
            auto call_7_3 = sub_1523624();
            sub_5d7904(g_data_0x258c760, (((float)((int32_t)(((int32_t)(call_7_3))))) * farg0));
            auto call_7_5 = sub_152362c();
            auto v7_6 = ((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)((((int32_t)x20) - ((int32_t)x21))))))) * farg0) * 0.5f)))));
            auto v7_7 = ((int32_t)(((int32_t)(((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x23))))))) * farg0) * 0.5f)))));
            auto call_7_8 = sub_15506a8(arg0, x24, v7_6, v7_7, ((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_7_3))))) * farg0))))), ((int32_t)((((float)((int32_t)(((int32_t)(call_7_5))))) * farg0))), (((float)((int32_t)(((int32_t)(call_7_5))))) * farg0));
            x0 = (int64_t)(call_7_8);
        }
        return x0;
        // 0x1161a6c..0x1161ca4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1162074 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_1162074(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_powerupType, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_11620e4;
            }
        }
        x19 = 0;
        loc_11620e4:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x1162074..0x1162130: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1162130 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PowerupTimeUI_0x10_vfunc_2_0x1162130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerupTimeUI_vfunc_13_0x1161ca4((this - 16));
        // 0x1162130..0x1162138: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116227c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PowerupTimeUI_0x10_vfunc_0_0x116227c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerupUI_vfunc_2_0x119b048((this - 16));
        // 0x116227c..0x1162284: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1162284 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PowerupTimeUI_0x10_vfunc_1_0x1162284(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupUI_vfunc_2_0x119b048((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1162284..0x11622ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11622ac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PowerupTimeUI_0x18_vfunc_0_0x11622ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerupUI_vfunc_2_0x119b048((this - 24));
        // 0x11622ac..0x11622b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11622b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto PowerupTimeUI_0x18_vfunc_1_0x11622b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupUI_vfunc_2_0x119b048((this - 24));
        return operator_delete@plt((this - 24));
        // 0x11622b4..0x11622dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x119af08 (320 bytes, 80 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_119af08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)(arg0) = &vtable_PowerupUI;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_PowerupUI + 400)), 1, (&vtable_PowerupUI + 448));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 416));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 424));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 432));
        *(uint8_t*)((char*)(arg0) + 0x19a) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 424), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 432), sp);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c8) = 0;
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x119af08..0x119b048: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0x154f368 (48 bytes, 12 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg0) << 3))) + 0x4))) > ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(&g_data_0x2599f88) + (*(int32_t*)(arg1) << 3))) + 0x4)))) ? 1 : (-1));
        return v0_1;
        // 0x154f368..0x154f398: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f398 (24 bytes, 6 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(double*)(arg0), *(double*)(arg1)); // 0x154f3a4
        return ((*(double*)(arg0) <= *(double*)(arg1)) ? -1 : (0 + 1));
        // 0x154f398..0x154f3b0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154f4e8 (1656 bytes, 414 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154f4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(&local_20);
        x28 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(((int32_t)(arg3)))) & 1) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_3();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_13(arg1, ((int32_t)x21), (arg0 + 40), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50), *(float*)((char*)(arg0) + 0x10), *(float*)((char*)(arg0) + 0x14));
                x0 = (int64_t)(vcall_2_1);
                goto loc_154fb1c;
            }
        }
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)x21);
        *(int64_t*)(&g_data_0x2599f88) = arg1;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (((int32_t)x21) >= 1) {
            auto v4_1 = ((0 == ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(4)) >> 64))) ? (((int64_t)((uint64_t)(x21) << 32)) >> 30) : (~0));
            auto call_4_2 = operator_new_array@plt(v4_1);
            auto v4_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((int32_t)(x21))) * (unsigned __int128)(uint64_t)(32)) >> 64));
            auto call_4_4 = operator_new_array@plt(((0 == v4_3) ? (((int64_t)((uint64_t)(x21) << 32)) >> 27) : (~0)));
            *(int64_t*)((char*)(arg0) + 0x78) = call_4_4;
            int64_t prev_x8_4 = x8;
            x8 = 0;
            x9 = (int64_t)(((int32_t)x21));
            x20 = (int64_t)((((int32_t)((((int32_t)x23) + ((int32_t)prev_x8_4)))) - 1));
            x22 = (int64_t)(((int32_t)(x21)));
            x27 = (int64_t)(call_4_2);
            if ((uint64_t)(x9) >= (uint64_t)(8)) {
                x8 = (int64_t)((x9 & 0xfffffff8));
                x10 = (int64_t)((x27 + 16));
                x11 = (int64_t)((x9 & 0xfffffff8));
                d0 = (double)(*(__int128*)(&g_data_0x1ba36e0)); /* rodata 0x1ba36e0: i32x4={0, 1, 2, 3} */
                d1 = (double)(simd_splat_imm(0x400000004));
                d2 = (double)(simd_splat_imm(0x800000008));
                do {
                    d3 = (double)(simd_add_4s(d0, d1)); // 0x154f624
                    *(__int128*)((char*)(x10) - 0x10) = d0;
                    *(__int128*)(x10) = d3;
                    d0 = (double)(simd_add_4s(d0, d2)); // 0x154f62c
                    x10 = (int64_t)((x10 + 32));
                    x11 = (int64_t)((x11 - 8));
                } while (x11 != 0);
                if (x8 == x9) goto loc_154f654;
            }
            do {
                *(int32_t*)((char*)(x27) + (x8 << 2)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x9 != x8);
            loc_154f654:
            qsort@plt(x27, x22, 4, g_data_0x154f368);
            *(int32_t*)((char*)(arg0) + 0x80) = 0;
            auto v9_2 = *(int32_t*)((char*)(local_18) + (((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x84))) - 1))))) << 2));
            d1 = (double)(simd_scvtf(simd_splat_imm(0x1))); // 0x154f6ac
            d1 = (double)(simd_scvtf(simd_splat_imm(0x2))); // 0x154f6c4
            auto v9_3 = ((((int32_t)x23) < ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)ceil(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x23));
            auto v9_4 = ((((int32_t)x20) > ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14))))))))) ? ((int32_t)(((int32_t)floor(((d1 + -0.5) + ((double)(*(float*)((char*)(arg0) + 0x14)))))))) : ((int32_t)x20));
            local_14 = (int64_t)(((int32_t)(v9_4)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
            x18 = (int64_t)(local_18);
            x21 = 0;
            x27 = (int64_t)(v9_3);
            d8 = (double)(-0.5);
            if (((int32_t)(x27)) <= ((int32_t)(v9_4))) {
                x9 = 0;
                x20 = (int64_t)(g_data_0x154f398);
                x21 = 0;
                x22 = 0x100000000;
                x23 = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)x25)));
                x26 = 12;
                x28 = (int64_t)((((int32_t)((((int32_t)prev_x24_10) + ((int32_t)x25)))) - 1));
                d9 = (double)(0.5);
                d10 = (double)(-1.0);
                if (0 < ((int32_t)x8)) {
                    loc_154f740:
                    x23 = (int64_t)(((int32_t)(x23)));
                    d11 = (double)((((double)((int32_t)x27)) + d9));
                    d12 = (double)((((double)((int32_t)x27)) + d8));
                    loc_154f750: // loop header
                    auto v14_1 = (*(int64_t*)((char*)(x17) + 0xf88) + (((int64_t)(int32_t)(((int32_t)(*(int32_t*)((char*)(x18) + (x23 << 2)))))) << 3));
                    s1 = (float)(simd_scvtf(*(float*)((char*)(v14_1) + 0x4))); // 0x154f764
                    nzcv = arm64_fcmp_nzcv(d11, ((double)((*(float*)((char*)(arg0) + 0x14) + s1)))); // 0x154f770
                    x9 = (int64_t)(*(int64_t*)((char*)(x17) + 0xf88));
                    x26 = (int64_t)(*(int32_t*)((char*)(x18) + (x23 << 2)));
                    s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                    if (d11 >= ((double)((s0 + s1)))) {
                        auto v15_1 = *(int32_t*)((char*)((x9 + ((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1))))))))); // 0x154f7a0
                        x10 = (int64_t)((((int32_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)))) - 1));
                        x11 = (int64_t)(((((int32_t)x26) > 0) ? ((int32_t)x26) : ((int32_t)x8)));
                        x12 = (int64_t)(v15_1);
                        x20 = (int64_t)(((int32_t)(x26)));
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v15_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x12))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f7a8
                            if (d11 >= d1) goto loc_154f8c4;
                            auto v17_1 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? x10 : ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0));
                            auto v17_2 = ((((int32_t)x12) < ((int32_t)(*(int32_t*)((char*)((x9 + (((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) << 3))) + 0x4)))) ? ((((int32_t)x8) > ((int32_t)x11)) ? ((int32_t)(x11)) : 0) : x10);
                            auto v17_3 = (((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_2 << 3)))) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4))));
                            double fv17_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((x9 + (v17_2 << 3))))) - ((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))))));
                            double fv17_5 = (d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))));
                            double fv17_6 = (((fv17_4 / ((double)((int32_t)(((int32_t)(v17_3)))))) * (fv17_5 - ((double)(s0)))) + ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_7 = ((d10 / (fv17_4 / ((double)((int32_t)(((int32_t)(v17_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)((x9 + (v17_1 << 3)))))))));
                            double fv17_8 = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((x9 + (v17_1 << 3)))) + 0x4)))))) + fv17_7);
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = fv17_8;
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x10);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv17_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f8c4;
                        }
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x11)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x11) - 1)) << 32)) >> 27));
                            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x13 = 0;
                            x14 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x15 = 0x100000000;
                            loc_154f874: // loop header
                            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x10)) {
                                x2 = (int64_t)((x2 - 32));
                                x13 = (int64_t)((x13 + 1));
                                x14 = (int64_t)((x14 + 32));
                                x15 = (int64_t)((x15 + x22));
                                if (x13 < x11) goto loc_154f874;
                                goto loc_154f8c4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x11) - 1)));
                            memcpy@plt((x14 - 16), (x12 + ((int64_t)(x15) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x9 = (int64_t)(*(int64_t*)(&g_data_0x2599f88));
                            x18 = (int64_t)(local_18);
                            s0 = (float)(*(float*)((char*)(arg0) + 0x14));
                        }
                        loc_154f8c4:
                        auto v24_1 = *(int32_t*)((char*)((x9 + (((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)) << 3))) + 0x4);
                        nzcv = arm64_fcmp_nzcv(d12, ((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1))))))))); // 0x154f8e4
                        x10 = (int64_t)(((((int32_t)x26) >= ((int32_t)((((int32_t)x8) - 1)))) ? 0 : (x20 + 1)));
                        x11 = (int64_t)(v24_1);
                        d1 = (double)(((double)((s0 + ((float)((int32_t)(((int32_t)(v24_1)))))))));
                        if (d12 < ((double)((s0 + ((float)((int32_t)(((int32_t)(x11))))))))) {
                            nzcv = arm64_fcmp_nzcv(d11, d1); // 0x154f8ec
                            if (d11 >= d1) goto loc_154f9f4;
                            auto v26_1 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x10 : x20) << 3));
                            auto v26_2 = (x9 + (((((int32_t)(*(int32_t*)((char*)((x9 + (x20 << 3))) + 0x4))) < ((int32_t)x11)) ? x20 : x10) << 3));
                            auto v26_3 = (((int32_t)(*(int32_t*)((char*)(v26_1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))));
                            double fv26_4 = ((double)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(v26_1))) - ((int32_t)(*(int32_t*)(v26_2)))))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x8) = (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))));
                            double fv26_5 = ((d11 - ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4))))))) - ((double)(s0)));
                            double fv26_6 = (((fv26_4 / ((double)((int32_t)(((int32_t)(v26_3)))))) * fv26_5) + ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            double fv26_7 = ((d10 / (fv26_4 / ((double)((int32_t)(((int32_t)(v26_3))))))) * ((double)((int32_t)(((int32_t)(*(int32_t*)(v26_2)))))));
                            *(double*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x18) = (((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)(v26_2)) + 0x4)))))) + fv26_7);
                            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) + 0x10) = ((int32_t)x26);
                            *(double*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(arg0) + 0x80) << 5))) = (fv26_6 + ((double)(*(float*)((char*)(arg0) + 0x10))));
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
                            goto loc_154f9f4;
                        }
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                        if (((int32_t)(x9)) >= 1) {
                            x2 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x9) - 1)) << 32)) >> 27));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                            x11 = 0;
                            x12 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 16));
                            x13 = 0x100000000;
                            loc_154f9ac: // loop header
                            if (((int32_t)(*(int32_t*)(x12))) != ((int32_t)x26)) {
                                x2 = (int64_t)((x2 - 32));
                                x11 = (int64_t)((x11 + 1));
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 + x22));
                                if (x11 < x9) goto loc_154f9ac;
                                goto loc_154f9f4;
                            }
                            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)x9) - 1)));
                            memcpy@plt((x12 - 16), (x10 + ((int64_t)(x13) >> 27)));
                            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
                            x18 = (int64_t)(local_18);
                        }
                        loc_154f9f4:
                        x23 = (int64_t)((x23 + 1));
                        if (x23 < ((int64_t)(int32_t)(((int32_t)x8)))) goto loc_154f750;
                    }
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                    x20 = (int64_t)(g_data_0x154f398);
                    x26 = 12;
                }
                loc_154fa10:
                qsort@plt(*(int64_t*)((char*)(arg0) + 0x78), ((int32_t)(x9)), 32, x20);
                x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x80));
                if (((int32_t)(x9)) >= 1) {
                    x0 = 1;
                    x8 = 0;
                    x10 = (int64_t)(((int32_t)(x9)));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + 32));
                    x16 = (int64_t)(&local_28);
                    x18 = (int64_t)(local_18);
                    do {
                        auto v37_1 = ((((int32_t)x25) > ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8)))))) ? ((int32_t)x25) : ((int32_t)(((int32_t)ceil((*(double*)((char*)(x11) - 0x20) + d8))))));
                        auto v37_2 = ((((int32_t)x24) > ((int32_t)(((int32_t)floor((*(double*)(x11) + d8)))))) ? ((int32_t)(((int32_t)floor((*(double*)(x11) + d8))))) : ((int32_t)x28));
                        x12 = (int64_t)(v37_1);
                        x13 = (int64_t)(v37_2);
                        d0 = (double)(*(double*)((char*)(x11) - 0x20));
                        d1 = (double)(*(double*)(x11));
                        if (((int32_t)x21) < 8192) {
                            if (((int32_t)x13) >= ((int32_t)x12)) {
                                *(int32_t*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) = ((int32_t)x27);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x4) = ((int32_t)x12);
                                *(int32_t*)((char*)((x16 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x26))))) + 0x8) = ((int32_t)((((int32_t)((((int32_t)x0) - ((int32_t)x12)))) + ((int32_t)x13))));
                                x21 = (int64_t)((((int32_t)x21) + 1));
                            }
                        }
                        *(double*)((char*)(x11) - 0x20) = (d0 + *(double*)((char*)(x11) - 0x18));
                        *(double*)(x11) = (*(double*)((char*)(x11) + 0x8) + d1);
                        x8 = (int64_t)((x8 + 2));
                        x11 = (int64_t)((x11 + 0x40));
                    } while (x8 < x10);
                    goto loc_154fad0;
                }
                x18 = (int64_t)(local_18);
                loc_154fad0:
                if (((int32_t)x27) < ((int32_t)(local_14))) goto loc_154f730;
                x26 = (int64_t)(&local_20);
            }
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_25(&local_28, ((int32_t)x21), (arg0 + 56), *(int32_t*)((char*)(arg0) + 0x50));
            operator_delete_array@plt(x18);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (x0 != 0) {
                auto call_46_1 = operator_delete_array@plt(x0);
                x0 = (int64_t)(call_46_1);
            }
        }
        loc_154fb1c:
        return x0;
        loc_154f730: // loop header
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x84));
        x27 = (int64_t)((((int32_t)x27) + 1));
        if (((int32_t)x23) >= ((int32_t)(x8))) goto loc_154fa10;
        goto loc_154f740;
        // 0x154f4e8..0x154fb60: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x249dfa0) ---
    //   [0] 0x1161690  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1161828  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x119b048  inherited, implemented by PowerupUI; introduced by Sexy::RtObject
    //   [3] 0x1162258  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x119b274  inherited, implemented by PowerupUI; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1161ca4  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x1162138  own implementation (rendered above); introduced by UIWidget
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
};
