// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CoinBank | VTable: 0x241adf0 (47 virtual slots) | type_info 0x241afc0 | sizeof: 0x1f0 (496 bytes)
// C++ name: CoinBank
// Inheritance (RTTI primary bases): CoinBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x241af78 (offset_to_top -16, 4 slots): 0xc21324, 0xc21358, 0xc21bd0, 0x5c2384
// Secondary vtable 0x241afa8 (offset_to_top -24, 3 slots): 0xc2132c, 0xc21380, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class CoinBank : public UIWidget {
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
    uint8_t u8_198; // +0x198
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    int32_t i32_1a4; // +0x1a4
    float f32_1a8; // +0x1a8
    int32_t i32_1ac; // +0x1ac
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8

    // vtable[0] @ 0xc20e90 (104 bytes, 26 instructions)
    // strings: ["CoinBank"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581d88) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("CoinBank", call_1_2, &CoinBank_construct_0xc20ef8);
            CoinBank_registerClass_0xc20f38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        }
        return x0;
        // 0xc20e90..0xc20ef8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc20ffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc20ffc..0xc21004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc21290 (148 bytes, 37 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_CoinBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_CoinBank + 408)), 1, (&vtable_CoinBank + 456));
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        SequentialActionRunner_vfunc_0_0x76a7fc((this + 456));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0xc21290..0xc21324: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xc21334 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CoinBank_vfunc_2_0xc21290(this);
        return operator_delete@plt(this);
        // 0xc21334..0xc21358: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc213a8 (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc2157c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe66c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc21580);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cc0, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc21584);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xa25cc4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_char_const_char_const_int_char_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc21598);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cfc, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc215a0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_5 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xc213a8..0xc2157c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xc215b0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xc215b0..0xc215cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc217cc (300 bytes, 75 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_4 = sub_5beae8();
        d8 = (double)(call_0_4);
        if (this->ptr_1b8 != 0) {
            sub_154e9ac(arg1);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(this->ptr_1b8) + 0x44))); // 0xc21820
            double fv1_2 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
            *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
            ((RtObject*)(this->ptr_1b8))->vfunc_37(arg1, fv1_2, *(double*)((char*)(arg1) + 0x10));
            sub_154eb48(arg1);
            ((RtObject*)(this->ptr_1c0))->vfunc_37(arg1);
        }
        auto call_2_1 = sub_5e7aa4(g_data_0x2581d10);
        x2 = (int64_t)(call_2_1);
        if (((int32_t)(this->u8_198)) != 0) {
            auto call_3_1 = sub_5e7aa4(g_data_0x2581d38);
            x2 = (int64_t)(call_3_1);
        }
        s0 = (float)(simd_scvtf(this->m_boundingRect_mWidth)); // 0xc21884
        s1 = (float)(simd_scvtf(this->m_boundingRect_mHeight)); // 0xc21888
        sub_15506a8(arg1, x2, 0, 0, ((int32_t)((s8 * s0))), ((int32_t)((s8 * s1))), (s8 * s0), (s8 * s1));
        sub_c21974(this, arg1);
        auto call_4_3 = sub_154eb48(arg1);
        return call_4_3;
        // 0xc217cc..0xc218f8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // vtable[15] @ 0xc22600 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* CoinBank::vfunc_46 */;
        // 0xc22600..0xc22610: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc225e0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* CoinBank::vfunc_46 */;
        // 0xc225e0..0xc225f0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xc225f0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 0) /* CoinBank::vfunc_46 */;
        // 0xc225f0..0xc22600: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xc21f7c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        UIWidget_vfunc_20_0x5c18c8(/* sret_x8= */ sp);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(local_0)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(local_4)))));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xc21f7c..0xc22010: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xc229a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc229a0..0xc229a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xc22850 (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        auto vcall_0_1 = ((RtObject*)((this + 456)))->vfunc_3();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        if (((int32_t)(this->i32_1ac)) == 1) {
            x22 = (int64_t)(this->i32_1a0);
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            s1 = (float)(this->f32_1a8);
            if (((int32_t)(x22)) > 0) {
                nzcv = arm64_fcmp_nzcv(s1, s0); // 0xc228d4
                if (s1 <= s0) goto loc_c22980;
                loc_c228dc: // loop header
                s8 = (float)((s1 - s0));
                if (x20 == 0) {
                    auto call_6_1 = operator_new@plt(104);
                    auto call_6_2 = memset@plt(call_6_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_6_1;
                    *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_6_2);
                    x20 = (int64_t)(call_6_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_deltaTime); // 0xc22914
                if (s8 <= ((TimeMgr*)(x20))->m_deltaTime) goto loc_c22980;
                x23 = (int64_t)(this->i32_1a4);
                s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(this->i32_1a4)))))))) / s8));
                if (x20 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    auto call_9_2 = memset@plt(call_9_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_9_1;
                    *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_9_2);
                    x20 = (int64_t)(call_9_1);
                }
                this->i32_1a4 = ((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)((s8 * ((TimeMgr*)(x20))->m_deltaTime))))))));
                goto loc_c22988;
            }
            nzcv = arm64_fcmp_nzcv(s1, s0); // 0xc22978
            x22 = (int64_t)(this->i32_19c);
            if (s1 > s0) goto loc_c228dc;
            loc_c22980:
            this->i32_1a4 = ((int32_t)x22);
            this->i32_1ac = 0;
        }
        loc_c22988:
        return x0;
        // 0xc22850..0xc229a0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xc22610 (576 bytes, 144 instructions)
    // strings: ["Play_UI_Button_Click_Press","Play_UI_Button_Click_Release"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = this->vfunc_19() /* UIWidget::vfunc_19 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->u8_198)) == 0) goto loc_c22678;
            if ((((int32_t)x21) & 1) == 0) goto loc_c2270c;
            goto loc_c227f8;
        }
        this->u8_198 = 0;
        if ((((int32_t)x21) & 1) != 0) {
        } else {
            loc_c2270c:
            auto vcall_9_1 = this->vfunc_19(((int32_t)x22), ((int32_t)x20)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_9_1);
            if (((x0) & 1) != 0) {
                auto call_10_1 = sub_9430c0(*(int64_t*)(0x2593760), 1);
                x0 = (int64_t)(call_10_1);
                x21 = 0x2593760;
                if (*(int64_t*)(x0) == 0) {
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_12_1 = operator_new@plt(72);
                        memset@plt(call_12_1, 0, 72);
                        *(int64_t*)(call_12_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_12_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x22) + 0x180) = call_12_1;
                        *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x10) = (call_12_1 + 0x18);
                        auto call_12_3 = operator_new@plt(16);
                        *(int32_t*)(call_12_3) = 0;
                        *(int64_t*)((char*)(call_12_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_12_1 + 56)), call_12_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_12_1 + 48)), call_12_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_12_1) + 0x28) = call_12_3;
                        *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                    }
                    sub_a38d18(x8, "Play_UI_Button_Click_Release", 0);
                    local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                    auto call_13_2 = sub_94334c(*(int64_t*)(x21), 0, &local_8);
                    this->u8_198 = 0;
                    x0 = (int64_t)(call_13_2);
                }
            }
        }
        loc_c227f8:
        return x0;
        loc_c22678:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x25) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x180));
        }
        auto call_8_1 = sub_a38d18(x8, "Play_UI_Button_Click_Press", 0);
        this->u8_198 = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)x21) & 1) != 0) goto loc_c227f8;
        goto loc_c2270c;
        // 0xc22610..0xc22850: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5cd36c (196 bytes, 49 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cd36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1321268(arg0);
        *(int64_t*)(arg0) = &vtable_WidgetAction_PrimeText_Value;
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        sub_5cd430(arg0, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), farg1, farg2);
        sub_1321428(arg0, arg1);
        auto call_0_4 = sub_1321430(arg0, farg0);
        return call_0_4;
        // 0x5cd36c..0x5cd430: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x5cd430 (360 bytes, 90 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cd430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5cd770(sp);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(int32_t*)((char*)(x9) + 0x10) = ((int32_t)(local_10));
            *(__int128*)(x9) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 20);
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)((arg0 + 88)))) >> 2) * 0xcccccccccccccccd) + 1));
            x10 = 0xcccccccccccccccd;
            x20 = (int64_t)(*(int64_t*)((arg0 + 88)));
            x21 = (int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 88))));
            x22 = (int64_t)((((int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 88)))) >> 2) * 0xcccccccccccccccd));
            x24 = 0xccccccccccccccc;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_5cd594;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * x10));
            if ((uint64_t)(x8) <= (uint64_t)(0x666666666666665)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_5cd588;
            }
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 2)) << 2));
            x0 = (int64_t)(call_5_1);
            loc_5cd4fc: // loop header
            *(int32_t*)((char*)((x0 + (x22 * 20))) + 0x10) = ((int32_t)(local_10));
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(__int128*)((x0 + (x22 * 20))) = *(__int128*)(&local_0);
            int64_t prev_x22_6 = x22;
            x22 = (int64_t)(((x0 + (x22 * 20)) + (v6_2 * 20)));
            x24 = (int64_t)((x0 + (x24 * 20)));
            x25 = (int64_t)(((x0 + (prev_x22_6 * 20)) + 20));
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_7_1);
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x22;
            *(int64_t*)((char*)(arg0) + 0x60) = x25;
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            if (x20 != 0) {
                auto call_9_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        loc_5cd588:
        x0 = 0;
        goto loc_5cd4fc;
        loc_5cd594:
        throw_length_error_0x5ac8b8();
        // 0x5cd430..0x5cd598: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x5cd770 (16 bytes, 4 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cd770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)(arg0) = farg0;
        *(float*)((char*)(arg0) + 0x4) = farg1;
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x5cd770..0x5cd780: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5cd9f0 (196 bytes, 49 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cd9f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1321268(arg0);
        *(int64_t*)(arg0) = &vtable_WidgetAction_Value;
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        sub_5cdab4(arg0, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), farg1, farg2);
        sub_1321428(arg0, arg1);
        auto call_0_4 = sub_1321430(arg0, farg0);
        return call_0_4;
        // 0x5cd9f0..0x5cdab4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x5cdab4 (400 bytes, 100 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cdab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_4 = 0, local_6 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x60)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x68))) {
            *(float*)(x8) = farg0;
            *(float*)((char*)(x8) + 0x4) = farg1;
            *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x22);
            *(uint8_t*)((char*)(x8) + 0x10) = ((int32_t)x23);
            *(uint8_t*)((char*)(x8) + 0x13) = ((int32_t)(local_6));
            *(uint16_t*)((char*)(x8) + 0x11) = ((int32_t)(local_4));
            *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 20);
        } else {
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)(((((int64_t)((x8 - *(int64_t*)((arg0 + 88)))) >> 2) * 0xcccccccccccccccd) + 1));
            x10 = 0xcccccccccccccccd;
            x20 = (int64_t)(*(int64_t*)((arg0 + 88)));
            x21 = (int64_t)((prev_x8_2 - *(int64_t*)((arg0 + 88))));
            x25 = 0xccccccccccccccc;
            x26 = (int64_t)((((int64_t)((prev_x8_2 - *(int64_t*)((arg0 + 88)))) >> 2) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) > (uint64_t)(x25)) goto loc_5cdc40;
            x9 = (int64_t)((((int64_t)((x9 - x20)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x666666666666665)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_5cdc34;
            }
            auto call_5_1 = operator_new@plt(((x25 + (x25 << 2)) << 2));
            x0 = (int64_t)(call_5_1);
            loc_5cdb98: // loop header
            *(int32_t*)((char*)((x0 + (x26 * 20))) + 0xc) = ((int32_t)x22);
            *(float*)((x0 + (x26 * 20))) = farg0;
            *(float*)((char*)((x0 + (x26 * 20))) + 0x4) = farg1;
            *(uint8_t*)((char*)((x0 + (x26 * 20))) + 0x10) = ((int32_t)x23);
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0x9999999999999999) >> 64))) >> 3);
            *(uint8_t*)((char*)((x0 + (x26 * 20))) + 0x13) = ((int32_t)(local_6));
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(uint16_t*)((char*)((x0 + (x26 * 20))) + 0x11) = ((int32_t)(local_4));
            x22 = (int64_t)(((x0 + (x26 * 20)) + (v6_2 * 20)));
            x23 = (int64_t)((x0 + (x25 * 20)));
            x25 = (int64_t)(((x0 + (x26 * 20)) + 20));
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_7_1);
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x22;
            *(int64_t*)((char*)(arg0) + 0x60) = x25;
            *(int64_t*)((char*)(arg0) + 0x68) = x23;
            if (x20 != 0) {
                auto call_9_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        loc_5cdc34:
        x0 = 0;
        goto loc_5cdb98;
        loc_5cdc40:
        throw_length_error_0x5ac8b8();
        // 0x5cdab4..0x5cdc44: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x5fe66c (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe66c..0x5fe670: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x94334c (208 bytes, 52 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0xa25cc4 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cc4..0xa25cc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2e850 (156 bytes, 39 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2e850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1321268(arg0);
        *(int64_t*)(arg0) = &vtable_WidgetAction_LoopForDuration;
        sub_12581b4((arg0 + 0x58));
        sub_1321428(arg0, arg1);
        sub_1321430(arg0, farg0);
        *(int32_t*)((char*)(arg0) + 0x60) = 1;
        auto vcall_0_5 = ((RtObject*)((arg0 + 0x58)))->vfunc_2();
        return vcall_0_5;
        // 0xa2e850..0xa2e8ec: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2e8ec (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2e8ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg1) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) | ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))))));
        return TimelineActionRunner_vfunc_5_0x12582f8((arg0 + 88));
        // 0xa2e8ec..0xa2e904: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc20e28 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto CoinBank_getRtClass_0xc20e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581d88) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("CoinBank", call_1_2, &CoinBank_construct_0xc20ef8);
            CoinBank_registerClass_0xc20f38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        }
        return x0;
        // 0xc20e28..0xc20e90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc20ef8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto CoinBank_construct_0xc20ef8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_c2118c();
        return call_0_1;
        // 0xc20ef8..0xc20f38: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc20f38 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto CoinBank_registerClass_0xc20f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &CoinBank_buildSymbols_0xc21004, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc20f38..0xc20ffc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc21004 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto CoinBank_buildSymbols_0xc21004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581d88) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("CoinBank", call_1_2, &CoinBank_construct_0xc20ef8);
            CoinBank_registerClass_0xc20f38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581d88) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("CoinBank", call_3_2, &CoinBank_construct_0xc20ef8);
            CoinBank_registerClass_0xc20f38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581d88));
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
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xc21004..0xc2118c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc2118c (260 bytes, 65 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c2118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)(arg0) = &vtable_CoinBank;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_CoinBank + 408)), 1, (&vtable_CoinBank + 456));
        sub_76a384((arg0 + 456));
        *(int64_t*)((arg0 + 456)) = &vtable_ForeverSequentialActionRunner;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)((arg0 + 456));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_123e72c();
        *(int32_t*)((char*)(arg0) + 0x1a0) = -1;
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_2_2));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(call_2_2));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int32_t*)((char*)(arg0) + 0x1d0) = 1;
        auto vcall_2_3 = x20->vfunc_2();
        return vcall_2_3;
        // 0xc2118c..0xc21290: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0xc21324 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto CoinBank_0x10_vfunc_0_0xc21324(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CoinBank_vfunc_2_0xc21290((this - 16));
        // 0xc21324..0xc2132c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2132c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto CoinBank_0x18_vfunc_0_0xc2132c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CoinBank_vfunc_2_0xc21290((this - 24));
        // 0xc2132c..0xc21334: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21358 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto CoinBank_0x10_vfunc_1_0xc21358(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CoinBank_vfunc_2_0xc21290((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc21358..0xc21380: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21380 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto CoinBank_0x18_vfunc_1_0xc21380(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CoinBank_vfunc_2_0xc21290((this - 24));
        return operator_delete@plt((this - 24));
        // 0xc21380..0xc213a8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2157c (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c2157c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c22010(arg0);
        // 0xc2157c..0xc21580: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21580 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c21580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c22010(arg0);
        // 0xc21580..0xc21584: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21584 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c21584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1a0) = -1;
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)));
        return;
        // 0xc21584..0xc21598: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21598 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c21598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c22010(arg0, ((int32_t)(arg3)));
        // 0xc21598..0xc215a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc215a0 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c215a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) & 0xfffffffb)));
        return;
        // 0xc215a0..0xc215b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21974 (604 bytes, 151 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_c21974(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_14d2960((((int32_t)(this->i32_1a4)) & (~((int32_t)(((int32_t)(this->i32_1a4))) >> 31))), /* sret_x8= */ &local_40);
        sub_153bc10(&local_30, 255, 255, 255);
        auto call_0_3 = sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        d8 = (double)(call_0_3);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_30);
            sub_16515d0(this->ptr_1b0, &local_40);
        } else {
            auto call_2_1 = operator_new@plt(208);
            auto call_2_2 = sub_78dc64(*(int64_t*)(0x2575a10));
            auto call_2_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 45.0f));
            auto call_2_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 3.0f));
            auto call_2_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 68.0f));
            auto call_2_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 36.0f));
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_2);
            d9 = (double)(call_2_3);
            d10 = (double)(call_2_4);
            d11 = (double)(call_2_5);
            d12 = (double)(call_2_6);
            if (((local_40) & 1) == 0) {
                local_20 = (int64_t)(local_50);
                *(__int128*)(&local_10) = *(__int128*)(&local_40);
            } else {
                sub_5b5b84(&local_10, local_50, local_48);
            }
            sub_153bb9c(sp, &local_30);
            auto call_5_2 = sub_16b8cc4(x22, &local_10, 1, 1, sp, d9, d10, d11, d12);
            sub_1650ea0(x21, call_5_2);
            this->ptr_1b0 = x21;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x21 = (int64_t)(this->ptr_1b0);
            }
            sub_16517d0(x21, d8, d8);
        }
        auto vcall_8_1 = ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        x0 = (int64_t)(vcall_8_1);
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xc21974..0xc21bd0: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xc21bd0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto WorldMap_CoinBank_0x10_vfunc_2_0xc21bd0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CoinBank_vfunc_13_0xc217cc((this - 16));
        // 0xc21bd0..0xc21bd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc21bd8 (528 bytes, 132 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c21bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1b8) == 0) {
            sub_5bd458(arg0, /* sret_x8= */ &local_58);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            local_58 = (int64_t)(((int32_t)(call_1_2)));
            auto call_1_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
            local_5c = (int64_t)(((int32_t)((((int32_t)(local_5c)) + ((int32_t)(call_1_3))))));
            auto call_1_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
            auto call_1_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
            local_60 = (int64_t)(((int32_t)((((int32_t)(local_60)) - ((int32_t)(call_1_5))))));
            auto call_1_6 = operator_new@plt(232);
            sub_637758(&local_30, g_data_0x2581d60, 5);
            sub_c2eed4(call_1_6, &local_30, &local_58);
            *(int64_t*)((char*)(arg0) + 0x1b8) = call_1_6;
            sub_c2f0a0(call_1_6, 1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1b8)))->vfunc_44(0);
            sub_c21e6c(arg0, /* sret_x8= */ &local_30);
            auto call_1_12 = operator_new@plt(208);
            auto call_1_13 = sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_18);
            sub_153bc90(&local_8, 1);
            auto call_1_16 = sub_16b8cc4(call_1_13, &local_18, 1, 1, &local_8, *(float*)(&local_30), *(float*)(&local_34), *(float*)(&local_38), *(float*)(&local_3c));
            sub_1650ea0(call_1_12, call_1_16);
            *(int64_t*)((char*)(arg0) + 0x1c0) = call_1_12;
            x20 = (int64_t)(call_1_12);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c0));
            }
            auto vcall_3_1 = x20->vfunc_44(0);
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0xc21bd8..0xc21de8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xc21e6c (272 bytes, 68 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c21e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        double d0 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        sub_5bd458(arg0, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_18 = (int64_t)(((int32_t)(call_0_2)));
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + ((int32_t)(call_0_3))))));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        local_24 = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        local_20 = (int64_t)(((int32_t)((((int32_t)(local_20)) - ((int32_t)(call_0_5))))));
        sub_5bd458(arg0, /* sret_x8= */ &local_8);
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_14)) - ((int32_t)(call_0_7))))));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 30);
        local_24 = (int64_t)(((int32_t)(call_0_8)));
        d0 = (double)(simd_scvtf_2s(*(double*)(&local_18))); // 0xc21f44
        s1 = (float)(simd_scvtf(*(float*)(&local_20))); // 0xc21f48
        *(double*)(sret_x8) = d0;
        *(float*)((char*)(sret_x8) + 0x8) = s1;
        *(float*)((char*)(sret_x8) + 0xc) = ((float)((int32_t)(((int32_t)(call_0_8)))));
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xc21e6c..0xc21f7c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc22010 (160 bytes, 40 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c22010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))) + ((int32_t)x1))));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1ac));
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))) + ((int32_t)x1)));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 3)))) < (uint64_t)(3)) {
                *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)x20);
                loc_c22044: // loop header
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1ac));
                loc_c22048: // loop header
                if ((uint64_t)(((int32_t)x8)) > (uint64_t)(1)) {
                    loc_c2206c:
                    return x0;
                }
                loc_c22054: // loop header
                return sub_c220b0(arg0);
            }
            if (((int32_t)x8) != 2) goto loc_c22078;
        }
        goto loc_c2206c;
        loc_c22078:
        if ((((int32_t)x1) & (1ULL << 31)) == 0) goto loc_c22048;
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x0 == 0) goto loc_c22048;
        auto call_11_1 = sub_aa1ef4();
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x20) >= ((int32_t)(*(int32_t*)((char*)(x0) + 0x48)))) goto loc_c22044;
        if (*(int64_t*)((char*)(arg0) + 0x1b0) == 0) goto loc_c22044;
        goto loc_c22054;
        // 0xc22010..0xc220b0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc220b0 (1256 bytes, 314 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c220b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_98 = 0, local_a0 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)(arg1));
        auto call_0_1 = sub_5beae8(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ac))) - 1));
        d8 = (double)(call_0_1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bdee4c) + (x8 << 2)) + g_data_0x1bdee4c)))))) { // jump table @ 0x1bdee4c
                case 0: goto loc_c22110;
                case 1: goto loc_c222ec;
                case 2: goto loc_c22270;
                case 3: goto loc_c22444;
                case 4: goto loc_c22194;
                default: goto loc_c224ec;
            }
            loc_c22110:
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1a0));
            if (((int32_t)(x8)) <= 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x19c));
            }
            auto v4_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)x8)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)x8)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)x8))))));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)((((float)((int32_t)(((int32_t)(v4_1))))) * 0.02f));
            if (x20 == 0) {
                auto call_5_1 = operator_new@plt(104);
                auto call_5_2 = memset@plt(call_5_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_5_1;
                *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_5_2);
                x20 = (int64_t)(call_5_1);
            }
            *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
            *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        }
        loc_c224ec:
        return x0;
        loc_c22194:
        auto call_7_1 = operator_new@plt(112);
        sub_5cd9f0(call_7_1, *(int64_t*)((char*)(arg0) + 0x1b8), 4, 0, 0.25f, 255.0f, 0.0f);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc22598);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_WidgetAction);
        sub_13214b4(call_7_1, &local_8);
        auto call_7_4 = operator_new@plt(112);
        sub_5cd36c(call_7_4, *(int64_t*)((char*)(arg0) + 0x1c0), 1, 0, 0.125f, d8, 0.0f);
        auto call_7_6 = operator_new@plt(48);
        sub_12581b4();
        call_7_6->vfunc_5(call_7_4);
        sub_1258378(call_7_6, call_7_1, 0.125f);
        loc_c224e8:
        auto call_12_1 = SequentialActionRunner_vfunc_5_0x76a3e0();
        x0 = (int64_t)(call_12_1);
        goto loc_c224ec;
        loc_c22270:
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)));
        auto call_8_1 = operator_new@plt(112);
        sub_5cd36c(call_8_1, *(int64_t*)((char*)(arg0) + 0x1b0), 1, 0, 0.125f, 0.0f, d8);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xc22598);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_WidgetAction);
        sub_13214b4(call_8_1, &local_68);
        x20 = (int64_t)(call_8_1);
        loc_c224e0:
        goto loc_c224e8;
        loc_c222ec:
        sub_c21bd8(arg0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1b8)))->vfunc_44(1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c0)))->vfunc_44(1);
        sub_16517d0(*(int64_t*)((char*)(arg0) + 0x1c0), d8, 0.0f);
        auto call_9_5 = operator_new@plt(112);
        sub_5cd36c(call_9_5, *(int64_t*)((char*)(arg0) + 0x1b0), 1, 0, 0.125f, d8, 0.0f);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0xc22598);
        local_98 = (int64_t)(&vtable_Sexy_Delegate1_WidgetAction);
        sub_13214b4(call_9_5, &local_98);
        auto call_9_8 = operator_new@plt(112);
        sub_5cd9f0(call_9_8, *(int64_t*)((char*)(arg0) + 0x1b8), 4, 0, 0.25f, 0.0f, 255.0f);
        auto call_9_10 = operator_new@plt(112);
        sub_5cd36c(call_9_10, *(int64_t*)((char*)(arg0) + 0x1c0), 1, 0, 0.125f, 0.0f, d8);
        auto call_9_12 = operator_new@plt(48);
        sub_12581b4();
        call_9_12->vfunc_5(call_9_5);
        call_9_12->vfunc_5(call_9_8);
        sub_1258378(call_9_12, call_9_10, 0.125f);
        goto loc_c224e8;
        loc_c22444:
        auto call_10_1 = operator_new@plt(136);
        sub_a2e850(call_10_1, *(int64_t*)((char*)(arg0) + 0x1b0), 8.0f);
        auto call_10_3 = operator_new@plt(112);
        sub_5cd9f0(call_10_3, *(int64_t*)((char*)(arg0) + 0x1c0), 4, 1, 1.0f, 255.0f, 128.0f);
        sub_a2e8ec(call_10_1, call_10_3);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xc22598);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_WidgetAction);
        sub_13214b4(call_10_1, &local_38);
        x20 = (int64_t)(call_10_1);
        goto loc_c224e0;
        // 0xc220b0..0xc22598: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xc22598 (72 bytes, 18 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c22598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ac))) - 2));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x1ac))) - 2)))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bdee60) + (x8 << 2)) + g_data_0x1bdee60)))))) { // jump table @ 0x1bdee60
                case 0: goto loc_c225bc;
                case 1: goto loc_c225c8;
                case 2: goto loc_c225d0;
                case 3: goto loc_c225d8;
                default: goto loc_c225c4;
            }
            loc_c225bc:
            return sub_c220b0(x0, 3);
        }
        loc_c225c4:
        return x0;
        loc_c225c8:
        return sub_c220b0(x0, 4);
        loc_c225d0:
        return sub_c220b0(x0, 5);
        loc_c225d8:
        return sub_c220b0(x0, 0);
        // 0xc22598..0xc225e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc229a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c229a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc229a4..0xc229c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc229c0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c229c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc229c0..0xc229dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc229dc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c229dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0xc229dc..0xc229f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc229f8 (28 bytes, 7 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c229f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc229f8..0xc22a14: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2f0a0 (16 bytes, 4 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2f0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) | ((int32_t)(arg1)))));
        return;
        // 0xc2f0a0..0xc2f0b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12581b4 (40 bytes, 10 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12581b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = &vtable_TimelineActionRunner;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x7f7fffff;
        return;
        // 0x12581b4..0x12581dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1258378 (128 bytes, 32 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(float*)(&local_10) = farg0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x20))) {
            *(__int128*)(x8) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)((char*)(x0) + 0x18) + 16);
        } else {
            sub_1258648((x0 + 16), &local_8);
        }
        return arg1;
        // 0x1258378..0x12583f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1258648 (328 bytes, 82 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1258648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_125876c;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_12586f4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_12586f4:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1258700: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_125876c:
        x23 = 0;
        goto loc_1258700;
        // 0x1258648..0x1258790: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1321268 (64 bytes, 16 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1321268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_WidgetAction;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = &vtable_Sexy_Delegate1_WidgetAction;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(double*)((char*)(arg0) + 0x8) = 2.121995791e-314;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return;
        // 0x1321268..0x13212a8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1321428 (8 bytes, 2 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1321428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        return;
        // 0x1321428..0x1321430: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1321430 (8 bytes, 2 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1321430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18) = farg0;
        return;
        // 0x1321430..0x1321438: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13214b4 (28 bytes, 7 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13214b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((char*)(arg0) + 0x3c) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13214b4..0x13214d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x241adf0) ---
    //   [0] 0xc20e90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc20ffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc21290  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xc21334  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc213a8  own implementation (rendered above); introduced by GameObject
    //   [8] 0xc215b0  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xc217cc  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xc22600  own implementation (rendered above); introduced by UIWidget
    //   [16] 0xc225e0  own implementation (rendered above); introduced by UIWidget
    //   [17] 0xc225f0  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0xc21f7c  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0xc229a0  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0xc22850  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0xc22610  own implementation (rendered above); introduced by CoinBank
};
