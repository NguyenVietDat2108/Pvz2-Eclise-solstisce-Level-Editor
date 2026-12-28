// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SlidingWidget | VTable: 0x24d17b0 (48 virtual slots) | type_info 0x24d1990 | sizeof: 0x1f8 (504 bytes)
// C++ name: SlidingWidget
// Inheritance (RTTI primary bases): SlidingWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24d1940 (offset_to_top -16, 4 slots): 0x13f7878, 0x13f79ac, 0x5bd558, 0x5c2384
// Secondary vtable 0x24d1970 (offset_to_top -24, 3 slots): 0x13f78dc, 0x13f7a18, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SlidingWidget : public UIWidget {
public:
    // Member Fields (36 RtClass / accessed offsets):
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
    float m_slideTimeStart; // +0x19c (SlidingWidget :: float, default=3.4028235e+38)
    float m_slideTimeDuration; // +0x1a0 (SlidingWidget :: float, default=0.3)
    int32_t m_slidingState; // +0x1a4 (SlidingWidget :: SlidingState, default="SLIDING_STATE_OFFSCREEN")
    int32_t m_slideInCurve; // +0x1a8 (SlidingWidget :: long, default=3)
    int32_t m_slideOutCurve; // +0x1ac (SlidingWidget :: long, default=2)
    float m_originalPosition; // +0x1b0 (SlidingWidget :: SexyVector2, default={"x":0,"y":0})
    float m_originalPosition_mY; // +0x1b4 (SlidingWidget::m_originalPosition.mY :: float)
    float m_offscreenPosition; // +0x1b8 (SlidingWidget :: SexyVector2, default={"x":0,"y":0})
    float m_offscreenPosition_mY; // +0x1bc (SlidingWidget::m_offscreenPosition.mY :: float)
    void* m_audioOnSlideIn; // +0x1c0 (SlidingWidget :: std::string, default="")
    uint64_t m_audioOnSlideIn_size; // +0x1c8 (SlidingWidget::m_audioOnSlideIn.__size_ :: uint64_t)
    char* m_audioOnSlideIn_data; // +0x1d0 (SlidingWidget::m_audioOnSlideIn.__data_ :: char*)
    void* m_audioOnSlideOut; // +0x1d8 (SlidingWidget :: std::string, default="")
    char* m_audioOnSlideOut_data; // +0x1e8 (SlidingWidget::m_audioOnSlideOut.__data_ :: char*)
    bool m_slideEnabled; // +0x1f0 (SlidingWidget :: bool, default=false)
    bool m_slideSetUp; // +0x1f1 (SlidingWidget :: bool, default=false)
    float m_normalizedProgress; // +0x1f4 (SlidingWidget :: float, default=0)

    // vtable[0] @ 0x13f6a08 (104 bytes, 26 instructions)
    // strings: ["SlidingWidget"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, &SlidingWidget_construct_0x13f6a70);
            SlidingWidget_registerClass_0x13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f6a08..0x13f6a70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f6fd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13f6fd0..0x13f6fd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13f7814 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        this->vtable = &vtable_SlidingWidget;
        this->u8_10 = fv0_1;
        if (((this->m_audioOnSlideOut) & 1) != 0) {
            operator_delete@plt(this->m_audioOnSlideOut_data);
        }
        if (((this->m_audioOnSlideIn) & 1) != 0) {
            operator_delete@plt(this->m_audioOnSlideIn_data);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13f7814..0x13f7878: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f7940 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        this->vtable = &vtable_SlidingWidget;
        this->u8_10 = fv0_1;
        if (((this->m_audioOnSlideOut) & 1) != 0) {
            operator_delete@plt(this->m_audioOnSlideOut_data);
        }
        if (((this->m_audioOnSlideIn) & 1) != 0) {
            operator_delete@plt(this->m_audioOnSlideIn_data);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13f7940..0x13f79ac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x13f8048 (808 bytes, 202 instructions)
    // floats: [0.001,0,1,0,1,0.001,1,0,1,1,1]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_slideTimeDuration);
        s11 = (float)(this->m_slideTimeStart);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(this->m_slidingState);
        s9 = (float)(*(float*)((char*)(x20) + 0x24));
        s10 = (float)((s11 + s8));
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 2) {
                loc_13f8344:
                return x0;
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s11)), 0.001f); // 0x13f80d8
            x0 = (int64_t)(this->m_slideInCurve);
            s0 = (float)((s10 - s11));
            s1 = (float)(0.001f);
            s2 = (float)(fabsf((s10 - s11)));
            if (fabsf(s0) < s1) goto loc_13f819c;
            nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f80e8
            s3 = (float)(0.0f);
            s8 = (float)(((s9 - s11) / s0));
            if (s8 > s3) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f80f8
                if (s8 >= 1.0f) goto loc_13f819c;
                auto call_7_1 = sub_7ca638(d8);
                x0 = (int64_t)(this->m_slideInCurve);
                s3 = (float)((call_7_1 + 0.0f));
            }
            this->m_normalizedProgress = s3;
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13f8120
            x8 = (int64_t)(&this->m_offscreenPosition);
            x9 = (int64_t)(&this->m_originalPosition);
            if (s8 <= 0.0f) goto loc_13f824c;
            loc_13f8128: // loop header
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f812c
            if (s8 >= 1.0f) goto loc_13f8218;
            auto call_10_1 = sub_7ca638(d8);
            double fv10_2 = simd_pack_f32x2((this->m_originalPosition - this->m_offscreenPosition), (this->m_originalPosition_mY - this->m_offscreenPosition_mY));
            float vl10_3_y = ((this->m_originalPosition_mY - this->m_offscreenPosition_mY) * call_10_1);
            float vl10_4_x = (this->m_offscreenPosition + ((this->m_originalPosition - this->m_offscreenPosition) * call_10_1));
            d0 = (double)(simd_pack_f32x2(vl10_4_x, (this->m_offscreenPosition_mY + vl10_3_y)));
            goto loc_13f8250;
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s10 - s11)), 0.001f); // 0x13f8164
        x0 = (int64_t)(this->m_slideOutCurve);
        s0 = (float)((s10 - s11));
        s1 = (float)(0.001f);
        s2 = (float)(fabsf((s10 - s11)));
        if (fabsf(s0) >= s1) {
            nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f8174
            s8 = (float)(((s9 - s11) / s0));
            if (s8 <= 0.0f) goto loc_13f8294;
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f8180
            s12 = (float)(1.0f);
            if (s8 < s12) {
                auto call_14_1 = sub_7ca638(d8);
                x0 = (int64_t)(this->m_slideOutCurve);
                s0 = (float)((s12 - call_14_1));
                goto loc_13f8298;
            }
        }
        x8 = (int64_t)((((int32_t)x0) - 8));
        s3 = (float)(0.0f);
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s3 = (float)(*(float*)((char*)(g_data_0x1c40b60) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x13f81d8
        this->m_normalizedProgress = s3;
        x8 = (int64_t)(&this->m_originalPosition);
        x9 = (int64_t)(&this->m_offscreenPosition);
        if (s2 >= s1) {
            nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f81f0
            s8 = (float)(((s9 - s11) / s0));
            if (s8 <= 0.0f) {
                loc_13f81f8: // loop header
                d0 = (double)(this->m_originalPosition);
                goto loc_13f82f4;
            }
            loc_13f82ac:
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x13f82b0
            if (s8 < 1.0f) {
                auto call_34_1 = sub_7ca638(d8);
                double fv34_2 = simd_pack_f32x2((this->m_offscreenPosition - this->m_originalPosition), (this->m_offscreenPosition_mY - this->m_originalPosition_mY));
                float vl34_3_y = ((this->m_offscreenPosition_mY - this->m_originalPosition_mY) * call_34_1);
                float vl34_4_x = (this->m_originalPosition + ((this->m_offscreenPosition - this->m_originalPosition) * call_34_1));
                d0 = (double)(simd_pack_f32x2(vl34_4_x, (this->m_originalPosition_mY + vl34_3_y)));
                goto loc_13f82f4;
            }
        }
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                d0 = (double)(*(double*)(x8));
                loc_13f82f4: // loop header
                auto call_38_1 = sub_5c1a08(this, s0, simd_lane_f32(d0, 1));
                nzcv = arm64_fcmp_nzcv(s9, s10); // 0x13f8300
                x0 = (int64_t)(call_38_1);
                if (s9 >= s10) {
                    this->m_slidingState = 4;
                    this->vfunc_47() /* SlidingWidget::vfunc_47 */;
                    return sub_5bfbbc(this, 0);
                }
                goto loc_13f8344;
            }
        }
        d0 = (double)(*(double*)(x9));
        goto loc_13f82f4;
        loc_13f819c:
        x8 = (int64_t)((((int32_t)x0) - 8));
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(7)) {
            s3 = (float)(*(float*)((char*)(g_data_0x1c40b40) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            s3 = (float)(1.0f);
        }
        nzcv = arm64_fcmp_nzcv(s2, s1); // 0x13f8208
        this->m_normalizedProgress = s3;
        x8 = (int64_t)(&this->m_offscreenPosition);
        x9 = (int64_t)(&this->m_originalPosition);
        if (s2 < s1) {
            loc_13f8218:
            if ((uint64_t)(((int32_t)x0)) > (uint64_t)(14)) goto loc_13f8360;
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) == 0) goto loc_13f8360;
            d0 = (double)(*(double*)(x8));
            goto loc_13f8250;
        }
        nzcv = arm64_fcmp_nzcv(((s9 - s11) / s0), 0.0f); // 0x13f8244
        s8 = (float)(((s9 - s11) / s0));
        if (s8 > 0.0f) goto loc_13f8128;
        loc_13f824c:
        d0 = (double)(this->m_offscreenPosition);
        loc_13f8250: // loop header
        auto call_29_1 = sub_5c1a08(this, s0, simd_lane_f32(d0, 1));
        nzcv = arm64_fcmp_nzcv(s9, s10); // 0x13f825c
        x0 = (int64_t)(call_29_1);
        if (s9 >= s10) {
            this->m_slidingState = 1;
            return this->vfunc_46() /* SlidingWidget::vfunc_46 */;
        }
        goto loc_13f8344;
        loc_13f8294:
        s0 = (float)(1.0f);
        loc_13f8298:
        this->m_normalizedProgress = s0;
        nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x13f82a4
        x8 = (int64_t)(&this->m_originalPosition);
        x9 = (int64_t)(&this->m_offscreenPosition);
        if (s8 <= 0.0f) goto loc_13f81f8;
        goto loc_13f82ac;
        loc_13f8360:
        d0 = (double)(*(double*)(x9));
        goto loc_13f8250;
        // 0x13f8048..0x13f8370: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x13f7f54 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->m_slideSetUp)) != 0) {
            x8 = (int64_t)(this->m_slidingState);
            if (((int32_t)(this->m_slideEnabled)) != 0) {
                if ((((int32_t)x1) & 1) == 0) goto loc_13f7fd4;
                if (((int32_t)x8) != 4) {
                    loc_13f803c:
                    return x0;
                }
                sub_13f7b40(this);
                goto loc_13f7fe4;
            }
            if ((((int32_t)x1) & 1) != 0) {
                if (((int32_t)x8) == 1) goto loc_13f803c;
                this->m_slidingState = 1;
                sub_5c1a08(this, this->m_originalPosition, this->m_originalPosition_mY);
                this->m_normalizedProgress = std::bit_cast<float>((int32_t)(0x3f800000));
                auto vcall_7_2 = this->vfunc_21() /* UIWidget::vfunc_21 */;
                x0 = (int64_t)(vcall_7_2);
                if (((x0) & 1) != 0) {
                    goto loc_13f803c;
                }
                loc_13f7fe4:
                loc_13f7fec: // loop header
                return sub_5bfbbc();
            }
            if (((int32_t)x8) != 4) {
                this->m_slidingState = 4;
                sub_5c1a08(this, this->m_offscreenPosition, this->m_offscreenPosition_mY);
                this->m_normalizedProgress = std::bit_cast<float>((int32_t)(0));
                auto vcall_14_2 = this->vfunc_21() /* UIWidget::vfunc_21 */;
                x0 = (int64_t)(vcall_14_2);
                if (((x0) & 1) != 0) {
                    goto loc_13f7fec;
                }
            }
        }
        goto loc_13f803c;
        loc_13f7fd4:
        if (((int32_t)x8) != 4) {
            sub_13f7d04(this);
            goto loc_13f7fe4;
        }
        goto loc_13f803c;
        // 0x13f7f54..0x13f8048: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x933080 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x933080..0x933084: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x933084 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x933084..0x933088: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bd558 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x10_vfunc_2_0x5bd558(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5bd558..0x5bd5c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f69a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto SlidingWidget_getRtClass_0x13f69a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593de0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, &SlidingWidget_construct_0x13f6a70);
            SlidingWidget_registerClass_0x13f6b10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        }
        return x0;
        // 0x13f69a0..0x13f6a08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f6a70 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto SlidingWidget_construct_0x13f6a70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f8);
        sub_5bcd64();
        *(int32_t*)((char*)(call_0_1) + 0x1a4) = 4;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)(call_0_1) = &vtable_SlidingWidget;
        *(double*)((call_0_1 + 412)) = 3.8146993075471864e-7;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = 0;
        *(double*)((char*)(call_0_1) + 0x1a8) = 4.2439915834e-314;
        *(uint16_t*)((char*)(call_0_1) + 0x1f0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1f4) = 0;
        return call_0_1;
        // 0x13f6a70..0x13f6b10: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13f6b10 (1216 bytes, 304 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto SlidingWidget_registerClass_0x13f6b10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 42;
        local_8 = 0;
        local_10 = 0;
        std::string sso_20 = "SLIDING_STATE_INVALID";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "SLIDING_STATE_IDLE";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("SLIDING_STATE_SLIDING_IN") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("SLIDING_STATE_SLIDING_IN");
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("SLIDING_STATE_SLIDING_OUT") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("SLIDING_STATE_SLIDING_OUT");
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("SLIDING_STATE_OFFSCREEN") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("SLIDING_STATE_OFFSCREEN");
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                sso_20 = "SlidingState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_13f6e8c;
            }
            x0 = (int64_t)(x20);
            loc_13f6e8c:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "SlidingWidget";
                auto vcall_33_1 = x0->vfunc_5(&sso_20, &SlidingWidget_buildSymbols_0x13f6fd8, 0x1f8, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0x13f6b10..0x13f6fd0: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x13f6fd8 (1980 bytes, 495 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto SlidingWidget_buildSymbols_0x13f6fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593de0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde0) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("SlidingWidget", call_1_2, &SlidingWidget_construct_0x13f6a70);
            SlidingWidget_registerClass_0x13f6b10();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde0) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("SlidingWidget", call_3_2, &SlidingWidget_construct_0x13f6a70);
            SlidingWidget_registerClass_0x13f6b10();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_slideTimeStart";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 412, vcall_6_2);
        sso_20 = "m_slideTimeDuration";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 416, vcall_8_1);
        sso_20 = "m_slidingState";
        std::string sso_8 = "SlidingState";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 420, call_10_1);
        sso_20 = "m_slideInCurve";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 424, vcall_14_1);
        sso_20 = "m_slideOutCurve";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 428, vcall_16_1);
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_30 = 0;
        local_31 = 28271;
        local_18 = 0;
        local_11 = 0x32726f;
        sso_20 = "m_originalPosition";
        auto call_18_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 432, call_18_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_30 = 0;
        local_31 = 0x6e6f69;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_18 = 0;
        sso_20 = "m_offscreenPosition";
        local_11 = 0x32726f;
        auto call_22_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 440, call_22_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "m_audioOnSlideIn";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 0x1c0, vcall_26_2);
        sso_20 = "m_audioOnSlideOut";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 472, vcall_28_2);
        sso_20 = "m_slideEnabled";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 0x1f0, vcall_30_1);
        sso_20 = "m_slideSetUp";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 497, vcall_32_1);
        sso_20 = "m_normalizedProgress";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        auto vcall_34_2 = arg0->vfunc_13(arg1, &sso_20, 500, vcall_34_1);
        x0 = (int64_t)(vcall_34_2);
        return x0;
        // 0x13f6fd8..0x13f7794: 495 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (10 unwind)
    }

    // helper @ 0x13f7878 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto SlidingWidget_0x10_vfunc_0_0x13f7878(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SlidingWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13f7878..0x13f78dc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13f78dc (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto SlidingWidget_0x18_vfunc_0_0x13f78dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_SlidingWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d8))) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x13f78dc..0x13f7940: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13f79ac (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto SlidingWidget_0x10_vfunc_1_0x13f79ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SlidingWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13f79ac..0x13f7a18: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13f7a18 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto SlidingWidget_0x18_vfunc_1_0x13f7a18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_SlidingWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_SlidingWidget + 416)), 1, (&vtable_SlidingWidget + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d8))) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x13f7a18..0x13f7a84: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13f7b40 (452 bytes, 113 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a4));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) != 3) {
            if (((int32_t)x8) != 4) {
                loc_13f7bdc:
                return x0;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1c0));
            if (((x8) & 1) != 0) goto loc_13f7bec;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13f7bf4;
            goto loc_13f7c78;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1a4) = 2;
        float fv7_1 = (*(float*)((char*)(arg0) + 0x1a0) - (((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x19c)));
        *(float*)((char*)(arg0) + 0x19c) = (((TimeMgr*)(x20))->m_curTime - fv7_1);
        goto loc_13f7bdc;
        loc_13f7bec:
        if (*(int64_t*)((char*)(arg0) + 0x1c8) != 0) {
            loc_13f7bf4:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_11_1 = operator_new@plt(72);
                memset@plt(call_11_1, 0, 72);
                *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                *(int64_t*)((call_11_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                auto call_11_3 = operator_new@plt(16);
                *(int32_t*)(call_11_3) = 0;
                *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38b88(x8, (arg0 + 448), 0);
        }
        loc_13f7c78:
        *(int32_t*)((char*)(arg0) + 0x1a4) = 2;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_5c1a08(arg0, *(double*)((char*)(arg0) + 0x1b8), *(float*)((char*)(arg0) + 0x1bc));
        *(int32_t*)((char*)(arg0) + 0x1f4) = 0;
        return sub_5bfbbc(arg0, 1);
        // 0x13f7b40..0x13f7d04: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x13f7d04 (412 bytes, 103 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f7d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a4));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1a4))) != 2) {
            if (((int32_t)x8) != 1) {
                loc_13f7e78:
                return x0;
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x1d8));
            if (((x8) & 1) != 0) goto loc_13f7da4;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_13f7dac;
            goto loc_13f7e30;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        float fv7_1 = (*(float*)((char*)(arg0) + 0x1a0) - (((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x19c)));
        *(float*)((char*)(arg0) + 0x19c) = (((TimeMgr*)(x20))->m_curTime - fv7_1);
        goto loc_13f7e78;
        loc_13f7da4:
        if (*(int64_t*)((char*)(arg0) + 0x1e0) != 0) {
            loc_13f7dac:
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
            auto call_11_1 = sub_a38b88(x8, (arg0 + 472), 0);
            x0 = (int64_t)(call_11_1);
        }
        loc_13f7e30:
        *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_13f7e78;
        // 0x13f7d04..0x13f7ea0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x24d17b0) ---
    //   [0] 0x13f6a08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13f6fd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13f7814  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13f7940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x5bd3f0  inherited, implemented by UIWidget; introduced by UIWidget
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
    //   [25] 0x13f8048  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x13f7f54  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0x933080  own implementation (rendered above); introduced by SlidingWidget
    //   [47] 0x933084  own implementation (rendered above); introduced by SlidingWidget
};
