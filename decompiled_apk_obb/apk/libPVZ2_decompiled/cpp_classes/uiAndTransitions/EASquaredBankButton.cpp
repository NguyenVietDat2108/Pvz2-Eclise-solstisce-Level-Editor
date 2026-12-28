// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EASquaredBankButton | VTable: 0x23c49b0 (55 virtual slots) | type_info 0x23c4bc0 | sizeof: 0x228 (552 bytes)
// C++ name: EASquaredBankButton
// Inheritance (RTTI primary bases): EASquaredBankButton -> SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23c4b78 (offset_to_top -16, 4 slots): 0xa3dff8, 0xa3e02c, 0xa3e2d0, 0x5c2384
// Secondary vtable 0x23c4ba8 (offset_to_top -24, 3 slots): 0xa3e000, 0xa3e054, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class EASquaredBankButton : public SlidingWidget {
public:
    // Member Fields (38 RtClass / accessed offsets):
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
    uint8_t u8_198; // +0x198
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
    uint8_t u8_209; // +0x209
    uint8_t u8_20a; // +0x20a
    uint8_t u8_210; // +0x210
    int64_t ptr_220; // +0x220

    // vtable[0] @ 0xa3dae4 (104 bytes, 26 instructions)
    // strings: ["EASquaredBankButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577550) = call_1_1;
            auto call_1_2 = SlidingWidget_getRtClass_0x13f69a0();
            call_1_1->vfunc_8("EASquaredBankButton", call_1_2, &EASquaredBankButton_construct_0xa3db4c);
            EASquaredBankButton_registerClass_0xa3db8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        }
        return x0;
        // 0xa3dae4..0xa3db4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa3dc54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3dc54..0xa3dc5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa3df44 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_EASquaredBankButton + 472)), 1, (&vtable_EASquaredBankButton + 520));
        this->vtable = &vtable_EASquaredBankButton;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(this->ptr_1f8);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1f8 = 0;
        }
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_200 = 0;
        }
        if (((this->u8_210) & 1) != 0) {
            operator_delete@plt(this->ptr_220);
        }
        return SlidingWidget_vfunc_2_0x13f7814(this);
        // 0xa3df44..0xa3dff8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa3e008 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44(this);
        return operator_delete@plt(this);
        // 0xa3e008..0xa3e02c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xa3e07c (348 bytes, 87 instructions)
    // floats: [255]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        double d8 = 0.0;
        int64_t local_8 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        auto v0_4 = ((int32_t)((((double)(this->m_normalizedProgress)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */)));
        sub_153bc20(&local_8, 255, 255, 255, v0_4, (((double)(this->m_normalizedProgress)) * 255.0 /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        this->vfunc_52(arg1) /* EASquaredBankButton::vfunc_52 */;
        x21 = (int64_t)(this->ptr_1f8);
        d8 = (double)(255.0); /* rodata 0x1ba76a8: f32x2={0.0f, 3.7480469f} */
        if (x21 == 0) {
            this->vfunc_49() /* EASquaredBankButton::vfunc_49 */;
            x21 = (int64_t)(this->ptr_1f8);
        }
        sub_153bc20(&local_8, 255, 255, 255, ((int32_t)((((double)(this->m_normalizedProgress)) * d8))), (((double)(this->m_normalizedProgress)) * d8));
        x21->vfunc_47(0, &local_8);
        ((RtObject*)(this->ptr_1f8))->vfunc_37(arg1);
        auto call_2_4 = sub_154eb48(arg1);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xa3e07c..0xa3e1d8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[15] @ 0xa3e838 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54(arg1, arg2, 1) /* EASquaredBankButton::vfunc_54 */;
        // 0xa3e838..0xa3e848: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xa3e828 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54(arg1, arg2, 1) /* EASquaredBankButton::vfunc_54 */;
        // 0xa3e828..0xa3e838: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa3e848 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_54(arg1, arg2, 0) /* EASquaredBankButton::vfunc_54 */;
        // 0xa3e848..0xa3e858: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xa3e718 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        if (((int32_t)(this->u8_20a)) != 0) {
            this->u8_20a = 0;
            auto vcall_1_1 = this->vfunc_53() /* EASquaredBankButton::vfunc_53 */;
            this->u8_209 = ((int32_t)((((int32_t)(vcall_1_1)) & 1)));
            sub_5bfbbc(this, (((int32_t)(vcall_1_1)) & 1));
            if (((int32_t)(this->u8_209)) != ((int32_t)(this->u8_209))) {
                sub_a3e444(this);
            }
        }
        x20 = (int64_t)(this->ptr_200);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c));
        }
        return SlidingWidget_vfunc_25_0x13f8048(this);
        // 0xa3e718..0xa3e7d0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[48] @ 0xa3e634 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->u8_210);
        x19 = (int64_t)(sret_x8);
        if (((x0->u8_210) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_a3e684;
            loc_a3e658: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x9) & 1) != 0) goto loc_a3e6a4;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 528)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 528));
            goto loc_a3e700;
        }
        if (*(int64_t*)((char*)(x0) + 0x218) != 0) goto loc_a3e658;
        loc_a3e684:
        auto call_5_1 = sub_c5e294();
        return call_5_1->vfunc_12(/* sret_x8= */ sret_x8);
        loc_a3e6a4:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x218));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x220));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_a3e6ec;
                goto loc_a3e6fc;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_a3e6ec:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_a3e6fc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            loc_a3e700:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0xa3e634..0xa3e718: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xa3ebc0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebc0..0xa3ebc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xa3ebc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebc4..0xa3ebc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xa3ebc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebc8..0xa3ebcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xa3ebcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa3ebcc..0xa3ebd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xa3ebd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3ebd0..0xa3ebd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xa3e858 (872 bytes, 218 instructions)
    // strings: ["Play_UI_Button_Click_Press","Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_5 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_19() /* UIWidget::vfunc_19 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((vcall_0_1) & 1) != 0) {
            if (((int32_t)(this->u8_198)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x25) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
            }
            this->u8_198 = ((int32_t)((((int32_t)x21) & 1)));
            if ((((int32_t)x21) & 1) == 0) goto loc_a3e94c;
            goto loc_a3ea00;
        }
        this->u8_198 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            loc_a3e94c:
            auto vcall_8_1 = this->vfunc_19(((int32_t)x22), ((int32_t)x20)) /* UIWidget::vfunc_19 */;
            if (((vcall_8_1) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_10_1 = operator_new@plt(72);
                    memset@plt(call_10_1, 0, 72);
                    *(int64_t*)(call_10_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_10_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
                    *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
                    auto call_10_3 = operator_new@plt(16);
                    *(int32_t*)(call_10_3) = 0;
                    *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
                    *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
                this->vfunc_50() /* EASquaredBankButton::vfunc_50 */;
            }
        }
        loc_a3ea00:
        x0 = (int64_t)(this->ptr_200);
        if (x0 != 0) {
            if (((int32_t)(this->u8_198)) != 0) {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                local_1 = 0x6e776f64;
                local_5 = 0;
                auto call_14_1 = sub_9dcb30(x0, sp);
                x0 = (int64_t)(call_14_1);
                x20 = (int64_t)(((int32_t)(call_14_1)));
                x21 = 0x6e776f64;
                if (((local_0) & 1) != 0) {
                    auto call_15_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_15_1);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_a3eaf4;
                if (((int32_t)(this->u8_198)) != 0) goto loc_a3eb48;
                x0 = (int64_t)(this->ptr_200);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x746c7561666564;
            auto call_19_1 = sub_9dcb30(x0, sp);
            x0 = (int64_t)(call_19_1);
            x20 = (int64_t)(((int32_t)(call_19_1)));
            if (((local_0) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_20_1);
            }
            if ((((int32_t)x20) & 1) == 0) {
                local_0 = 0;
                local_8 = 0;
                local_0 = 14;
                local_1 = 0x746c7561666564;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_22_1 = sub_9dbedc(this->ptr_200, sp, 0, &local_18);
                x0 = (int64_t)(call_22_1);
                loc_a3eb38:
                if (((local_0) & 1) != 0) {
                    auto call_25_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_25_1);
                }
            }
        }
        loc_a3eb48:
        return x0;
        loc_a3eaf4:
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = (int64_t)(((int32_t)x21));
        local_5 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_23_1 = sub_9dbce4(this->ptr_200, sp, 0, &local_48);
        x0 = (int64_t)(call_23_1);
        goto loc_a3eb38;
        // 0xa3e858..0xa3ebc0: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8f5670 (556 bytes, 139 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f5670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x19 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x22 != x28) {
            local_8 = (int64_t)(x0);
            local_10 = (int64_t)(x19);
            x19 = (int64_t)((&local_18 | 1));
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_30 = 0;
                local_40 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5838;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x27);
                    if (x24 != 0) goto loc_8f572c;
                    goto loc_8f573c;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_8f572c:
                memcpy@plt(x25, arg3, x24);
                loc_8f573c:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                local_18 = 0;
                local_28 = 0;
                auto call_8_1 = strlen@plt(arg5);
                x24 = (int64_t)(call_8_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_8f5840;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_18 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)(x19);
                    if (x24 != 0) goto loc_8f5798;
                    goto loc_8f57a8;
                }
                auto call_12_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_12_1);
                loc_8f5798:
                memcpy@plt(x25, arg5, x24);
                loc_8f57a8:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                x22->vfunc_5(&local_30, ((int32_t)x21), &local_18);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x22 = (int64_t)((x22 + 48));
            } while (x28 != x22);
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(*(int32_t*)((char*)(local_8) + 0x50));
            x19 = (int64_t)(local_10);
        }
        *(int32_t*)((char*)(x0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c();
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_8f5838:
        throw_length_error_0x5ac64c(&local_30);
        loc_8f5840:
        throw_length_error_0x5ac64c(&local_18);
        // 0x8f5670..0x8f589c: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xa3da7c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto EASquaredBankButton_getRtClass_0xa3da7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577550) = call_1_1;
            auto call_1_2 = SlidingWidget_getRtClass_0x13f69a0();
            call_1_1->vfunc_8("EASquaredBankButton", call_1_2, &EASquaredBankButton_construct_0xa3db4c);
            EASquaredBankButton_registerClass_0xa3db8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        }
        return x0;
        // 0xa3da7c..0xa3dae4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3db4c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_construct_0xa3db4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(552);
        sub_a3dde8();
        return call_0_1;
        // 0xa3db4c..0xa3db8c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa3db8c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto EASquaredBankButton_registerClass_0xa3db8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EASquaredBankButton";
                auto vcall_2_1 = x0->vfunc_5(sp, &EASquaredBankButton_buildSymbols_0xa3dc5c, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3db8c..0xa3dc54: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa3dc5c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto EASquaredBankButton_buildSymbols_0xa3dc5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577550) = call_1_1;
            auto call_1_2 = SlidingWidget_getRtClass_0x13f69a0();
            call_1_1->vfunc_8("EASquaredBankButton", call_1_2, &EASquaredBankButton_construct_0xa3db4c);
            EASquaredBankButton_registerClass_0xa3db8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577550) = call_3_1;
            auto call_3_2 = SlidingWidget_getRtClass_0x13f69a0();
            call_3_1->vfunc_8("EASquaredBankButton", call_3_2, &EASquaredBankButton_construct_0xa3db4c);
            EASquaredBankButton_registerClass_0xa3db8c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577550));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "SlidingWidget";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xa3dc5c..0xa3dde8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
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

    // helper @ 0xa3df38 (12 bytes, 3 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3df38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x20a) = 1;
        return;
        // 0xa3df38..0xa3df44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3dff8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_0x10_vfunc_0_0xa3dff8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredBankButton_vfunc_2_0xa3df44((this - 16));
        // 0xa3dff8..0xa3e000: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3e000 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_0x18_vfunc_0_0xa3e000(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredBankButton_vfunc_2_0xa3df44((this - 24));
        // 0xa3e000..0xa3e008: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3e02c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_0x10_vfunc_1_0xa3e02c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa3e02c..0xa3e054: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3e054 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_0x18_vfunc_1_0xa3e054(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EASquaredBankButton_vfunc_2_0xa3df44((this - 24));
        return operator_delete@plt((this - 24));
        // 0xa3e054..0xa3e07c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3e2d0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto EASquaredBankButton_0x10_vfunc_2_0xa3e2d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EASquaredBankButton_vfunc_13_0xa3e07c((this - 16));
        // 0xa3e2d0..0xa3e2d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3e444 (496 bytes, 124 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3e444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(arg0);
        if (((int32_t)(call_0_2)) == 11) {
            auto call_1_1 = sub_c5e294();
            auto vcall_1_2 = call_1_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_1_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e570;
            auto vcall_2_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_2_1);
            x3 = (int64_t)("EASQMap");
            x19 = 0xd21c78;
            goto loc_a3e530;
        }
        sub_ce4dc8();
        auto call_3_2 = sub_cabc68();
        x0 = (int64_t)(call_3_2);
        if (((int32_t)(x0)) == 12) {
            auto call_4_1 = sub_c5e294();
            auto vcall_4_2 = call_4_1->vfunc_13();
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(((int32_t)(vcall_4_2)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x209))) == 0) goto loc_a3e5b8;
            auto vcall_5_1 = x20->vfunc_3(0xd21c78);
            x2 = (int64_t)(vcall_5_1);
            x3 = (int64_t)("EASQZen");
            x19 = 0xd21c78;
            loc_a3e530:
            auto call_6_1 = sub_8f5670(x20, x19, x2, x3, ((int32_t)x21), "ButtonShowing");
            x0 = (int64_t)(call_6_1);
        }
        loc_a3e548: // loop header
        return x0;
        loc_a3e570:
        arg0->vfunc_48(/* sret_x8= */ &local_20);
        auto call_9_2 = sub_8f5008(x20, 0xd21c78, "EASQMap", ((int32_t)x21), &local_20);
        x0 = (int64_t)(call_9_2);
        if (((local_20) & 1) == 0) goto loc_a3e548;
        auto call_10_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_10_1);
        goto loc_a3e548;
        loc_a3e5b8:
        arg0->vfunc_48(/* sret_x8= */ &local_8);
        auto call_11_2 = sub_8f5008(x20, 0xd21c78, "EASQZen", ((int32_t)x21), &local_8);
        x0 = (int64_t)(call_11_2);
        if (((local_8) & 1) == 0) goto loc_a3e548;
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        goto loc_a3e548;
        // 0xa3e444..0xa3e634: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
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

    // helper @ 0xd21c64 (4 bytes, 1 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c64..0xd21c68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd21c78 (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d21c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd21c78..0xd21c7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (55 slots of 0x23c49b0) ---
    //   [0] 0xa3dae4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa3dc54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa3df44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa3e008  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xa3e07c  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xa3e838  own implementation (rendered above); introduced by UIWidget
    //   [16] 0xa3e828  own implementation (rendered above); introduced by UIWidget
    //   [17] 0xa3e848  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0xa3e718  own implementation (rendered above); introduced by UIWidget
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
    //   [48] 0xa3e634  own implementation (rendered above); introduced by EASquaredBankButton
    //   [49] 0xa3ebc0  own implementation (rendered above); introduced by EASquaredBankButton
    //   [50] 0xa3ebc4  own implementation (rendered above); introduced by EASquaredBankButton
    //   [51] 0xa3ebc8  own implementation (rendered above); introduced by EASquaredBankButton
    //   [52] 0xa3ebcc  own implementation (rendered above); introduced by EASquaredBankButton
    //   [53] 0xa3ebd0  own implementation (rendered above); introduced by EASquaredBankButton
    //   [54] 0xa3e858  own implementation (rendered above); introduced by EASquaredBankButton
};
