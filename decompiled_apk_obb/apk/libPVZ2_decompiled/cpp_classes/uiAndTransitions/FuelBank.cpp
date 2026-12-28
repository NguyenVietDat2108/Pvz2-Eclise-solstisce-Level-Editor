// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FuelBank | VTable: 0x24c44d0 (47 virtual slots) | type_info 0x24c46a0 | sizeof: 0x1e8 (488 bytes)
// C++ name: FuelBank
// Inheritance (RTTI primary bases): FuelBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24c4658 (offset_to_top -16, 4 slots): 0x132b080, 0x132b0b4, 0x132b8a8, 0x5c2384
// Secondary vtable 0x24c4688 (offset_to_top -24, 3 slots): 0x132b088, 0x132b0dc, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class FuelBank : public UIWidget {
public:
    // Member Fields (27 RtClass / accessed offsets):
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
    int32_t i32_19c; // +0x19c
    int32_t i32_1a0; // +0x1a0
    float f32_1a4; // +0x1a4
    int32_t i32_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0

    // vtable[0] @ 0x132ac30 (104 bytes, 26 instructions)
    // strings: ["FuelBank"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591380) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("FuelBank", call_1_2, &FuelBank_construct_0x132ac98);
            FuelBank_registerClass_0x132acd8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        }
        return x0;
        // 0x132ac30..0x132ac98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132ad9c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x132ad9c..0x132ada4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x132afec (148 bytes, 37 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_FuelBank;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_FuelBank + 408)), 1, (&vtable_FuelBank + 456));
        x0 = (int64_t)(this->ptr_1b0);
        if (x0 != 0) {
            x0->vfunc_3();
            this->ptr_1b0 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        SequentialActionRunner_vfunc_0_0x76a7fc((this + 448));
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x132afec..0x132b080: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x132b090 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        FuelBank_vfunc_2_0x132afec(this);
        return operator_delete@plt(this);
        // 0x132b090..0x132b0b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x132b104 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x132b1fc);
        local_30 = (int64_t)(g_data_0x132be0c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cd4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x132b2b0);
        local_30 = (int64_t)(g_data_0x132be2c);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x132b104..0x132b1fc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x132b2c0 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_4 = sub_5beae8();
        auto call_0_5 = sub_5e7aa4(g_data_0x2591330);
        x21 = (int64_t)(call_0_5);
        d8 = (double)(call_0_4);
        if (((int32_t)(this->u8_198)) != 0) {
            auto call_1_1 = sub_5e7aa4(g_data_0x2591358);
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_1523624(x21);
        auto call_2_2 = sub_152362c(x21);
        sub_15506a8(arg1, x21, 0, 0, ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_2_2)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_2_1)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_2_2)))))));
        sub_132b3b0(this, arg1);
        auto call_2_5 = sub_154eb48(arg1);
        return call_2_5;
        // 0x132b2c0..0x132b3b0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // vtable[15] @ 0x132bc14 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* FuelBank::vfunc_46 */;
        // 0x132bc14..0x132bc24: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x132bbf4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 1) /* FuelBank::vfunc_46 */;
        // 0x132bbf4..0x132bc04: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x132bc04 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_46(arg1, arg2, 0) /* FuelBank::vfunc_46 */;
        // 0x132bc04..0x132bc14: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x132b8b0 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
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
        // 0x132b8b0..0x132b944: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x132be08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x132be08..0x132be0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x132bcc8 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        ((RtObject*)((this + 448)))->vfunc_3();
        auto call_0_2 = sub_62dffc();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        if (((int32_t)(this->i32_1a8)) == 1) {
            nzcv = arm64_fcmp_nzcv(this->f32_1a4, ((TimeMgr*)(x20))->m_curTime); // 0x132bd48
            x22 = (int64_t)(this->i32_19c);
            s0 = (float)(((TimeMgr*)(x20))->m_curTime);
            s1 = (float)(this->f32_1a4);
            if (s1 > s0) {
                s8 = (float)((s1 - s0));
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x20 = (int64_t)(call_5_1);
                }
                nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_deltaTime); // 0x132bd88
                if (s8 > ((TimeMgr*)(x20))->m_deltaTime) {
                    x23 = (int64_t)(this->i32_1a0);
                    s8 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)(this->i32_1a0)))))))) / s8));
                    if (x20 == 0) {
                        auto call_8_1 = operator_new@plt(104);
                        auto call_8_2 = memset@plt(call_8_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_8_1;
                        *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                        x0 = (int64_t)(call_8_2);
                        x20 = (int64_t)(call_8_1);
                    }
                    this->i32_1a0 = ((int32_t)((((int32_t)x23) + ((int32_t)(((int32_t)((s8 * ((TimeMgr*)(x20))->m_deltaTime))))))));
                    goto loc_132bdf0;
                }
            }
            this->i32_1a0 = ((int32_t)x22);
            this->i32_1a8 = 0;
        }
        loc_132bdf0:
        return x0;
        // 0x132bcc8..0x132be08: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x132bc24 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = this->vfunc_19() /* UIWidget::vfunc_19 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->u8_198)) == 0) goto loc_132bc74;
            if ((((int32_t)x22) & 1) == 0) goto loc_132bc80;
            goto loc_132bcb8;
        }
        this->u8_198 = 0;
        if ((((int32_t)x22) & 1) != 0) {
        } else {
            loc_132bc80:
            auto vcall_7_1 = this->vfunc_19(((int32_t)x21), ((int32_t)x19)) /* UIWidget::vfunc_19 */;
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) != 0) {
                return sub_943b48(*(int64_t*)(0x2593760));
            }
        }
        loc_132bcb8:
        return x0;
        loc_132bc74:
        this->u8_198 = ((int32_t)((((int32_t)x22) & 1)));
        if ((((int32_t)x22) & 1) != 0) goto loc_132bcb8;
        goto loc_132bc80;
        // 0x132bc24..0x132bcc8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62d074 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x19);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_3_2 = sub_123fa0c();
                    auto call_3_3 = sub_13a19f0();
                    auto call_3_4 = sub_13a30d0(call_3_3, call_3_2);
                    auto call_3_5 = sub_d9f340((call_3_4 + 64));
                    x0 = (int64_t)(*(int32_t*)((char*)(call_3_5) + 0x80));
                }
            }
        }
        return x0;
        // 0x62d074..0x62d0dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62d128 (260 bytes, 65 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x19);
        auto call_2_2 = sub_8bf6fc();
        auto call_2_3 = sub_1456ce4();
        sub_8bf6fc();
        auto call_2_5 = sub_123fa0c();
        auto call_2_6 = sub_13a19f0();
        auto call_2_7 = sub_13a30d0(call_2_6, call_2_5);
        auto call_2_8 = sub_d9f340((call_2_7 + 64));
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_3);
        x22 = (int64_t)(*(int64_t*)((char*)(call_2_8) + 0x78));
        x23 = (int64_t)(((int64_t)((call_2_1 - call_2_3)) / (int64_t)(*(int64_t*)((char*)(call_2_8) + 0x78))));
        if ((((int32_t)(((int64_t)((call_2_1 - x20)) / (int64_t)(x22)))) & (1ULL << 31)) == 0) {
            auto call_3_1 = sub_123ecf8(x19);
            auto call_3_2 = sub_62d074();
            x1 = (int64_t)(((int32_t)x23));
            if (((int32_t)((((int32_t)(call_3_1)) + x1))) >= ((int32_t)(call_3_2))) {
                auto call_4_1 = sub_62d074();
                auto call_4_2 = sub_123ecf8(x19);
                x1 = (int64_t)((((int32_t)(((int32_t)(call_4_1)))) - ((int32_t)(call_4_2))));
            }
            if (((int32_t)x1) < 1) goto loc_62d20c;
            sub_123ed00(x19, x1, 0);
            goto loc_62d20c;
        }
        x23 = (int64_t)((x23 - 1));
        loc_62d20c:
        return sub_1456d04(x19, (x20 + (((int32_t)(x23)) * x22)));
        // 0x62d128..0x62d22c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x62d280 (204 bytes, 51 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_8bf6fc();
        auto call_2_2 = sub_123fa0c();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        if (x0 != 0) {
            auto call_3_1 = sub_13a19f0();
            auto call_3_2 = sub_13a30d0(call_3_1, x19);
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_4_1);
                if (x0 != 0) {
                    sub_8bf6fc();
                    auto call_5_2 = sub_123ef84();
                    sub_8bf6fc();
                    auto call_5_4 = sub_123fa0c();
                    auto call_5_5 = sub_13a19f0();
                    auto call_5_6 = sub_13a30d0(call_5_5, call_5_4);
                    auto call_5_7 = sub_d9f340((call_5_6 + 64));
                    x0 = (int64_t)((((int32_t)(((int32_t)(call_5_2)))) >= ((int32_t)(*(int32_t*)((char*)(call_5_7) + 0x28)))));
                }
            }
        }
        return x0;
        // 0x62d280..0x62d34c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x62d41c (232 bytes, 58 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62d41c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x19);
        auto call_2_2 = sub_8bf6fc();
        auto call_2_3 = sub_1456d54();
        sub_8bf6fc();
        auto call_2_5 = sub_123fa0c();
        auto call_2_6 = sub_13a19f0();
        auto call_2_7 = sub_13a30d0(call_2_6, call_2_5);
        auto call_2_8 = sub_d9f340((call_2_7 + 64));
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_3);
        x21 = (int64_t)(*(int64_t*)((char*)(call_2_8) + 0x38));
        x22 = (int64_t)(((int64_t)((call_2_1 - call_2_3)) / (int64_t)(*(int64_t*)((char*)(call_2_8) + 0x38))));
        if ((((int32_t)(((int64_t)((call_2_1 - x20)) / (int64_t)(x21)))) & (1ULL << 31)) == 0) {
            auto call_3_1 = sub_123ef84(x19);
            x1 = (int64_t)(((int32_t)x22));
            if (((int32_t)(call_3_1)) <= x1) {
                auto call_4_1 = sub_123ef84(x19);
                x1 = (int64_t)(((int32_t)(call_4_1)));
            }
            if (((int32_t)x1) < 1) goto loc_62d4e8;
            sub_123f170(x19);
            goto loc_62d4e8;
        }
        x22 = (int64_t)((x22 - 1));
        loc_62d4e8:
        return sub_1456d74(x19, (x20 + (((int32_t)(x22)) * x21)));
        // 0x62d41c..0x62d504: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x62dffc (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62dffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_7499d4();
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            sub_8bf6fc();
            auto call_1_2 = sub_123fa0c();
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_13a19f0();
                auto call_2_2 = sub_13a30d0(call_2_1, x19);
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = sub_d9f340((x0 + 64));
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        sub_8bf6fc();
                        auto call_4_2 = sub_123fa0c();
                        auto call_4_3 = sub_13a19f0();
                        auto call_4_4 = sub_13a30d0(call_4_3, call_4_2);
                        auto call_4_5 = sub_d9f340((call_4_4 + 64));
                        if (*(int64_t*)((char*)(call_4_5) + 0x78) != 0) {
                            sub_62d128();
                        }
                        auto call_6_1 = sub_62d280();
                        if (((call_6_1) & 1) == 0) {
                            sub_8bf6fc();
                            auto call_7_2 = sub_123fa0c();
                            auto call_7_3 = sub_13a19f0();
                            auto call_7_4 = sub_13a30d0(call_7_3, call_7_2);
                            auto call_7_5 = sub_d9f340((call_7_4 + 64));
                            if (*(int64_t*)((char*)(call_7_5) + 0x38) != 0) {
                                sub_62d41c();
                            }
                        }
                        return sub_62e0b4();
                    }
                }
            }
        }
        return x0;
        // 0x62dffc..0x62e0b4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x62e0b4 (148 bytes, 37 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x19);
        sub_8bf6fc();
        auto call_2_3 = sub_123f6c4();
        x0 = (int64_t)(call_2_3);
        if ((uint64_t)(call_2_1) < (uint64_t)(x0)) {
            return x0;
        }
        auto call_4_1 = sub_8bf6fc();
        auto call_4_2 = sub_62e148();
        sub_123f6cc(call_4_1, call_4_2);
        sub_8bf6fc();
        return sub_123f77c();
        // 0x62e0b4..0x62e148: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x62e148 (204 bytes, 51 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        auto call_0_3 = sub_13a19f0();
        auto call_0_4 = sub_13a30d0(call_0_3, call_0_2);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(*(int64_t*)(call_0_4));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_111b408(x19);
        sub_8bf6fc();
        auto call_2_3 = sub_123fa0c();
        auto call_2_4 = sub_13a19f0();
        auto call_2_5 = sub_13a30d0(call_2_4, call_2_3);
        auto call_2_6 = sub_d9f340((call_2_5 + 64));
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_6) + 0xb8))); // 0x62e1e8
        auto v2_7 = ((int64_t)((0x100000000 + (((int64_t)((call_2_1 - x20)) / (int64_t)(((int64_t)((s0 * 3600.0f))))) << 32))) >> 32);
        return (x20 + (v2_7 * ((int64_t)((s0 * 3600.0f)))));
        // 0x62e148..0x62e214: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62e30c (316 bytes, 79 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62e30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_8bf6fc();
        sub_8bf6fc();
        auto call_0_3 = sub_123fa0c();
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_3);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_d9f340((x0 + 64));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    auto call_3_1 = sub_123ecf8(x19);
                    sub_8bf6fc();
                    auto call_3_3 = sub_123fa0c();
                    auto call_3_4 = sub_13a19f0();
                    auto call_3_5 = sub_13a30d0(call_3_4, call_3_3);
                    auto call_3_6 = sub_d9f340((call_3_5 + 64));
                    if (((int32_t)(((int32_t)(call_3_1)))) < ((int32_t)(*(int32_t*)((char*)(call_3_6) + 0x80)))) {
                        x20 = (int64_t)TimeMgr::GetInstance();
                        auto call_6_1 = sub_111b408(x20);
                        auto call_6_2 = sub_1456ce4(x19);
                        sub_8bf6fc();
                        auto call_6_4 = sub_123fa0c();
                        x0 = (int64_t)(call_6_4);
                        x19 = (int64_t)(call_6_2);
                        x20 = (int64_t)(call_6_1);
                        x21 = (int64_t)(call_6_4);
                        if (x0 == 0) {
                            loc_62e438:
                            return x0;
                        }
                        auto call_7_1 = sub_13a19f0();
                        auto call_7_2 = sub_13a30d0(call_7_1, x21);
                        x0 = (int64_t)(call_7_2);
                        if (x0 == 0) goto loc_62e438;
                        auto call_8_1 = sub_d9f340((x0 + 64));
                        x0 = (int64_t)(call_8_1);
                        if (x0 == 0) goto loc_62e438;
                        sub_8bf6fc();
                        auto call_9_2 = sub_123fa0c();
                        auto call_9_3 = sub_13a19f0();
                        auto call_9_4 = sub_13a30d0(call_9_3, call_9_2);
                        auto call_9_5 = sub_d9f340((call_9_4 + 64));
                        x0 = (int64_t)(((x19 - x20) + *(int64_t*)((char*)(call_9_5) + 0x78)));
                        goto loc_62e438;
                    }
                    x0 = 0;
                }
            }
        }
        goto loc_62e438;
        // 0x62e30c..0x62e448: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7499d4 (164 bytes, 41 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7499d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) != 0) {
            return 1;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        return sub_111b4fc(x19);
        // 0x7499d4..0x749a78: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x943b48 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "FuelQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 6, sp, (arg0 + 3264), 1, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x943b48..0x943c0c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa25cd4 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd4..0xa25cd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd8 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd8..0xa25cdc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5ec0 (988 bytes, 247 instructions, role=helper_d3, classCallers=59)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63);
        auto v0_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v0_3 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v0_4 = (v0_3 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v0_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 63);
        auto v0_6 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v0_4) * (__int128)0x8888888888888889) >> 64)) + v0_4)) >> 5);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)((((int32_t)(arg0)) - (((int32_t)(v0_4)) * 60)));
        x21 = (int64_t)((((int32_t)(v0_4)) - (((int32_t)((((int32_t)(v0_6)) + ((int32_t)(v0_5))))) * 60)));
        x22 = (int64_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))));
        if (((int32_t)(x22)) > 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_ce5fc0;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_ce5fcc;
        }
        sub_5ba964(sret_x8, "[", 34);
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_26_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_26_1);
        loc_ce61bc:
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            auto call_28_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        loc_ce5fc0:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_ce5fcc:
        sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt(((int32_t)x22), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_19_1 = sub_5b5f6c(sret_x8, 0);
        x0 = (int64_t)(call_19_1);
        goto loc_ce61bc;
        // 0xce5ec0..0xce629c: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (12 unwind)
    }

    // helper @ 0xce6aa4 (264 bytes, 66 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (x0 <= 86399) {
            sub_ce5ec0(/* sret_x8= */ sp);
            auto call_1_2 = sub_14a4c04(arg1, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_2);
        } else {
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(x0) >> 4)) * (unsigned __int128)(uint64_t)(0x91a2b3c4d5e6f81)) >> 64));
            auto v2_2 = (((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f))) & (~((int64_t)(((int64_t)ceilf((((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f)))) >> 63)));
            sub_14d296c(v2_2, (((float)((int64_t)(((uint64_t)(v2_1) >> 3)))) / 24.0f), 24.0f, /* sret_x8= */ sp);
            auto call_2_4 = sub_14a4c04(arg2, "{", sp, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_4);
        }
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xce6aa4..0xce6bac: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd9f340 (572 bytes, 143 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_d9f57c(x19, 120, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd9f340..0xd9f57c: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xd9f57c (280 bytes, 70 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9f57c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xd9f57c..0xd9f694: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123ecf8 (8 bytes, 2 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ecf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x138);
        // 0x123ecf8..0x123ed00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123ed00 (232 bytes, 58 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ed00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123ed00..0x123ede8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123f170 (220 bytes, 55 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x13c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x13c))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21));
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f170..0x123f24c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123f6c4 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x408);
        // 0x123f6c4..0x123f6cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123f6cc (80 bytes, 20 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f6cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x408) = arg1;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f6cc..0x123f71c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123f77c (80 bytes, 20 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x410) = 0;
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123f77c..0x123f7cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x132abc8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto FuelBank_getRtClass_0x132abc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591380) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("FuelBank", call_1_2, &FuelBank_construct_0x132ac98);
            FuelBank_registerClass_0x132acd8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        }
        return x0;
        // 0x132abc8..0x132ac30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132ac98 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto FuelBank_construct_0x132ac98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
        sub_132af2c();
        return call_0_1;
        // 0x132ac98..0x132acd8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x132acd8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto FuelBank_registerClass_0x132acd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_1 = x0->vfunc_5(sp, &FuelBank_buildSymbols_0x132ada4, 488, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x132acd8..0x132ad9c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x132ada4 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto FuelBank_buildSymbols_0x132ada4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591380) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("FuelBank", call_1_2, &FuelBank_construct_0x132ac98);
            FuelBank_registerClass_0x132acd8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591380) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("FuelBank", call_3_2, &FuelBank_construct_0x132ac98);
            FuelBank_registerClass_0x132acd8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591380));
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
        // 0x132ada4..0x132af2c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x132af2c (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132af2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5bcd64(arg0);
        *(int64_t*)(arg0) = &vtable_FuelBank;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_FuelBank + 408)), 1, (&vtable_FuelBank + 456));
        sub_76a384((arg0 + 448));
        *(int64_t*)((arg0 + 448)) = &vtable_ForeverSequentialActionRunner;
        sub_8bf6fc();
        auto call_0_4 = sub_123ecf8();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_0_4));
        *(int64_t*)((arg0 + 420)) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(call_0_4));
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1c8) = 1;
        auto vcall_0_5 = ((RtObject*)((arg0 + 448)))->vfunc_2();
        return vcall_0_5;
        // 0x132af2c..0x132afec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x132b080 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto FuelBank_0x10_vfunc_0_0x132b080(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return FuelBank_vfunc_2_0x132afec((this - 16));
        // 0x132b080..0x132b088: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132b088 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto FuelBank_0x18_vfunc_0_0x132b088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return FuelBank_vfunc_2_0x132afec((this - 24));
        // 0x132b088..0x132b090: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132b0b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto FuelBank_0x10_vfunc_1_0x132b0b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        FuelBank_vfunc_2_0x132afec((this - 16));
        return operator_delete@plt((this - 16));
        // 0x132b0b4..0x132b0dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132b0dc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto FuelBank_0x18_vfunc_1_0x132b0dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        FuelBank_vfunc_2_0x132afec((this - 24));
        return operator_delete@plt((this - 24));
        // 0x132b0dc..0x132b104: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132b1fc (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132b1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x1)) != 0) {
            if ((((int32_t)x2) & 1) == 0) {
                *(int32_t*)((char*)(arg0) + 0x1a8) = 1;
                *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))) + ((int32_t)x1))));
                auto v2_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))) + ((int32_t)x1)))));
                auto v2_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0))) - ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c))) + ((int32_t)x1))))) >= 0) ? ((int32_t)(v2_1)) : (-((int32_t)(v2_1))));
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x21 = 1;
                s8 = (float)((((float)((int32_t)(((int32_t)(v2_2))))) * 0.02f));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)x21);
                *(float*)((char*)(arg0) + 0x1a4) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
            }
        }
        return x0;
        // 0x132b1fc..0x132b2b0: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x132b2b0 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132b2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) & 0xfffffffb)));
        return;
        // 0x132b2b0..0x132b2c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132b3b0 (1272 bytes, 318 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_132b3b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        auto call_0_1 = sub_62d074(this);
        sub_14d5764("%d/%d", ((int32_t)(this->i32_1a0)), ((int32_t)(call_0_1)), /* sret_x8= */ &local_98);
        sub_14cfa34(&local_98, /* sret_x8= */ &local_b0);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        sub_153bc10(&local_88, 255, 255, 255);
        auto call_2_2 = sub_5beae8();
        x0 = (int64_t)(this->ptr_1b0);
        d8 = (double)(call_2_2);
        if (x0 != 0) {
            x0->vfunc_47(0, &local_88);
            sub_16515d0(this->ptr_1b0, &local_b0);
        } else {
            auto call_4_1 = operator_new@plt(208);
            auto call_4_2 = sub_78dc64(*(int64_t*)(0x2575a10));
            auto call_4_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 54.0f));
            auto call_4_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 3.0f));
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 60.0f));
            auto call_4_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 36.0f));
            local_70 = 0;
            local_80 = 0;
            x21 = (int64_t)(call_4_1);
            x22 = (int64_t)(call_4_2);
            d9 = (double)(call_4_3);
            d10 = (double)(call_4_4);
            d11 = (double)(call_4_5);
            d12 = (double)(call_4_6);
            if (((local_b0) & 1) == 0) {
                local_80 = (int64_t)(local_c0);
                *(__int128*)(&local_70) = *(__int128*)(&local_b0);
            } else {
                sub_5b5b84(&local_70, local_c0, local_b8);
            }
            sub_153bb9c(&local_60, &local_88);
            auto call_7_2 = sub_16b8cc4(x22, &local_70, 1, 1, &local_60, d9, d10, d11, d12);
            sub_1650ea0(x21, call_7_2);
            this->ptr_1b0 = x21;
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
                x21 = (int64_t)(this->ptr_1b0);
            }
            sub_16517d0(x21, d8, d8);
        }
        ((RtObject*)(this->ptr_1b0))->vfunc_37(arg1);
        auto call_10_2 = sub_62e30c();
        x0 = (int64_t)(call_10_2);
        x21 = (int64_t)(call_10_2);
        if (x0 >= 1) {
            sub_14a2f54("[", /* sret_x8= */ &local_48);
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 29);
            sub_ce6aa4(x21, &local_48, &local_30, /* sret_x8= */ &local_98);
            if (((local_30) & 1) == 0) {
                if (((local_48) & 1) != 0) goto loc_132b624;
                loc_132b600: // loop header
                x0 = (int64_t)(this->ptr_1b8);
                if (x0 == 0) goto loc_132b634;
                loc_132b608: // loop header
                sub_16515d0(x0, &local_98);
                goto loc_132b74c;
            }
            operator_delete@plt(local_40);
            if (((local_48) & 1) == 0) goto loc_132b600;
            loc_132b624:
            operator_delete@plt(local_58);
            x0 = (int64_t)(this->ptr_1b8);
            if (x0 != 0) goto loc_132b608;
            loc_132b634:
            auto call_17_1 = operator_new@plt(208);
            auto call_17_2 = sub_78dc64(*(int64_t*)(0x2575ac0));
            auto call_17_3 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 0.0f));
            auto call_17_4 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 80.0f));
            auto call_17_5 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 138.0f));
            auto call_17_6 = sub_6d0e88(*(int64_t*)(0x25a4618), (s8 * 24.0f));
            local_10 = 0;
            local_20 = 0;
            x21 = (int64_t)(call_17_1);
            x22 = (int64_t)(call_17_2);
            d9 = (double)(call_17_3);
            d10 = (double)(call_17_4);
            d11 = (double)(call_17_5);
            d12 = (double)(call_17_6);
            if (((local_98) & 1) == 0) {
                local_20 = (int64_t)(local_a8);
                *(__int128*)(&local_10) = *(__int128*)(&local_98);
            } else {
                sub_5b5b84(&local_10, local_a8, local_a0);
            }
            sub_153bb9c(sp, &local_88);
            auto call_20_2 = sub_16b8cc4(x22, &local_10, 1, 1, sp, d9, d10, d11, d12);
            sub_1650ea0(x21, call_20_2);
            this->ptr_1b8 = x21;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
                x21 = (int64_t)(this->ptr_1b8);
            }
            sub_16517d0(x21, d8, d8);
            loc_132b74c:
            auto vcall_23_1 = ((RtObject*)(this->ptr_1b8))->vfunc_37(arg1);
            x0 = (int64_t)(vcall_23_1);
            if (((local_98) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_a8);
                x0 = (int64_t)(call_24_1);
            }
        }
        if (((local_b0) & 1) != 0) {
            auto call_26_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        // 0x132b3b0..0x132b8a8: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 60 basic blocks (12 unwind)
    }

    // helper @ 0x132b8a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto FuelBank_0x10_vfunc_2_0x132b8a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return FuelBank_vfunc_13_0x132b2c0((this - 16));
        // 0x132b8a8..0x132b8b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x132be0c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0, x1, (((int32_t)x2) & 1));
        // 0x132be0c..0x132be2c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x132be2c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_132be2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x132be2c..0x132be48: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1456ce4 (32 bytes, 8 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return (*(int64_t*)((char*)(call_0_1) + 0x210) + *(int64_t*)((char*)(call_0_1) + 0x208));
        // 0x1456ce4..0x1456d04: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456d04 (44 bytes, 11 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x208) = (arg1 - *(int64_t*)((char*)(call_0_1) + 0x210));
        return sub_1453978();
        // 0x1456d04..0x1456d30: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456d54 (32 bytes, 8 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return (*(int64_t*)((char*)(call_0_1) + 0x220) + *(int64_t*)((char*)(call_0_1) + 0x218));
        // 0x1456d54..0x1456d74: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1456d74 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int64_t*)((char*)(call_0_1) + 0x218) = (arg1 - *(int64_t*)((char*)(call_0_1) + 0x220));
        return sub_1453978();
        // 0x1456d74..0x1456da0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (47 slots of 0x24c44d0) ---
    //   [0] 0x132ac30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x132ad9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x132afec  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0x132b090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x132b104  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x132b2c0  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x132bc14  own implementation (rendered above); introduced by UIWidget
    //   [16] 0x132bbf4  own implementation (rendered above); introduced by UIWidget
    //   [17] 0x132bc04  own implementation (rendered above); introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x132b8b0  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x132be08  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x132bcc8  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0x132bc24  own implementation (rendered above); introduced by FuelBank
};
